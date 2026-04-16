# Function: `MainGameFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80abb0` |
| **Signature** | `uint MainGameFunc(void * unused)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x80abb0` .. `0x80ad7f` |

## Function Metadata

**Comment:**

osw.cpp:1159
DWARF DIE: 134c96f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80abb0
 * Signature: uint MainGameFunc(void * unused)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * CALLEE: RsEventHandler @ 0x3206a0 | (global)
 * CALLEE: RsMouseSetPos @ 0x32a230 | (global)
 * CALLEE: LIB_PointerGetCoordinates @ 0x326510 | (global)
 * CALLEE: DoGameState @ 0x32dda0 | (global)
 * CALLEE: SCCloudSaveStateUpdate @ 0x32d670 | (global)
 * CALLEE: OS_SystemCheckPause @ 0x330770 | (global)
 * CALLEE: updateUsage @ 0x31c730 | (global)
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: LIB_InputUpdate @ 0x31db80 | (global)
 * CALLEE: DoGameRestart @ 0x32a0d0 | (global)
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: Kill @ 0x323a60 | RenderQueue
 * CALLEE: Shutdown @ 0x330190 | CMemoryMgr
 * TYPE: void * | void
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: double | double
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* osw.cpp:1159
   DWARF DIE: 134c96f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint MainGameFunc(void *unused)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  RwV2d local_80;
  RwInt32 local_78;
  RwInt32 RStack_74;
  void *local_68;
  
                    /* Unresolved local var: RwBool initMPEGFlag@[???]
                       Unresolved local var: RwV2d pos@[???]
                       Unresolved local var: RwBool padOK@[???]
                       Unresolved local var: RwInt32 argc@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwChar * * argv@[???]
                       Unresolved local var: u_native seed@[???] */
  local_68 = unused;
  dVar4 = OS_TimeAccurate();
  iVar3 = 0;
  if (unused != (void *)0x0) {
    iVar3 = (int)&local_68;
  }
  srand(iVar3 + (int)(long)(dVar4 * 1234234234.0));
  local_80.x = 0.0;
  local_80.y = 0.0;
                    /* Begin: lexical_block_1
                       Unresolved local var: RwRect r@[???] */
  local_78 = RsGlobal.screenWidth;
  RStack_74 = RsGlobal.screenHeight;
  RsEventHandler(rsCAMERASIZE,&local_80);
  do {
    RwInitialized = 1;
    local_80.y = (float)RsGlobal.screenHeight * 0.5;
    local_80.x = (float)RsGlobal.screenWidth * 0.5;
    RsMouseSetPos(&local_80);
    while ((RsGlobal.quit == 0 && (gMobileMenu.m_WantsToRestartGame == '\0'))) {
      MainGameFunc::lastTime = OS_TimeAccurate();
      bVar1 = OS_SystemCheckPause(10);
      if (bVar1) {
        updateUsage(false);
        OS_SystemCheckPause(-1);
        updateUsage(true);
      }
      else {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: uint curUsageTime@[???] */
        uVar2 = OS_TimeMS();
        if (30000 < uVar2 - MainGameFunc::lastUsageTime) {
          updateUsage(false);
          MainGameFunc::lastUsageTime = uVar2;
        }
      }
      if (gGameState != 9) {
                    /* Begin: inline void UpdateInput(void) */
        LIB_InputUpdate(1);
      }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: double curTime@[???]
                       Unresolved local var: float delta@[???] */
      LIB_PointerGetCoordinates
                (0,&FrontEndMenuManager.WinMousePosX,&FrontEndMenuManager.WinMousePosY,(float *)0x0)
      ;
      DoGameState();
      SCCloudSaveStateUpdate();
    }
    bVar1 = DoGameRestart();
  } while (bVar1);
  RsEventHandler(rsRWTERMINATE,(void *)0x0);
  RsEventHandler(rsTERMINATE,(void *)0x0);
  RenderQueue::Flush(renderQueue);
  RenderQueue::Kill();
  CMemoryMgr::Shutdown();
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80abb0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x80abb0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x80abdc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 3 | `0x80abdc` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x80abdc` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x80abdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000176, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x80abdc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x80abdc` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x80abdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x80abdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x80abdc` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x80abdc` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x80abdc` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x80abdc` | **COPY** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x80abe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x80abec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x80abf0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x80abf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x80abf0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x80abf0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x80abf4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x41d2643ade800000, 8)` | Floating-point multiplication |
| 21 | `0x80abf8` | **TRUNC** | `(register, 0x4048, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 22 | `0x80abfc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | Integer addition |
| 23 | `0x80abfc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x80ac00` | **CALL** | `` | `(ram, 0x31cb20, 8), (unique, 0x23d00, 4)` | Direct function call |
| 25 | `0x80ac00` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x80ac00` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x80ac00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x80ac00` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x80ac00` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x80ac00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x80ac00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x80ac00` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x80ac00` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x80ac00` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x80ac14` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 36 | `0x80ac14` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x80ac14` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x80ac18` | **COPY** | `(unique, 0x47c00, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 39 | `0x80ac18` | **COPY** | `(unique, 0x48000, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 40 | `0x80ac20` | **CALL** | `` | `(ram, 0x3206a0, 8), (const, 0x0, 4), (register, 0x8, 8)` | Direct function call |
| 41 | `0x80ac20` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x80ac20` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x80ac20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x80ac20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x47c00, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x80ac20` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x48000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x80ac20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x80ac20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x80ac20` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x80ac20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x80ac20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x80ac20` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x80ac20` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x80ac20` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x80ac58` | **MULTIEQUAL** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x80ac58` | **MULTIEQUAL** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (ram, 0xe3dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x80ac58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x80ac58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x80ac58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x80ac58` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x80ac58` | **MULTIEQUAL** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x80ac58` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x80ac58` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x80ac58` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x80ac58` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x80ac60` | **COPY** | `(ram, 0xe3d668, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 66 | `0x80ac64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 67 | `0x80ac68` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 68 | `0x80ac6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 69 | `0x80ac70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 70 | `0x80ac74` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 71 | `0x80ac74` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 72 | `0x80ac74` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 73 | `0x80ac78` | **CALL** | `` | `(ram, 0x32a230, 8), (register, 0x8, 8)` | Direct function call |
| 74 | `0x80ac78` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x80ac78` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x80ac78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x80ac78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x80ac78` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x80ac78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x80ac78` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x80ac78` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x80ac78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x80ac78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x80ac78` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x80ac78` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x80ac78` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x80ac80` | **INT_EQUAL** | `(unique, 0x10000126, 1)` | `(unique, 0x1000015c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x80ac80` | **CBRANCH** | `` | `(ram, 0x80acac, 1), (unique, 0x10000126, 1)` | Conditional branch based on boolean condition |
| 89 | `0x80ac80` | **MULTIEQUAL** | `(unique, 0x10000127, 8)` | `(ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x80ac80` | **MULTIEQUAL** | `(unique, 0x1000012f, 4)` | `(ram, 0xe3dc28, 4), (ram, 0xe3dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x80ac80` | **MULTIEQUAL** | `(unique, 0x10000133, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x80ac80` | **MULTIEQUAL** | `(unique, 0x1000013b, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x80ac80` | **MULTIEQUAL** | `(unique, 0x1000013f, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x80ac80` | **MULTIEQUAL** | `(unique, 0x10000143, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x80ac80` | **MULTIEQUAL** | `(unique, 0x1000014b, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x80ac80` | **MULTIEQUAL** | `(unique, 0x10000153, 1)` | `(ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x80ac80` | **MULTIEQUAL** | `(unique, 0x10000154, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x80ac80` | **MULTIEQUAL** | `(unique, 0x10000158, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x80ac80` | **MULTIEQUAL** | `(unique, 0x1000015c, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x80ac80` | **MULTIEQUAL** | `(unique, 0x10000160, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x80ac80` | **MULTIEQUAL** | `(unique, 0x10000164, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x80ac88` | **MULTIEQUAL** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x80ac88` | **MULTIEQUAL** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (ram, 0xe3dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x80ac88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x80ac88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x80ac88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x80ac88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x80ac88` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x80ac88` | **MULTIEQUAL** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x80ac88` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x80ac88` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x80ac88` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x80ac88` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x80ac88` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x80ac98` | **CALL** | `` | `(ram, 0x326510, 8), (const, 0x0, 4), (unique, 0x100000e6, 8), (unique...` | Direct function call |
| 116 | `0x80ac98` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x80ac98` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x80ac98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x80ac98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x80ac98` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x80ac98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x80ac98` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x80ac98` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x80ac98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x80ac98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x80ac98` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x80ac98` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x80ac98` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x80ac98` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x80ac98` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x80ac98` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x80ac98` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x80ac9c` | **CALL** | `` | `(ram, 0x32dda0, 8)` | Direct function call |
| 134 | `0x80ac9c` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x80ac9c` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x80ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x80ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x80ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x80ac9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x80ac9c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x80ac9c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x80ac9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x80ac9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x80ac9c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x80ac9c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x80ac9c` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x80aca0` | **CALL** | `` | `(ram, 0x32d670, 8)` | Direct function call |
| 148 | `0x80aca0` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x80aca0` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x80aca0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x80aca0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x80aca0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x80aca0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x80aca0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x80aca0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x80aca0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x80aca0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x80aca0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x80aca0` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x80aca0` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x80acb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000153, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 162 | `0x80acb0` | **CBRANCH** | `` | `(ram, 0x80ad20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 163 | `0x80acb4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 164 | `0x80acb4` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(unique, 0x10000127, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x80acb4` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(unique, 0x1000012f, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x80acb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000133, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x80acb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000013b, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x80acb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000013f, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x80acb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000143, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x80acb4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(unique, 0x1000014b, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x80acb4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(unique, 0x10000153, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x80acb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000154, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x80acb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000158, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x80acb4` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(unique, 0x1000015c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x80acb4` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(unique, 0x10000160, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x80acb4` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(unique, 0x10000164, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x80acc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330770, 8), (const, 0xa, 4)` | Direct function call |
| 178 | `0x80acc0` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(register, 0x5000, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x80acc0` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x80acc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x80acc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x80acc0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x80acc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x80acc0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x80acc0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x80acc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x80acc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x80acc0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x80acc0` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x80acc0` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x80acc4` | **CBRANCH** | `` | `(ram, 0x80ace4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 192 | `0x80accc` | **CALL** | `` | `(ram, 0x31c730, 8), (const, 0x0, 1)` | Direct function call |
| 193 | `0x80accc` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x80accc` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x80accc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x80accc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x80accc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x80accc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x80accc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x80accc` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x80accc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x80accc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x80accc` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x80accc` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x80accc` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x80acd4` | **CALL** | `` | `(ram, 0x330770, 8), (const, 0xffffffff, 4)` | Direct function call |
| 207 | `0x80acd4` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x80acd4` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x80acd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x80acd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x80acd4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x80acd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x80acd4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x80acd4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x80acd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x80acd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x80acd4` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x80acd4` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x80acd4` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x80acdc` | **CALL** | `` | `(ram, 0x31c730, 8), (const, 0x1, 1)` | Direct function call |
| 221 | `0x80acdc` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x80acdc` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x80acdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x80acdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x80acdc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x80acdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x80acdc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x80acdc` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x80acdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x80acdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x80acdc` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x80acdc` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x80acdc` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x80ace0` | **BRANCH** | `` | `(ram, 0x80ad08, 1)` | Unconditional jump to target address |
| 235 | `0x80ace0` | **COPY** | `(unique, 0x1000016a, 4)` | `(ram, 0xe3dc28, 4)` | Direct copy/assignment of a value |
| 236 | `0x80ace4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 237 | `0x80ace4` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x80ace4` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x80ace4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x80ace4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x80ace4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x80ace4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x80ace4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x80ace4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x80ace4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x80ace4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x80ace4` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x80ace4` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x80ace4` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x80acf0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0xe3dc28, 4)` | Integer subtraction |
| 251 | `0x80acf4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7530, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 252 | `0x80acf8` | **CBRANCH** | `` | `(ram, 0x80ad08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 253 | `0x80acf8` | **COPY** | `(unique, 0x1000016e, 4)` | `(ram, 0xe3dc28, 4)` | Direct copy/assignment of a value |
| 254 | `0x80ad00` | **CALL** | `` | `(ram, 0x31c730, 8), (const, 0x0, 1)` | Direct function call |
| 255 | `0x80ad00` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x80ad00` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x80ad00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x80ad00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x80ad00` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x80ad00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x80ad00` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x80ad00` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x80ad00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x80ad00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x80ad00` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x80ad00` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x80ad00` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x80ad04` | **COPY** | `(unique, 0x10000172, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 269 | `0x80ad08` | **MULTIEQUAL** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x80ad08` | **MULTIEQUAL** | `(ram, 0xe3dc28, 4)` | `(unique, 0x1000016a, 4), (unique, 0x1000016e, 4), (unique, 0x10000172...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x80ad08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x80ad08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x80ad08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x80ad08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x80ad08` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x80ad08` | **MULTIEQUAL** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x80ad08` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x80ad08` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x80ad08` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x80ad08` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x80ad08` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x80ad0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe3d640, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 283 | `0x80ad10` | **CBRANCH** | `` | `(ram, 0x80ac88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x80ad18` | **CALL** | `` | `(ram, 0x31db80, 8), (const, 0x1, 4)` | Direct function call |
| 285 | `0x80ad18` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x80ad18` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x80ad18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x80ad18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x80ad18` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x80ad18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x80ad18` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x80ad18` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x80ad18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x80ad18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x80ad18` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x80ad18` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x80ad18` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x80ad1c` | **BRANCH** | `` | `(ram, 0x80ac88, 1)` | Unconditional jump to target address |
| 299 | `0x80ad20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a0d0, 8)` | Direct function call |
| 300 | `0x80ad20` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(unique, 0x10000127, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x80ad20` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(unique, 0x1000012f, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x80ad20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000133, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x80ad20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000013b, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x80ad20` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000013f, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x80ad20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000143, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x80ad20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(unique, 0x1000014b, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x80ad20` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(unique, 0x10000153, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x80ad20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000154, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x80ad20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000158, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x80ad20` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(unique, 0x1000015c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x80ad20` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(unique, 0x10000160, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x80ad20` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(unique, 0x10000164, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x80ad24` | **CBRANCH** | `` | `(ram, 0x80ac58, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 314 | `0x80ad30` | **CALL** | `` | `(ram, 0x3206a0, 8), (const, 0x16, 4), (const, 0x0, 8)` | Direct function call |
| 315 | `0x80ad30` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x80ad30` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x80ad30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x80ad30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x80ad30` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x80ad30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x80ad30` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x80ad30` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x80ad30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x80ad30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x80ad30` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x80ad30` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x80ad30` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x80ad3c` | **CALL** | `` | `(ram, 0x3206a0, 8), (const, 0x19, 4), (const, 0x0, 8)` | Direct function call |
| 329 | `0x80ad3c` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x80ad3c` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x80ad3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x80ad3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x80ad3c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x80ad3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x80ad3c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x80ad3c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x80ad3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x80ad3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x80ad3c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x80ad3c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x80ad3c` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x80ad4c` | **CALL** | `` | `(ram, 0x331790, 8), (ram, 0x99a238, 8)` | Direct function call |
| 343 | `0x80ad4c` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x80ad4c` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x80ad4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x80ad4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x80ad4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x80ad4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x80ad4c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x80ad4c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x80ad4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x80ad4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x80ad4c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x80ad4c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x80ad4c` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x80ad50` | **CALL** | `` | `(ram, 0x323a60, 8)` | Direct function call |
| 357 | `0x80ad50` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x80ad50` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x80ad50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x80ad50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x80ad50` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x80ad50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x80ad50` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x80ad50` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x80ad50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x80ad50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x80ad50` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x80ad50` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x80ad50` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x80ad54` | **CALL** | `` | `(ram, 0x330190, 8)` | Direct function call |
| 371 | `0x80ad54` | **INDIRECT** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x80ad54` | **INDIRECT** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x80ad54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x80ad54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x80ad54` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x80ad54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x80ad54` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x80ad54` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x80ad54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x80ad54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x80ad54` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x80ad54` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x80ad54` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x80ad7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 385 | `0x80ad7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 386 | `0x80ad7c` | **COPY** | `(ram, 0xe3dc20, 8)` | `(ram, 0xe3dc20, 8)` | Direct copy/assignment of a value |
| 387 | `0x80ad7c` | **COPY** | `(ram, 0xe3dc28, 4)` | `(ram, 0xe3dc28, 4)` | Direct copy/assignment of a value |
| 388 | `0x80ad7c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 389 | `0x80ad7c` | **COPY** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1)` | Direct copy/assignment of a value |
| 390 | `0x80ad7c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 391 | `0x80ad7c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 392 | `0x80ad7c` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |
| 393 | `0x80ad7c` | **COPY** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4)` | Direct copy/assignment of a value |
| 394 | `0x80ad7c` | **COPY** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (unique, 0x10000143, 8) | ? | — | 1466 | 2012 | 546 |
| local_68 | (unique, 0x10000176, 8) | ? | — | 1462 | 2030 | 568 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1462 | 1463 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1463 | 1464 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1464 | 1487 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1465 | 1487 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1465 | 2012 | 547 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1474 | 1485 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1474 | 1475 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1475 | 1476 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1476 | 2012 | 536 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1466 | 1467 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1467 | 1470 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1470 | 1471 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1471 | 1472 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1472 | 1486 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1468 | 1486 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1469 | 1486 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1473 | 1486 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1473 | 1485 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1477 | 1487 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1478 | 1479 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1479 | 1480 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1480 | 1481 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1481 | 1482 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1482 | 1482 | 0 |
| unused | (register, 0x4000, 8) | ? | — | 69 | 2030 | 1961 |
| local_80 | (unique, 0x10000133, 8) | ? | — | 1362 | 2009 | 647 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1360 | 2022 | 662 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1360 | 1360 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1357 | 1361 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1361 | 2009 | 648 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1370 | 1381 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1370 | 1371 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1371 | 1372 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1372 | 2009 | 637 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1362 | 1363 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1363 | 1366 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1366 | 1367 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1367 | 1368 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1368 | 1382 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1364 | 1382 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1365 | 1382 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1369 | 1382 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1369 | 1381 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1373 | 1374 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1374 | 1375 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1375 | 1376 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1376 | 1377 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1377 | 1378 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1378 | 1378 | 0 |
| local_78 | (unique, 0x47c00, 4) | ? | — | 103 | 1386 | 1283 |
| local_78 | (unique, 0x1000013b, 4) | ? | — | 1388 | 2010 | 622 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1386 | 1409 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1387 | 1409 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1387 | 2010 | 623 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1396 | 1407 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1396 | 1397 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1397 | 1398 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1398 | 2010 | 612 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1388 | 1389 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1389 | 1392 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1392 | 1393 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1393 | 1394 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1394 | 1408 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1390 | 1408 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1391 | 1408 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1395 | 1408 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1395 | 1407 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1399 | 1409 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1400 | 1401 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1401 | 1402 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1402 | 1403 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1403 | 1404 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1404 | 1404 | 0 |
| dVar4 | (register, 0x5000, 8) | ? | — | 50 | 79 | 29 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 87 | 465 | 378 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 75 | 465 | 390 |
| iVar3 | (register, 0x4040, 4) | ? | — | 465 | 859 | 394 |
| uVar2 | (register, 0x4000, 4) | ? | — | 339 | 2029 | 1690 |
| bVar1 | (register, 0x4000, 1) | ? | — | 275 | 280 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 187 | 192 | 5 |
| RStack_74 | (unique, 0x48000, 4) | ? | — | 106 | 1412 | 1306 |
| RStack_74 | (unique, 0x1000013f, 4) | ? | — | 1414 | 2011 | 597 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1412 | 1435 | 23 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1413 | 1435 | 22 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1413 | 2011 | 598 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1422 | 1433 | 11 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1422 | 1423 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1423 | 1424 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1424 | 2011 | 587 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1414 | 1415 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1415 | 1418 | 3 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1418 | 1419 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1419 | 1420 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1420 | 1434 | 14 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1416 | 1434 | 18 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1417 | 1434 | 17 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1421 | 1434 | 13 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1421 | 1433 | 12 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1425 | 1435 | 10 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1426 | 1427 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1427 | 1428 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1428 | 1429 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1429 | 1430 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1430 | 1430 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| unused | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (unique, 0x10000143, 8) | 0x80ac80 | INDIRECT@0x80acb4, INDIRECT@0x80ad20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x80ac58 | INDIRECT@0x80ac78 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x80ac88 | INDIRECT@0x80ac98 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x80ad08 | INDIRECT@0x80ad18, MULTIEQUAL@0x80ac88 |
| local_80 | (unique, 0x10000133, 8) | 0x80ac80 | INDIRECT@0x80acb4, INDIRECT@0x80ad20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x80ac88 | INDIRECT@0x80ac98 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x80ad08 | INDIRECT@0x80ad18, MULTIEQUAL@0x80ac88 |
| local_78 | (unique, 0x1000013b, 4) | 0x80ac80 | INDIRECT@0x80acb4, INDIRECT@0x80ad20 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x80ac58 | INDIRECT@0x80ac78 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x80ac88 | INDIRECT@0x80ac98 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x80ad08 | INDIRECT@0x80ad18, MULTIEQUAL@0x80ac88 |
| iVar3 | (unique, 0x3b200, 4) | 0x80abf0 | INT_ADD@0x80abfc |
| RStack_74 | (unique, 0x1000013f, 4) | 0x80ac80 | INDIRECT@0x80acb4, INDIRECT@0x80ad20 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x80ac58 | INDIRECT@0x80ac78 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x80ac88 | INDIRECT@0x80ac98 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x80ad08 | INDIRECT@0x80ad18, MULTIEQUAL@0x80ac88 |

### SSA Def-Use Graph

Nodes: 106 | Edges: 227

## Decompiler AST

Nodes: 806 | Edges: 805

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80abb0 | — |
| block_1 | BlockNode | B1 | 0x80abf0 | — |
| block_2 | BlockNode | B2 | 0x80abf0 | — |
| block_3 | BlockNode | B3 | 0x80ac58 | — |
| block_4 | BlockNode | B4 | 0x80ac80 | — |
| block_5 | BlockNode | B5 | 0x80acac | — |
| block_6 | BlockNode | B6 | 0x80acb4 | — |
| block_7 | BlockNode | B7 | 0x80ace4 | — |
| block_8 | BlockNode | B8 | 0x80acfc | — |
| block_9 | BlockNode | B9 | 0x80acc8 | — |
| block_10 | BlockNode | B10 | 0x80ad08 | — |
| block_11 | BlockNode | B11 | 0x80ad14 | — |
| block_12 | BlockNode | B12 | 0x80ac88 | — |
| block_13 | BlockNode | B13 | 0x80ad20 | — |
| block_14 | BlockNode | B14 | 0x80ad28 | — |
| stmt_0 | StmtNode | assignment | 0x80abb0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x80abb0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | call | 0x80abdc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x80abdc | 3 |
| expr_7 | ExprNode | (ram, 0xe3dc20, 8) (ram, 0xe3dc20, 8), (const, 0x32, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x80abdc | 4 |
| expr_9 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (const, 0x32, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x80abdc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000176, 8), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x80abdc | 6 |
| expr_13 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x80abdc | 7 |
| expr_15 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x80abdc | 8 |
| expr_17 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x80abdc | 9 |
| expr_19 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x80abdc | 10 |
| expr_21 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x80abdc | 11 |
| expr_23 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x80abdc | 12 |
| expr_25 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x80abdc | 13 |
| expr_27 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x80abe8 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x80abec | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x80abf0 | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x80abf0 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x80abf0 | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x80abf0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x80abf4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x41d2643ade800000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x80abf8 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x5000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x80abfc | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (register, 0x4048, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x80abfc | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x80ac00 | 24 |
| expr_49 | ExprNode | None (ram, 0x31cb20, 8), (unique, 0x23d00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x80ac00 | 25 |
| expr_51 | ExprNode | (ram, 0xe3dc20, 8) (ram, 0xe3dc20, 8), (const, 0x5c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x80ac00 | 26 |
| expr_53 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (const, 0x5c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x80ac00 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x80ac00 | 28 |
| expr_57 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x80ac00 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x5c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x80ac00 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x80ac00 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x80ac00 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x80ac00 | 33 |
| expr_67 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x5c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x80ac00 | 34 |
| expr_69 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x80ac14 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x80ac14 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x80ac14 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x80ac18 | 38 |
| expr_77 | ExprNode | (unique, 0x47c00, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x80ac18 | 39 |
| expr_79 | ExprNode | (unique, 0x48000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_80 | StmtNode | call | 0x80ac20 | 40 |
| expr_81 | ExprNode | None (ram, 0x3206a0, 8), (const, 0x0, 4), (register, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x80ac20 | 41 |
| expr_83 | ExprNode | (ram, 0xe3dc20, 8) (ram, 0xe3dc20, 8), (const, 0x75, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x80ac20 | 42 |
| expr_85 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (const, 0x75, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x80ac20 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x75, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x80ac20 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x47c00, 4), (const, 0x75, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x80ac20 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x48000, 4), (const, 0x75, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x80ac20 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x75, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x80ac20 | 47 |
| expr_95 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x75, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x80ac20 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x80ac20 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x75, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x80ac20 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x75, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x80ac20 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x80ac20 | 52 |
| expr_105 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x75, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x80ac20 | 53 |
| expr_107 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x75, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x80ac58 | 54 |
| expr_109 | ExprNode | (ram, 0xe3dc20, 8) (ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x80ac58 | 55 |
| expr_111 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (ram, 0xe3dc28, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x80ac58 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x80ac58 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x80ac58 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x80ac58 | 59 |
| expr_119 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x80ac58 | 60 |
| expr_121 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x80ac58 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x80ac58 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x80ac58 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x80ac58 | 64 |
| expr_129 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x80ac60 | 65 |
| expr_131 | ExprNode | (ram, 0xe3d668, 4) (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x80ac64 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x80ac68 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x80ac6c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x80ac70 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x80ac74 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x80ac74 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x80ac74 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | call | 0x80ac78 | 73 |
| expr_147 | ExprNode | None (ram, 0x32a230, 8), (register, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x80ac78 | 74 |
| expr_149 | ExprNode | (ram, 0xe3dc20, 8) (ram, 0xe3dc20, 8), (const, 0xb3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x80ac78 | 75 |
| expr_151 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (const, 0xb3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x80ac78 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x80ac78 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x80ac78 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x80ac78 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x80ac78 | 80 |
| expr_161 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x80ac78 | 81 |
| expr_163 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0xb3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x80ac78 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x80ac78 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x80ac78 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0xb3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x80ac78 | 85 |
| expr_171 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0xb3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x80ac78 | 86 |
| expr_173 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0xb3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x80ac80 | 87 |
| expr_175 | ExprNode | (unique, 0x10000126, 1) (unique, 0x1000015c, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x80ac80 | 88 |
| expr_177 | ExprNode | None (ram, 0x80acac, 1), (unique, 0x10000126, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x80ac80 | 89 |
| expr_179 | ExprNode | (unique, 0x10000127, 8) (ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x80ac80 | 90 |
| expr_181 | ExprNode | (unique, 0x1000012f, 4) (ram, 0xe3dc28, 4), (ram, 0xe3dc28, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x80ac80 | 91 |
| expr_183 | ExprNode | (unique, 0x10000133, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xfffffffffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x80ac80 | 92 |
| expr_185 | ExprNode | (unique, 0x1000013b, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x80ac80 | 93 |
| expr_187 | ExprNode | (unique, 0x1000013f, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x80ac80 | 94 |
| expr_189 | ExprNode | (unique, 0x10000143, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x80ac80 | 95 |
| expr_191 | ExprNode | (unique, 0x1000014b, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x80ac80 | 96 |
| expr_193 | ExprNode | (unique, 0x10000153, 1) (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x80ac80 | 97 |
| expr_195 | ExprNode | (unique, 0x10000154, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x80ac80 | 98 |
| expr_197 | ExprNode | (unique, 0x10000158, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x80ac80 | 99 |
| expr_199 | ExprNode | (unique, 0x1000015c, 4) (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x80ac80 | 100 |
| expr_201 | ExprNode | (unique, 0x10000160, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x80ac80 | 101 |
| expr_203 | ExprNode | (unique, 0x10000164, 4) (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x80ac88 | 102 |
| expr_205 | ExprNode | (ram, 0xe3dc20, 8) (ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x80ac88 | 103 |
| expr_207 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (ram, 0xe3dc28, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x80ac88 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x80ac88 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x80ac88 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x80ac88 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x80ac88 | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x80ac88 | 109 |
| expr_219 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x80ac88 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x80ac88 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x80ac88 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x80ac88 | 113 |
| expr_227 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x80ac88 | 114 |
| expr_229 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | — | — |
| stmt_230 | StmtNode | call | 0x80ac98 | 115 |
| expr_231 | ExprNode | None (ram, 0x326510, 8), (const, 0x0, 4), (unique, 0x100000e6, 8), (unique, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x80ac98 | 116 |
| expr_233 | ExprNode | (ram, 0xe3dc20, 8) (ram, 0xe3dc20, 8), (const, 0x148, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x80ac98 | 117 |
| expr_235 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (const, 0x148, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x80ac98 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x148, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x80ac98 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x148, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x80ac98 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x148, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x80ac98 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x148, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x80ac98 | 122 |
| expr_245 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x148, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x80ac98 | 123 |
| expr_247 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x148, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x80ac98 | 124 |
| expr_249 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x148, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x80ac98 | 125 |
| expr_251 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x148, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x80ac98 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x148, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x80ac98 | 127 |
| expr_255 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x148, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x80ac98 | 128 |
| expr_257 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x148, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x80ac98 | 129 |
| expr_259 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x80ac98 | 130 |
| expr_261 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x80ac98 | 131 |
| expr_263 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0xb0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x80ac98 | 132 |
| expr_265 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0xb4, 8) | — | — |
| stmt_266 | StmtNode | call | 0x80ac9c | 133 |
| expr_267 | ExprNode | None (ram, 0x32dda0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x80ac9c | 134 |
| expr_269 | ExprNode | (ram, 0xe3dc20, 8) (ram, 0xe3dc20, 8), (const, 0x14a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x80ac9c | 135 |
| expr_271 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (const, 0x14a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x80ac9c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x14a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x80ac9c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x14a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x80ac9c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x14a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x80ac9c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x14a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x80ac9c | 140 |
| expr_281 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x14a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x80ac9c | 141 |
| expr_283 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x14a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x80ac9c | 142 |
| expr_285 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x14a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x80ac9c | 143 |
| expr_287 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x14a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x80ac9c | 144 |
| expr_289 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x14a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x80ac9c | 145 |
| expr_291 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x14a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x80ac9c | 146 |
| expr_293 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x14a, 4) | — | — |
| stmt_294 | StmtNode | call | 0x80aca0 | 147 |
| expr_295 | ExprNode | None (ram, 0x32d670, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x80aca0 | 148 |
| expr_297 | ExprNode | (ram, 0xe3dc20, 8) (ram, 0xe3dc20, 8), (const, 0x14c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x80aca0 | 149 |
| expr_299 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (const, 0x14c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x80aca0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x14c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x80aca0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x14c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x80aca0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x14c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x80aca0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x14c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x80aca0 | 154 |
| expr_309 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x14c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x80aca0 | 155 |
| expr_311 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x14c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x80aca0 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x14c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x80aca0 | 157 |
| expr_315 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x14c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x80aca0 | 158 |
| expr_317 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x14c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x80aca0 | 159 |
| expr_319 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x14c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x80aca0 | 160 |
| expr_321 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x14c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x80acb0 | 161 |
| expr_323 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000153, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x80acb0 | 162 |
| expr_325 | ExprNode | None (ram, 0x80ad20, 1), (unique, 0x31300, 1) | — | — |
| stmt_326 | StmtNode | call | 0x80acb4 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x80acb4 | 164 |
| expr_329 | ExprNode | (ram, 0xe3dc20, 8) (unique, 0x10000127, 8), (const, 0x10e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x80acb4 | 165 |
| expr_331 | ExprNode | (ram, 0xe3dc28, 4) (unique, 0x1000012f, 4), (const, 0x10e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x80acb4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10000133, 8), (const, 0x10e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x80acb4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000013b, 4), (const, 0x10e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x80acb4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x1000013f, 4), (const, 0x10e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x80acb4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000143, 8), (const, 0x10e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x80acb4 | 170 |
| expr_341 | ExprNode | (ram, 0x99a238, 8) (unique, 0x1000014b, 8), (const, 0x10e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x80acb4 | 171 |
| expr_343 | ExprNode | (ram, 0x9be7ec, 1) (unique, 0x10000153, 1), (const, 0x10e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x80acb4 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b328, 4) (unique, 0x10000154, 4), (const, 0x10e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x80acb4 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b32c, 4) (unique, 0x10000158, 4), (const, 0x10e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x80acb4 | 174 |
| expr_349 | ExprNode | (ram, 0xd9b334, 4) (unique, 0x1000015c, 4), (const, 0x10e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x80acb4 | 175 |
| expr_351 | ExprNode | (ram, 0xe3d640, 4) (unique, 0x10000160, 4), (const, 0x10e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x80acb4 | 176 |
| expr_353 | ExprNode | (ram, 0xe3d668, 4) (unique, 0x10000164, 4), (const, 0x10e, 4) | — | — |
| stmt_354 | StmtNode | call | 0x80acc0 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (ram, 0x330770, 8), (const, 0xa, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x80acc0 | 178 |
| expr_357 | ExprNode | (ram, 0xe3dc20, 8) (register, 0x5000, 8), (const, 0x113, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x80acc0 | 179 |
| expr_359 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (const, 0x113, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x80acc0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x113, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x80acc0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x113, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x80acc0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x113, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x80acc0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x80acc0 | 184 |
| expr_369 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x113, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x80acc0 | 185 |
| expr_371 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x113, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x80acc0 | 186 |
| expr_373 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x113, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x80acc0 | 187 |
| expr_375 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x113, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x80acc0 | 188 |
| expr_377 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x113, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x80acc0 | 189 |
| expr_379 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x113, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x80acc0 | 190 |
| expr_381 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x113, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x80acc4 | 191 |
| expr_383 | ExprNode | None (ram, 0x80ace4, 1), (register, 0x4000, 1) | — | — |
| stmt_384 | StmtNode | call | 0x80accc | 192 |
| expr_385 | ExprNode | None (ram, 0x31c730, 8), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x80accc | 193 |
| expr_387 | ExprNode | (ram, 0xe3dc20, 8) (ram, 0xe3dc20, 8), (const, 0x11c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x80accc | 194 |
| expr_389 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (const, 0x11c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x80accc | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x11c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x80accc | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x11c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x80accc | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x11c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x80accc | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x80accc | 199 |
| expr_399 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x11c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x80accc | 200 |
| expr_401 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x11c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x80accc | 201 |
| expr_403 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x80accc | 202 |
| expr_405 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x80accc | 203 |
| expr_407 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x11c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x80accc | 204 |
| expr_409 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x11c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x80accc | 205 |
| expr_411 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x11c, 4) | — | — |
| stmt_412 | StmtNode | call | 0x80acd4 | 206 |
| expr_413 | ExprNode | None (ram, 0x330770, 8), (const, 0xffffffff, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x80acd4 | 207 |
| expr_415 | ExprNode | (ram, 0xe3dc20, 8) (ram, 0xe3dc20, 8), (const, 0x11f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x80acd4 | 208 |
| expr_417 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (const, 0x11f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x80acd4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x11f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x80acd4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x11f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x80acd4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x11f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x80acd4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x80acd4 | 213 |
| expr_427 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x11f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x80acd4 | 214 |
| expr_429 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x11f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x80acd4 | 215 |
| expr_431 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x80acd4 | 216 |
| expr_433 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x80acd4 | 217 |
| expr_435 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x11f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x80acd4 | 218 |
| expr_437 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x11f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x80acd4 | 219 |
| expr_439 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x11f, 4) | — | — |
| stmt_440 | StmtNode | call | 0x80acdc | 220 |
| expr_441 | ExprNode | None (ram, 0x31c730, 8), (const, 0x1, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x80acdc | 221 |
| expr_443 | ExprNode | (ram, 0xe3dc20, 8) (ram, 0xe3dc20, 8), (const, 0x122, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x80acdc | 222 |
| expr_445 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (const, 0x122, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x80acdc | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x122, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x80acdc | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x122, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x80acdc | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x122, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x80acdc | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x122, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x80acdc | 227 |
| expr_455 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x122, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x80acdc | 228 |
| expr_457 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x122, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x80acdc | 229 |
| expr_459 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x122, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x80acdc | 230 |
| expr_461 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x122, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x80acdc | 231 |
| expr_463 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x122, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x80acdc | 232 |
| expr_465 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x122, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x80acdc | 233 |
| expr_467 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x122, 4) | — | — |
| stmt_468 | StmtNode | branch | 0x80ace0 | 234 |
| expr_469 | ExprNode | None (ram, 0x80ad08, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x80ace0 | 235 |
| expr_471 | ExprNode | (unique, 0x1000016a, 4) (ram, 0xe3dc28, 4) | — | — |
| stmt_472 | StmtNode | call | 0x80ace4 | 236 |
| expr_473 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x80ace4 | 237 |
| expr_475 | ExprNode | (ram, 0xe3dc20, 8) (ram, 0xe3dc20, 8), (const, 0x153, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x80ace4 | 238 |
| expr_477 | ExprNode | (ram, 0xe3dc28, 4) (ram, 0xe3dc28, 4), (const, 0x153, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x80ace4 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x153, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x80ace4 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x153, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x80ace4 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x153, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80abb0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x80abb0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x80abdc | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 3 | 0x80abdc | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0x32, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0x32, 4) | inferred |
| 4 | 0x80abdc | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0x32, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0x32, 4) | inferred |
| 5 | 0x80abdc | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000176, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000176, 8), (const, 0x32, 4) | inferred |
| 6 | 0x80abdc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x32, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x32, 4) | inferred |
| 7 | 0x80abdc | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x32, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x32, 4) | inferred |
| 8 | 0x80abdc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32, 4) | inferred |
| 9 | 0x80abdc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x32, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x32, 4) | inferred |
| 10 | 0x80abdc | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x32, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x32, 4) | inferred |
| 11 | 0x80abdc | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x32, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x32, 4) | inferred |
| 12 | 0x80abdc | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x32, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x32, 4) | inferred |
| 13 | 0x80abdc | (unique, 0x10000176, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x80abe8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 15 | 0x80abec | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x80abf0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x80abf0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x80abf0 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 19 | 0x80abf0 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 20 | 0x80abf4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x41d2643ade800000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x41d2643ade800000, 8) | inferred |
| 21 | 0x80abf8 | (register, 0x4048, 8) = trunc((register, 0x5000, 8)) | (register, 0x4048, 8) | (register, 0x5000, 8) | inferred |
| 22 | 0x80abfc | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (register, 0x4048, 4) | exact |
| 23 | 0x80abfc | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 24 | 0x80ac00 | (ram, 0x31cb20, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31cb20, 8), (unique, 0x23d00, 4) | inferred |
| 25 | 0x80ac00 | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0x5c, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0x5c, 4) | inferred |
| 26 | 0x80ac00 | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0x5c, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0x5c, 4) | inferred |
| 27 | 0x80ac00 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5c, 4) | inferred |
| 28 | 0x80ac00 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5c, 4) | inferred |
| 29 | 0x80ac00 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x5c, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x5c, 4) | inferred |
| 30 | 0x80ac00 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5c, 4) | inferred |
| 31 | 0x80ac00 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5c, 4) | inferred |
| 32 | 0x80ac00 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x5c, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x5c, 4) | inferred |
| 33 | 0x80ac00 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x5c, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x5c, 4) | inferred |
| 34 | 0x80ac00 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x5c, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x5c, 4) | inferred |
| 35 | 0x80ac14 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 36 | 0x80ac14 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x80ac14 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x80ac18 | (unique, 0x47c00, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x47c00, 4) | (ram, 0xd9b328, 4) | inferred |
| 39 | 0x80ac18 | (unique, 0x48000, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x48000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 40 | 0x80ac20 | (ram, 0x3206a0, 8)((const, 0x0, 4), (register, 0x8, 8)) |  | (ram, 0x3206a0, 8), (const, 0x0, 4), (register, 0x8, 8) | inferred |
| 41 | 0x80ac20 | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0x75, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0x75, 4) | inferred |
| 42 | 0x80ac20 | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0x75, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0x75, 4) | inferred |
| 43 | 0x80ac20 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x75, 4) | inferred |
| 44 | 0x80ac20 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x47c00, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x47c00, 4), (const, 0x75, 4) | inferred |
| 45 | 0x80ac20 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x48000, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x48000, 4), (const, 0x75, 4) | inferred |
| 46 | 0x80ac20 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x75, 4) | inferred |
| 47 | 0x80ac20 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x75, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x75, 4) | inferred |
| 48 | 0x80ac20 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x75, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x75, 4) | inferred |
| 49 | 0x80ac20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x75, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x75, 4) | inferred |
| 50 | 0x80ac20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x75, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x75, 4) | inferred |
| 51 | 0x80ac20 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x75, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x75, 4) | inferred |
| 52 | 0x80ac20 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x75, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x75, 4) | inferred |
| 53 | 0x80ac20 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x75, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x75, 4) | inferred |
| 54 | 0x80ac58 | (ram, 0xe3dc20, 8) = phi((ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8) | inferred |
| 55 | 0x80ac58 | (ram, 0xe3dc28, 4) = phi((ram, 0xe3dc28, 4), (ram, 0xe3dc28, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (ram, 0xe3dc28, 4) | inferred |
| 56 | 0x80ac58 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 57 | 0x80ac58 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 58 | 0x80ac58 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 59 | 0x80ac58 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 60 | 0x80ac58 | (ram, 0x9be7ec, 1) = phi((ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | inferred |
| 61 | 0x80ac58 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 62 | 0x80ac58 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 63 | 0x80ac58 | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 64 | 0x80ac58 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 65 | 0x80ac60 | (ram, 0xe3d668, 4) = copy((const, 0x1, 4)) | (ram, 0xe3d668, 4) | (const, 0x1, 4) | inferred |
| 66 | 0x80ac64 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 67 | 0x80ac68 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 68 | 0x80ac6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 69 | 0x80ac70 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 70 | 0x80ac74 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 71 | 0x80ac74 | (stack, 0xffffffffffffff84, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4) | inferred |
| 72 | 0x80ac74 | (stack, 0xffffffffffffff80, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4) | inferred |
| 73 | 0x80ac78 | (ram, 0x32a230, 8)((register, 0x8, 8)) |  | (ram, 0x32a230, 8), (register, 0x8, 8) | inferred |
| 74 | 0x80ac78 | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0xb3, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0xb3, 4) | inferred |
| 75 | 0x80ac78 | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0xb3, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0xb3, 4) | inferred |
| 76 | 0x80ac78 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb3, 4) | inferred |
| 77 | 0x80ac78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb3, 4) | inferred |
| 78 | 0x80ac78 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb3, 4) | inferred |
| 79 | 0x80ac78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb3, 4) | inferred |
| 80 | 0x80ac78 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb3, 4) | inferred |
| 81 | 0x80ac78 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xb3, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xb3, 4) | inferred |
| 82 | 0x80ac78 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb3, 4) | inferred |
| 83 | 0x80ac78 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb3, 4) | inferred |
| 84 | 0x80ac78 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0xb3, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0xb3, 4) | inferred |
| 85 | 0x80ac78 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0xb3, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0xb3, 4) | inferred |
| 86 | 0x80ac78 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0xb3, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0xb3, 4) | inferred |
| 87 | 0x80ac80 | (unique, 0x10000126, 1) = int_equal((unique, 0x1000015c, 4), (const, 0x0, 4)) | (unique, 0x10000126, 1) | (unique, 0x1000015c, 4), (const, 0x0, 4) | inferred |
| 88 | 0x80ac80 | if ((unique, 0x10000126, 1)) goto (ram, 0x80acac, 1) |  | (ram, 0x80acac, 1), (unique, 0x10000126, 1) | inferred |
| 89 | 0x80ac80 | (unique, 0x10000127, 8) = phi((ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8)) | (unique, 0x10000127, 8) | (ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8) | inferred |
| 90 | 0x80ac80 | (unique, 0x1000012f, 4) = phi((ram, 0xe3dc28, 4), (ram, 0xe3dc28, 4)) | (unique, 0x1000012f, 4) | (ram, 0xe3dc28, 4), (ram, 0xe3dc28, 4) | inferred |
| 91 | 0x80ac80 | (unique, 0x10000133, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x10000133, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 92 | 0x80ac80 | (unique, 0x1000013b, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x1000013b, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 93 | 0x80ac80 | (unique, 0x1000013f, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x1000013f, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 94 | 0x80ac80 | (unique, 0x10000143, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000143, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 95 | 0x80ac80 | (unique, 0x1000014b, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (unique, 0x1000014b, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 96 | 0x80ac80 | (unique, 0x10000153, 1) = phi((ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)) | (unique, 0x10000153, 1) | (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | inferred |
| 97 | 0x80ac80 | (unique, 0x10000154, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (unique, 0x10000154, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 98 | 0x80ac80 | (unique, 0x10000158, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (unique, 0x10000158, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 99 | 0x80ac80 | (unique, 0x1000015c, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (unique, 0x1000015c, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 100 | 0x80ac80 | (unique, 0x10000160, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (unique, 0x10000160, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 101 | 0x80ac80 | (unique, 0x10000164, 4) = phi((ram, 0xe3d668, 4), (ram, 0xe3d668, 4)) | (unique, 0x10000164, 4) | (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | inferred |
| 102 | 0x80ac88 | (ram, 0xe3dc20, 8) = phi((ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8) | inferred |
| 103 | 0x80ac88 | (ram, 0xe3dc28, 4) = phi((ram, 0xe3dc28, 4), (ram, 0xe3dc28, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (ram, 0xe3dc28, 4) | inferred |
| 104 | 0x80ac88 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 105 | 0x80ac88 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 106 | 0x80ac88 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 107 | 0x80ac88 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 108 | 0x80ac88 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 109 | 0x80ac88 | (ram, 0x9be7ec, 1) = phi((ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | inferred |
| 110 | 0x80ac88 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 111 | 0x80ac88 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 112 | 0x80ac88 | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 113 | 0x80ac88 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 114 | 0x80ac88 | (ram, 0xe3d668, 4) = phi((ram, 0xe3d668, 4), (ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | inferred |
| 115 | 0x80ac98 | (ram, 0x326510, 8)((const, 0x0, 4), (unique, 0x100000e6, 8), (unique, 0x100000f6, 8), (const, 0x0, 8)) |  | (ram, 0x326510, 8), (const, 0x0, 4), (unique, 0x100000e6, 8), (uniq... | inferred |
| 116 | 0x80ac98 | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0x148, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0x148, 4) | inferred |
| 117 | 0x80ac98 | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0x148, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0x148, 4) | inferred |
| 118 | 0x80ac98 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x148, 4) | inferred |
| 119 | 0x80ac98 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x148, 4) | inferred |
| 120 | 0x80ac98 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x148, 4) | inferred |
| 121 | 0x80ac98 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x148, 4) | inferred |
| 122 | 0x80ac98 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x148, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x148, 4) | inferred |
| 123 | 0x80ac98 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x148, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x148, 4) | inferred |
| 124 | 0x80ac98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x148, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x148, 4) | inferred |
| 125 | 0x80ac98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x148, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x148, 4) | inferred |
| 126 | 0x80ac98 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x148, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x148, 4) | inferred |
| 127 | 0x80ac98 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x148, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x148, 4) | inferred |
| 128 | 0x80ac98 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x148, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x148, 4) | inferred |
| 129 | 0x80ac98 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 130 | 0x80ac98 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 131 | 0x80ac98 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0xb0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0xb0, 8) | inferred |
| 132 | 0x80ac98 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0xb4, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0xb4, 8) | inferred |
| 133 | 0x80ac9c | (ram, 0x32dda0, 8)() |  | (ram, 0x32dda0, 8) | inferred |
| 134 | 0x80ac9c | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0x14a, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0x14a, 4) | inferred |
| 135 | 0x80ac9c | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0x14a, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0x14a, 4) | inferred |
| 136 | 0x80ac9c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x14a, 4) | inferred |
| 137 | 0x80ac9c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14a, 4) | inferred |
| 138 | 0x80ac9c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x14a, 4) | inferred |
| 139 | 0x80ac9c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14a, 4) | inferred |
| 140 | 0x80ac9c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x14a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x14a, 4) | inferred |
| 141 | 0x80ac9c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x14a, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x14a, 4) | inferred |
| 142 | 0x80ac9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14a, 4) | inferred |
| 143 | 0x80ac9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14a, 4) | inferred |
| 144 | 0x80ac9c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x14a, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x14a, 4) | inferred |
| 145 | 0x80ac9c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x14a, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x14a, 4) | inferred |
| 146 | 0x80ac9c | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x14a, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x14a, 4) | inferred |
| 147 | 0x80aca0 | (ram, 0x32d670, 8)() |  | (ram, 0x32d670, 8) | inferred |
| 148 | 0x80aca0 | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0x14c, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0x14c, 4) | inferred |
| 149 | 0x80aca0 | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0x14c, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0x14c, 4) | inferred |
| 150 | 0x80aca0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x14c, 4) | inferred |
| 151 | 0x80aca0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14c, 4) | inferred |
| 152 | 0x80aca0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x14c, 4) | inferred |
| 153 | 0x80aca0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14c, 4) | inferred |
| 154 | 0x80aca0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x14c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x14c, 4) | inferred |
| 155 | 0x80aca0 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x14c, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x14c, 4) | inferred |
| 156 | 0x80aca0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14c, 4) | inferred |
| 157 | 0x80aca0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14c, 4) | inferred |
| 158 | 0x80aca0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x14c, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x14c, 4) | inferred |
| 159 | 0x80aca0 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x14c, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x14c, 4) | inferred |
| 160 | 0x80aca0 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x14c, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x14c, 4) | inferred |
| 161 | 0x80acb0 | (unique, 0x31300, 1) = int_equal((unique, 0x10000153, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000153, 1), (const, 0x0, 1) | inferred |
| 162 | 0x80acb0 | if ((unique, 0x31300, 1)) goto (ram, 0x80ad20, 1) |  | (ram, 0x80ad20, 1), (unique, 0x31300, 1) | inferred |
| 163 | 0x80acb4 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 164 | 0x80acb4 | (ram, 0xe3dc20, 8) = indirect((unique, 0x10000127, 8), (const, 0x10e, 4)) | (ram, 0xe3dc20, 8) | (unique, 0x10000127, 8), (const, 0x10e, 4) | inferred |
| 165 | 0x80acb4 | (ram, 0xe3dc28, 4) = indirect((unique, 0x1000012f, 4), (const, 0x10e, 4)) | (ram, 0xe3dc28, 4) | (unique, 0x1000012f, 4), (const, 0x10e, 4) | inferred |
| 166 | 0x80acb4 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x10000133, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000133, 8), (const, 0x10e, 4) | inferred |
| 167 | 0x80acb4 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000013b, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000013b, 4), (const, 0x10e, 4) | inferred |
| 168 | 0x80acb4 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x1000013f, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000013f, 4), (const, 0x10e, 4) | inferred |
| 169 | 0x80acb4 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000143, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000143, 8), (const, 0x10e, 4) | inferred |
| 170 | 0x80acb4 | (ram, 0x99a238, 8) = indirect((unique, 0x1000014b, 8), (const, 0x10e, 4)) | (ram, 0x99a238, 8) | (unique, 0x1000014b, 8), (const, 0x10e, 4) | inferred |
| 171 | 0x80acb4 | (ram, 0x9be7ec, 1) = indirect((unique, 0x10000153, 1), (const, 0x10e, 4)) | (ram, 0x9be7ec, 1) | (unique, 0x10000153, 1), (const, 0x10e, 4) | inferred |
| 172 | 0x80acb4 | (ram, 0xd9b328, 4) = indirect((unique, 0x10000154, 4), (const, 0x10e, 4)) | (ram, 0xd9b328, 4) | (unique, 0x10000154, 4), (const, 0x10e, 4) | inferred |
| 173 | 0x80acb4 | (ram, 0xd9b32c, 4) = indirect((unique, 0x10000158, 4), (const, 0x10e, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x10000158, 4), (const, 0x10e, 4) | inferred |
| 174 | 0x80acb4 | (ram, 0xd9b334, 4) = indirect((unique, 0x1000015c, 4), (const, 0x10e, 4)) | (ram, 0xd9b334, 4) | (unique, 0x1000015c, 4), (const, 0x10e, 4) | inferred |
| 175 | 0x80acb4 | (ram, 0xe3d640, 4) = indirect((unique, 0x10000160, 4), (const, 0x10e, 4)) | (ram, 0xe3d640, 4) | (unique, 0x10000160, 4), (const, 0x10e, 4) | inferred |
| 176 | 0x80acb4 | (ram, 0xe3d668, 4) = indirect((unique, 0x10000164, 4), (const, 0x10e, 4)) | (ram, 0xe3d668, 4) | (unique, 0x10000164, 4), (const, 0x10e, 4) | inferred |
| 177 | 0x80acc0 | (register, 0x4000, 1) = (ram, 0x330770, 8)((const, 0xa, 4)) | (register, 0x4000, 1) | (ram, 0x330770, 8), (const, 0xa, 4) | inferred |
| 178 | 0x80acc0 | (ram, 0xe3dc20, 8) = indirect((register, 0x5000, 8), (const, 0x113, 4)) | (ram, 0xe3dc20, 8) | (register, 0x5000, 8), (const, 0x113, 4) | inferred |
| 179 | 0x80acc0 | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0x113, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0x113, 4) | inferred |
| 180 | 0x80acc0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x113, 4) | inferred |
| 181 | 0x80acc0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x113, 4) | inferred |
| 182 | 0x80acc0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x113, 4) | inferred |
| 183 | 0x80acc0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | inferred |
| 184 | 0x80acc0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x113, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x113, 4) | inferred |
| 185 | 0x80acc0 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x113, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x113, 4) | inferred |
| 186 | 0x80acc0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x113, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x113, 4) | inferred |
| 187 | 0x80acc0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x113, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x113, 4) | inferred |
| 188 | 0x80acc0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x113, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x113, 4) | inferred |
| 189 | 0x80acc0 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x113, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x113, 4) | inferred |
| 190 | 0x80acc0 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x113, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x113, 4) | inferred |
| 191 | 0x80acc4 | if ((register, 0x4000, 1)) goto (ram, 0x80ace4, 1) |  | (ram, 0x80ace4, 1), (register, 0x4000, 1) | inferred |
| 192 | 0x80accc | (ram, 0x31c730, 8)((const, 0x0, 1)) |  | (ram, 0x31c730, 8), (const, 0x0, 1) | inferred |
| 193 | 0x80accc | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0x11c, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0x11c, 4) | inferred |
| 194 | 0x80accc | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0x11c, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0x11c, 4) | inferred |
| 195 | 0x80accc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x11c, 4) | inferred |
| 196 | 0x80accc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x11c, 4) | inferred |
| 197 | 0x80accc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x11c, 4) | inferred |
| 198 | 0x80accc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11c, 4) | inferred |
| 199 | 0x80accc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11c, 4) | inferred |
| 200 | 0x80accc | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x11c, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x11c, 4) | inferred |
| 201 | 0x80accc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11c, 4) | inferred |
| 202 | 0x80accc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11c, 4) | inferred |
| 203 | 0x80accc | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x11c, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x11c, 4) | inferred |
| 204 | 0x80accc | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x11c, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x11c, 4) | inferred |
| 205 | 0x80accc | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x11c, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x11c, 4) | inferred |
| 206 | 0x80acd4 | (ram, 0x330770, 8)((const, 0xffffffff, 4)) |  | (ram, 0x330770, 8), (const, 0xffffffff, 4) | inferred |
| 207 | 0x80acd4 | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0x11f, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0x11f, 4) | inferred |
| 208 | 0x80acd4 | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0x11f, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0x11f, 4) | inferred |
| 209 | 0x80acd4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x11f, 4) | inferred |
| 210 | 0x80acd4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x11f, 4) | inferred |
| 211 | 0x80acd4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x11f, 4) | inferred |
| 212 | 0x80acd4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11f, 4) | inferred |
| 213 | 0x80acd4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11f, 4) | inferred |
| 214 | 0x80acd4 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x11f, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x11f, 4) | inferred |
| 215 | 0x80acd4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11f, 4) | inferred |
| 216 | 0x80acd4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11f, 4) | inferred |
| 217 | 0x80acd4 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x11f, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x11f, 4) | inferred |
| 218 | 0x80acd4 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x11f, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x11f, 4) | inferred |
| 219 | 0x80acd4 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x11f, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x11f, 4) | inferred |
| 220 | 0x80acdc | (ram, 0x31c730, 8)((const, 0x1, 1)) |  | (ram, 0x31c730, 8), (const, 0x1, 1) | inferred |
| 221 | 0x80acdc | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0x122, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0x122, 4) | inferred |
| 222 | 0x80acdc | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0x122, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0x122, 4) | inferred |
| 223 | 0x80acdc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x122, 4) | inferred |
| 224 | 0x80acdc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x122, 4) | inferred |
| 225 | 0x80acdc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x122, 4) | inferred |
| 226 | 0x80acdc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x122, 4) | inferred |
| 227 | 0x80acdc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x122, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x122, 4) | inferred |
| 228 | 0x80acdc | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x122, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x122, 4) | inferred |
| 229 | 0x80acdc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x122, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x122, 4) | inferred |
| 230 | 0x80acdc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x122, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x122, 4) | inferred |
| 231 | 0x80acdc | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x122, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x122, 4) | inferred |
| 232 | 0x80acdc | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x122, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x122, 4) | inferred |
| 233 | 0x80acdc | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x122, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x122, 4) | inferred |
| 234 | 0x80ace0 | branch((ram, 0x80ad08, 1)) |  | (ram, 0x80ad08, 1) | inferred |
| 235 | 0x80ace0 | (unique, 0x1000016a, 4) = copy((ram, 0xe3dc28, 4)) | (unique, 0x1000016a, 4) | (ram, 0xe3dc28, 4) | inferred |
| 236 | 0x80ace4 | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 237 | 0x80ace4 | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0x153, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0x153, 4) | inferred |
| 238 | 0x80ace4 | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0x153, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0x153, 4) | inferred |
| 239 | 0x80ace4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x153, 4) | inferred |
| 240 | 0x80ace4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x153, 4) | inferred |
| 241 | 0x80ace4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x153, 4) | inferred |
| 242 | 0x80ace4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x153, 4) | inferred |
| 243 | 0x80ace4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x153, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x153, 4) | inferred |
| 244 | 0x80ace4 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x153, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x153, 4) | inferred |
| 245 | 0x80ace4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x153, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x153, 4) | inferred |
| 246 | 0x80ace4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x153, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x153, 4) | inferred |
| 247 | 0x80ace4 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x153, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x153, 4) | inferred |
| 248 | 0x80ace4 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x153, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x153, 4) | inferred |
| 249 | 0x80ace4 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x153, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x153, 4) | inferred |
| 250 | 0x80acf0 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0xe3dc28, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0xe3dc28, 4) | exact |
| 251 | 0x80acf4 | (register, 0x105, 1) = int_less((const, 0x7530, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x7530, 4), (unique, 0x79a00, 4) | inferred |
| 252 | 0x80acf8 | if ((register, 0x105, 1)) goto (ram, 0x80ad08, 1) |  | (ram, 0x80ad08, 1), (register, 0x105, 1) | inferred |
| 253 | 0x80acf8 | (unique, 0x1000016e, 4) = copy((ram, 0xe3dc28, 4)) | (unique, 0x1000016e, 4) | (ram, 0xe3dc28, 4) | inferred |
| 254 | 0x80ad00 | (ram, 0x31c730, 8)((const, 0x0, 1)) |  | (ram, 0x31c730, 8), (const, 0x0, 1) | inferred |
| 255 | 0x80ad00 | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0x168, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0x168, 4) | inferred |
| 256 | 0x80ad00 | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0x168, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0x168, 4) | inferred |
| 257 | 0x80ad00 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x168, 4) | inferred |
| 258 | 0x80ad00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x168, 4) | inferred |
| 259 | 0x80ad00 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x168, 4) | inferred |
| 260 | 0x80ad00 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x168, 4) | inferred |
| 261 | 0x80ad00 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x168, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x168, 4) | inferred |
| 262 | 0x80ad00 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x168, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x168, 4) | inferred |
| 263 | 0x80ad00 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x168, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x168, 4) | inferred |
| 264 | 0x80ad00 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x168, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x168, 4) | inferred |
| 265 | 0x80ad00 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x168, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x168, 4) | inferred |
| 266 | 0x80ad00 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x168, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x168, 4) | inferred |
| 267 | 0x80ad00 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x168, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x168, 4) | inferred |
| 268 | 0x80ad04 | (unique, 0x10000172, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000172, 4) | (register, 0x4000, 4) | inferred |
| 269 | 0x80ad08 | (ram, 0xe3dc20, 8) = phi((ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8), (ram, 0xe3dc20, 8) | inferred |
| 270 | 0x80ad08 | (ram, 0xe3dc28, 4) = phi((unique, 0x1000016a, 4), (unique, 0x1000016e, 4), (unique, 0x10000172, 4)) | (ram, 0xe3dc28, 4) | (unique, 0x1000016a, 4), (unique, 0x1000016e, 4), (unique, 0x100001... | inferred |
| 271 | 0x80ad08 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 272 | 0x80ad08 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 273 | 0x80ad08 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 274 | 0x80ad08 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 275 | 0x80ad08 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 276 | 0x80ad08 | (ram, 0x9be7ec, 1) = phi((ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | inferred |
| 277 | 0x80ad08 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 278 | 0x80ad08 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 279 | 0x80ad08 | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 280 | 0x80ad08 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 281 | 0x80ad08 | (ram, 0xe3d668, 4) = phi((ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | inferred |
| 282 | 0x80ad0c | (register, 0x108, 1) = int_notequal((ram, 0xe3d640, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (ram, 0xe3d640, 4), (const, 0x9, 4) | inferred |
| 283 | 0x80ad10 | if ((register, 0x108, 1)) goto (ram, 0x80ac88, 1) |  | (ram, 0x80ac88, 1), (register, 0x108, 1) | inferred |
| 284 | 0x80ad18 | (ram, 0x31db80, 8)((const, 0x1, 4)) |  | (ram, 0x31db80, 8), (const, 0x1, 4) | inferred |
| 285 | 0x80ad18 | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0x134, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0x134, 4) | inferred |
| 286 | 0x80ad18 | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0x134, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0x134, 4) | inferred |
| 287 | 0x80ad18 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x134, 4) | inferred |
| 288 | 0x80ad18 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x134, 4) | inferred |
| 289 | 0x80ad18 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x134, 4) | inferred |
| 290 | 0x80ad18 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x134, 4) | inferred |
| 291 | 0x80ad18 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x134, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x134, 4) | inferred |
| 292 | 0x80ad18 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x134, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x134, 4) | inferred |
| 293 | 0x80ad18 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x134, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x134, 4) | inferred |
| 294 | 0x80ad18 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x134, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x134, 4) | inferred |
| 295 | 0x80ad18 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x134, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x134, 4) | inferred |
| 296 | 0x80ad18 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x134, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x134, 4) | inferred |
| 297 | 0x80ad18 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x134, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x134, 4) | inferred |
| 298 | 0x80ad1c | branch((ram, 0x80ac88, 1)) |  | (ram, 0x80ac88, 1) | inferred |
| 299 | 0x80ad20 | (register, 0x4000, 1) = (ram, 0x32a0d0, 8)() | (register, 0x4000, 1) | (ram, 0x32a0d0, 8) | inferred |
| 300 | 0x80ad20 | (ram, 0xe3dc20, 8) = indirect((unique, 0x10000127, 8), (const, 0xbb, 4)) | (ram, 0xe3dc20, 8) | (unique, 0x10000127, 8), (const, 0xbb, 4) | inferred |
| 301 | 0x80ad20 | (ram, 0xe3dc28, 4) = indirect((unique, 0x1000012f, 4), (const, 0xbb, 4)) | (ram, 0xe3dc28, 4) | (unique, 0x1000012f, 4), (const, 0xbb, 4) | inferred |
| 302 | 0x80ad20 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x10000133, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000133, 8), (const, 0xbb, 4) | inferred |
| 303 | 0x80ad20 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000013b, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000013b, 4), (const, 0xbb, 4) | inferred |
| 304 | 0x80ad20 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x1000013f, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000013f, 4), (const, 0xbb, 4) | inferred |
| 305 | 0x80ad20 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000143, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000143, 8), (const, 0xbb, 4) | inferred |
| 306 | 0x80ad20 | (ram, 0x99a238, 8) = indirect((unique, 0x1000014b, 8), (const, 0xbb, 4)) | (ram, 0x99a238, 8) | (unique, 0x1000014b, 8), (const, 0xbb, 4) | inferred |
| 307 | 0x80ad20 | (ram, 0x9be7ec, 1) = indirect((unique, 0x10000153, 1), (const, 0xbb, 4)) | (ram, 0x9be7ec, 1) | (unique, 0x10000153, 1), (const, 0xbb, 4) | inferred |
| 308 | 0x80ad20 | (ram, 0xd9b328, 4) = indirect((unique, 0x10000154, 4), (const, 0xbb, 4)) | (ram, 0xd9b328, 4) | (unique, 0x10000154, 4), (const, 0xbb, 4) | inferred |
| 309 | 0x80ad20 | (ram, 0xd9b32c, 4) = indirect((unique, 0x10000158, 4), (const, 0xbb, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x10000158, 4), (const, 0xbb, 4) | inferred |
| 310 | 0x80ad20 | (ram, 0xd9b334, 4) = indirect((unique, 0x1000015c, 4), (const, 0xbb, 4)) | (ram, 0xd9b334, 4) | (unique, 0x1000015c, 4), (const, 0xbb, 4) | inferred |
| 311 | 0x80ad20 | (ram, 0xe3d640, 4) = indirect((unique, 0x10000160, 4), (const, 0xbb, 4)) | (ram, 0xe3d640, 4) | (unique, 0x10000160, 4), (const, 0xbb, 4) | inferred |
| 312 | 0x80ad20 | (ram, 0xe3d668, 4) = indirect((unique, 0x10000164, 4), (const, 0xbb, 4)) | (ram, 0xe3d668, 4) | (unique, 0x10000164, 4), (const, 0xbb, 4) | inferred |
| 313 | 0x80ad24 | if ((register, 0x4000, 1)) goto (ram, 0x80ac58, 1) |  | (ram, 0x80ac58, 1), (register, 0x4000, 1) | inferred |
| 314 | 0x80ad30 | (ram, 0x3206a0, 8)((const, 0x16, 4), (const, 0x0, 8)) |  | (ram, 0x3206a0, 8), (const, 0x16, 4), (const, 0x0, 8) | inferred |
| 315 | 0x80ad30 | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0xc4, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0xc4, 4) | inferred |
| 316 | 0x80ad30 | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0xc4, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0xc4, 4) | inferred |
| 317 | 0x80ad30 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc4, 4) | inferred |
| 318 | 0x80ad30 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc4, 4) | inferred |
| 319 | 0x80ad30 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xc4, 4) | inferred |
| 320 | 0x80ad30 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc4, 4) | inferred |
| 321 | 0x80ad30 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc4, 4) | inferred |
| 322 | 0x80ad30 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xc4, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xc4, 4) | inferred |
| 323 | 0x80ad30 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc4, 4) | inferred |
| 324 | 0x80ad30 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc4, 4) | inferred |
| 325 | 0x80ad30 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0xc4, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0xc4, 4) | inferred |
| 326 | 0x80ad30 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0xc4, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0xc4, 4) | inferred |
| 327 | 0x80ad30 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0xc4, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0xc4, 4) | inferred |
| 328 | 0x80ad3c | (ram, 0x3206a0, 8)((const, 0x19, 4), (const, 0x0, 8)) |  | (ram, 0x3206a0, 8), (const, 0x19, 4), (const, 0x0, 8) | inferred |
| 329 | 0x80ad3c | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0xc8, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0xc8, 4) | inferred |
| 330 | 0x80ad3c | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0xc8, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0xc8, 4) | inferred |
| 331 | 0x80ad3c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc8, 4) | inferred |
| 332 | 0x80ad3c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc8, 4) | inferred |
| 333 | 0x80ad3c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4) | inferred |
| 334 | 0x80ad3c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc8, 4) | inferred |
| 335 | 0x80ad3c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc8, 4) | inferred |
| 336 | 0x80ad3c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xc8, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xc8, 4) | inferred |
| 337 | 0x80ad3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc8, 4) | inferred |
| 338 | 0x80ad3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc8, 4) | inferred |
| 339 | 0x80ad3c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0xc8, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0xc8, 4) | inferred |
| 340 | 0x80ad3c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0xc8, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0xc8, 4) | inferred |
| 341 | 0x80ad3c | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0xc8, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0xc8, 4) | inferred |
| 342 | 0x80ad4c | (ram, 0x331790, 8)((ram, 0x99a238, 8)) |  | (ram, 0x331790, 8), (ram, 0x99a238, 8) | inferred |
| 343 | 0x80ad4c | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0xcf, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0xcf, 4) | inferred |
| 344 | 0x80ad4c | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0xcf, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0xcf, 4) | inferred |
| 345 | 0x80ad4c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xcf, 4) | inferred |
| 346 | 0x80ad4c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xcf, 4) | inferred |
| 347 | 0x80ad4c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xcf, 4) | inferred |
| 348 | 0x80ad4c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcf, 4) | inferred |
| 349 | 0x80ad4c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xcf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xcf, 4) | inferred |
| 350 | 0x80ad4c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xcf, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xcf, 4) | inferred |
| 351 | 0x80ad4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcf, 4) | inferred |
| 352 | 0x80ad4c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xcf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xcf, 4) | inferred |
| 353 | 0x80ad4c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0xcf, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0xcf, 4) | inferred |
| 354 | 0x80ad4c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0xcf, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0xcf, 4) | inferred |
| 355 | 0x80ad4c | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0xcf, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0xcf, 4) | inferred |
| 356 | 0x80ad50 | (ram, 0x323a60, 8)() |  | (ram, 0x323a60, 8) | inferred |
| 357 | 0x80ad50 | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0xd1, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0xd1, 4) | inferred |
| 358 | 0x80ad50 | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0xd1, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0xd1, 4) | inferred |
| 359 | 0x80ad50 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd1, 4) | inferred |
| 360 | 0x80ad50 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd1, 4) | inferred |
| 361 | 0x80ad50 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xd1, 4) | inferred |
| 362 | 0x80ad50 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd1, 4) | inferred |
| 363 | 0x80ad50 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd1, 4) | inferred |
| 364 | 0x80ad50 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xd1, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xd1, 4) | inferred |
| 365 | 0x80ad50 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd1, 4) | inferred |
| 366 | 0x80ad50 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd1, 4) | inferred |
| 367 | 0x80ad50 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0xd1, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0xd1, 4) | inferred |
| 368 | 0x80ad50 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0xd1, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0xd1, 4) | inferred |
| 369 | 0x80ad50 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0xd1, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0xd1, 4) | inferred |
| 370 | 0x80ad54 | (ram, 0x330190, 8)() |  | (ram, 0x330190, 8) | inferred |
| 371 | 0x80ad54 | (ram, 0xe3dc20, 8) = indirect((ram, 0xe3dc20, 8), (const, 0xd3, 4)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8), (const, 0xd3, 4) | inferred |
| 372 | 0x80ad54 | (ram, 0xe3dc28, 4) = indirect((ram, 0xe3dc28, 4), (const, 0xd3, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4), (const, 0xd3, 4) | inferred |
| 373 | 0x80ad54 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd3, 4) | inferred |
| 374 | 0x80ad54 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd3, 4) | inferred |
| 375 | 0x80ad54 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xd3, 4) | inferred |
| 376 | 0x80ad54 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | inferred |
| 377 | 0x80ad54 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd3, 4) | inferred |
| 378 | 0x80ad54 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0xd3, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0xd3, 4) | inferred |
| 379 | 0x80ad54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd3, 4) | inferred |
| 380 | 0x80ad54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd3, 4) | inferred |
| 381 | 0x80ad54 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0xd3, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0xd3, 4) | inferred |
| 382 | 0x80ad54 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0xd3, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0xd3, 4) | inferred |
| 383 | 0x80ad54 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0xd3, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0xd3, 4) | inferred |
| 384 | 0x80ad7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 385 | 0x80ad7c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 386 | 0x80ad7c | (ram, 0xe3dc20, 8) = copy((ram, 0xe3dc20, 8)) | (ram, 0xe3dc20, 8) | (ram, 0xe3dc20, 8) | inferred |
| 387 | 0x80ad7c | (ram, 0xe3dc28, 4) = copy((ram, 0xe3dc28, 4)) | (ram, 0xe3dc28, 4) | (ram, 0xe3dc28, 4) | inferred |
| 388 | 0x80ad7c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 389 | 0x80ad7c | (ram, 0x9be7ec, 1) = copy((ram, 0x9be7ec, 1)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1) | inferred |
| 390 | 0x80ad7c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 391 | 0x80ad7c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 392 | 0x80ad7c | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |
| 393 | 0x80ad7c | (ram, 0xe3d640, 4) = copy((ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4) | inferred |
| 394 | 0x80ad7c | (ram, 0xe3d668, 4) = copy((ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x80abb0\n0x80abf0"]
    BB1["Block 1\n0x80abf0\n0x80abf0"]
    BB2["Block 2\n0x80abf0\n0x80ac54"]
    BB3["Block 3\n0x80ac58\n0x80ac80"]
    BB4["Block 4\n0x80ac80\n0x80ac80"]
    BB5["Block 5\n0x80acac\n0x80acb0"]
    BB6["Block 6\n0x80acb4\n0x80acc4"]
    BB7["Block 7\n0x80ace4\n0x80acf8"]
    BB8["Block 8\n0x80acfc\n0x80ad04"]
    BB9["Block 9\n0x80acc8\n0x80ace0"]
    BB10["Block 10\n0x80ad08\n0x80ad10"]
    BB11["Block 11\n0x80ad14\n0x80ad1c"]
    BB12["Block 12\n0x80ac88\n0x80aca8"]
    BB13["Block 13\n0x80ad20\n0x80ad24"]
    BB14["Block 14\n0x80ad28\n0x80ad7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB4
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80abb0 | 0x80abf0 | 0 | 2 |
| 1 | 0x80abf0 | 0x80abf0 | 1 | 1 |
| 2 | 0x80abf0 | 0x80ac54 | 2 | 1 |
| 3 | 0x80ac58 | 0x80ac80 | 2 | 1 |
| 4 | 0x80ac80 | 0x80ac80 | 2 | 2 |
| 5 | 0x80acac | 0x80acb0 | 1 | 2 |
| 6 | 0x80acb4 | 0x80acc4 | 1 | 2 |
| 7 | 0x80ace4 | 0x80acf8 | 1 | 2 |
| 8 | 0x80acfc | 0x80ad04 | 1 | 1 |
| 9 | 0x80acc8 | 0x80ace0 | 1 | 1 |
| 10 | 0x80ad08 | 0x80ad10 | 3 | 2 |
| 11 | 0x80ad14 | 0x80ad1c | 1 | 1 |
| 12 | 0x80ac88 | 0x80aca8 | 2 | 1 |
| 13 | 0x80ad20 | 0x80ad24 | 2 | 2 |
| 14 | 0x80ad28 | 0x80ad7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x80abb0\n0x80ac57"]
    BB1["Block 1\n0x80ac58\n0x80ac83"]
    BB2["Block 2\n0x80ac84\n0x80ac87"]
    BB3["Block 3\n0x80ac88\n0x80acab"]
    BB4["Block 4\n0x80acac\n0x80acb3"]
    BB5["Block 5\n0x80acb4\n0x80acc7"]
    BB6["Block 6\n0x80acc8\n0x80ace3"]
    BB7["Block 7\n0x80ace4\n0x80acfb"]
    BB8["Block 8\n0x80acfc\n0x80ad07"]
    BB9["Block 9\n0x80ad08\n0x80ad13"]
    BB10["Block 10\n0x80ad14\n0x80ad1f"]
    BB11["Block 11\n0x80ad20\n0x80ad27"]
    BB12["Block 12\n0x80ad28\n0x80ad7f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB11
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB3
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80abb0 | 0x80ac57 | 42 |
| 1 | 0x80ac58 | 0x80ac83 | 11 |
| 2 | 0x80ac84 | 0x80ac87 | 1 |
| 3 | 0x80ac88 | 0x80acab | 9 |
| 4 | 0x80acac | 0x80acb3 | 2 |
| 5 | 0x80acb4 | 0x80acc7 | 5 |
| 6 | 0x80acc8 | 0x80ace3 | 7 |
| 7 | 0x80ace4 | 0x80acfb | 6 |
| 8 | 0x80acfc | 0x80ad07 | 3 |
| 9 | 0x80ad08 | 0x80ad13 | 3 |
| 10 | 0x80ad14 | 0x80ad1f | 3 |
| 11 | 0x80ad20 | 0x80ad27 | 2 |
| 12 | 0x80ad28 | 0x80ad7f | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 4 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | unused | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| call_arg | callee: (ram, 0x3206a0, 8) |
| call_arg | callee: (ram, 0x32a230, 8) |
| call_arg | callee: (ram, 0x326510, 8) |
| call_arg | callee: (ram, 0x32dda0, 8) |
| call_arg | callee: (ram, 0x32d670, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x330770, 8) |
| call_arg | callee: (ram, 0x31c730, 8) |
| call_arg | callee: (ram, 0x330770, 8) |
| call_arg | callee: (ram, 0x31c730, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x31c730, 8) |
| call_arg | callee: (ram, 0x31db80, 8) |
| call_arg | callee: (ram, 0x32a0d0, 8) |
| call_arg | callee: (ram, 0x3206a0, 8) |
| call_arg | callee: (ram, 0x3206a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| call_arg | callee: (ram, 0x323a60, 8) |
| call_arg | callee: (ram, 0x330190, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MainGameFunc["MainGameFunc"]
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    MainGameFunc -->|"call"| OS_TimeAccurate_callee
    srand_callee["srand"]
    MainGameFunc -->|"call"| srand_callee
    RsEventHandler_callee["RsEventHandler"]
    MainGameFunc -->|"call"| RsEventHandler_callee
    RsMouseSetPos_callee["RsMouseSetPos"]
    MainGameFunc -->|"call"| RsMouseSetPos_callee
    LIB_PointerGetCoordinates_callee["LIB_PointerGetCoordinates"]
    MainGameFunc -->|"call"| LIB_PointerGetCoordinates_callee
    DoGameState_callee["DoGameState"]
    MainGameFunc -->|"call"| DoGameState_callee
    SCCloudSaveStateUpdate_callee["SCCloudSaveStateUpdate"]
    MainGameFunc -->|"call"| SCCloudSaveStateUpdate_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    MainGameFunc -->|"call"| OS_TimeAccurate_callee
    OS_SystemCheckPause_callee["OS_SystemCheckPause"]
    MainGameFunc -->|"call"| OS_SystemCheckPause_callee
    updateUsage_callee["updateUsage"]
    MainGameFunc -->|"call"| updateUsage_callee
    OS_SystemCheckPause_callee["OS_SystemCheckPause"]
    MainGameFunc -->|"call"| OS_SystemCheckPause_callee
    updateUsage_callee["updateUsage"]
    MainGameFunc -->|"call"| updateUsage_callee
    OS_TimeMS_callee["OS_TimeMS"]
    MainGameFunc -->|"call"| OS_TimeMS_callee
    updateUsage_callee["updateUsage"]
    MainGameFunc -->|"call"| updateUsage_callee
    LIB_InputUpdate_callee["LIB_InputUpdate"]
    MainGameFunc -->|"call"| LIB_InputUpdate_callee
    DoGameRestart_callee["DoGameRestart"]
    MainGameFunc -->|"call"| DoGameRestart_callee
    RsEventHandler_callee["RsEventHandler"]
    MainGameFunc -->|"call"| RsEventHandler_callee
    RsEventHandler_callee["RsEventHandler"]
    MainGameFunc -->|"call"| RsEventHandler_callee
    Flush_callee["Flush"]
    MainGameFunc -->|"call"| Flush_callee
    Kill_callee["Kill"]
    MainGameFunc -->|"call"| Kill_callee
    Shutdown_callee["Shutdown"]
    MainGameFunc -->|"call"| Shutdown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x80abdc` | No | Yes | OS_TimeAccurate |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x80ac00` | No | Yes | srand |
| `RsEventHandler` | `—` | `0x3206a0` | `0x80ac20` | No | Yes | RsEventHandler |
| `RsMouseSetPos` | `—` | `0x32a230` | `0x80ac78` | No | Yes | RsMouseSetPos |
| `LIB_PointerGetCoordinates` | `—` | `0x326510` | `0x80ac98` | No | Yes | LIB_PointerGetCoordinates |
| `DoGameState` | `—` | `0x32dda0` | `0x80ac9c` | No | Yes | DoGameState |
| `SCCloudSaveStateUpdate` | `—` | `0x32d670` | `0x80aca0` | No | Yes | SCCloudSaveStateUpdate |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x80acb4` | No | Yes | OS_TimeAccurate |
| `OS_SystemCheckPause` | `—` | `0x330770` | `0x80acc0` | No | Yes | OS_SystemCheckPause |
| `updateUsage` | `—` | `0x31c730` | `0x80accc` | No | Yes | updateUsage |
| `OS_SystemCheckPause` | `—` | `0x330770` | `0x80acd4` | No | Yes | OS_SystemCheckPause |
| `updateUsage` | `—` | `0x31c730` | `0x80acdc` | No | Yes | updateUsage |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x80ace4` | No | Yes | OS_TimeMS |
| `updateUsage` | `—` | `0x31c730` | `0x80ad00` | No | Yes | updateUsage |
| `LIB_InputUpdate` | `—` | `0x31db80` | `0x80ad18` | No | Yes | LIB_InputUpdate |
| `DoGameRestart` | `—` | `0x32a0d0` | `0x80ad20` | No | Yes | DoGameRestart |
| `RsEventHandler` | `—` | `0x3206a0` | `0x80ad30` | No | Yes | RsEventHandler |
| `RsEventHandler` | `—` | `0x3206a0` | `0x80ad3c` | No | Yes | RsEventHandler |
| `Flush` | `RenderQueue` | `0x331790` | `0x80ad4c` | No | Yes | Flush |
| `Kill` | `RenderQueue` | `0x323a60` | `0x80ad50` | No | Yes | Kill |
| `Shutdown` | `CMemoryMgr` | `0x330190` | `0x80ad54` | No | Yes | Shutdown |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94aa40` | — | — | DATA | No | Yes |
| `0x887db8` | — | — | INDIRECTION | No | Yes |
| `0x910cd0` | — | — | DATA | No | Yes |
| `0x80af80` | OS_ApplicationTick | — | PARAM | No | Yes |
