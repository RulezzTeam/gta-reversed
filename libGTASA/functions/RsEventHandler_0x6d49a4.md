# Function: `RsEventHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d49a4` |
| **Signature** | `RsEventStatus RsEventHandler(RsEvent event, void * param)` |
| **Return Type** | `RsEventStatus` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x6d49a4` .. `0x6d4ab3` |

## Function Metadata

**Comment:**

skeleton.cpp:499
DWARF DIE: e674ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d49a4
 * Signature: RsEventStatus RsEventHandler(RsEvent event, void * param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AppEventHandler @ 0x32a8a0 | (global)
 * CALLEE: RsRwInitialize @ 0x6d4acc | (global)
 * CALLEE: RwEngineStop @ 0x32c3b0 | (global)
 * CALLEE: RwEngineClose @ 0x319720 | (global)
 * CALLEE: RwEngineTerm @ 0x323aa0 | (global)
 * CALLEE: psSelectDevice @ 0x32ca30 | (global)
 * CALLEE: psInitialize @ 0x3233a0 | (global)
 * CALLEE: psTerminate @ 0x321790 | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: RsEvent | RsEvent
 * TYPE: int | int
 * TYPE: RsEventStatus | RsEventStatus
 */

/* skeleton.cpp:499
   DWARF DIE: e674ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RsEventStatus RsEventHandler(RsEvent event,void *param)

{
  RsEventStatus RVar1;
  int iVar2;
  
                    /* Unresolved local var: RsEventStatus es@[???]
                       Unresolved local var: RsEventStatus result@[???] */
  RVar1 = AppEventHandler(event,param);
  if (event == rsQUITAPP) {
    RsGlobal.quit = 1;
  }
  if (RVar1 != rsEVENTNOTPROCESSED) {
    return RVar1;
  }
  RVar1 = rsEVENTNOTPROCESSED;
  switch(event) {
  case rsCOMMANDLINE:
                    /* Begin: inline RwBool rsCommandLine(RwChar * arg)
                       Begin: inline RsEventStatus RsEventHandler(RsEvent event, void * param) */
    AppEventHandler(rsFILELOAD,param);
    RVar1 = rsEVENTPROCESSED;
    break;
  case rsINITDEBUG:
  case rsREGISTERIMAGELOADER:
    RVar1 = rsEVENTPROCESSED;
    break;
  case rsRWINITIALIZE:
    iVar2 = RsRwInitialize(param);
    goto LAB_006d4a78;
  case rsRWTERMINATE:
                    /* Begin: inline void RsRwTerminate(void) */
    RwEngineStop();
    RwEngineClose();
    RwEngineTerm();
    RVar1 = rsEVENTPROCESSED;
    break;
  case rsSELECTDEVICE:
                    /* Begin: inline RwBool RsSelectDevice(void) */
    iVar2 = psSelectDevice();
    goto LAB_006d4a78;
  case rsINITIALIZE:
                    /* Begin: inline RwBool RsInitialize(void)
                       Unresolved local var: RwBool result@[???] */
    RsGlobal.appName = "GTA: San Andreas";
    RsGlobal.keyboard.inputDeviceType = rsKEYBOARD;
    RsGlobal.keyboard.used = 0;
    RsGlobal.keyboard.inputEventHandler = (RsInputEventHandler)0x0;
    RsGlobal.mouse.inputDeviceType = rsMOUSE;
    RsGlobal.mouse.used = 0;
    RsGlobal.mouse.inputEventHandler = (RsInputEventHandler)0x0;
    RsGlobal.maxFPS = 0x1e;
    RsGlobal.quit = 0;
    RsGlobal.screenWidth = 0x280;
    RsGlobal.screenHeight = 0x1e0;
    RsGlobal.pad.inputDeviceType = rsPAD;
    RsGlobal.pad.used = 0;
    RsGlobal.pad.inputEventHandler = (RsInputEventHandler)0x0;
    iVar2 = psInitialize();
LAB_006d4a78:
    RVar1 = (RsEventStatus)(iVar2 != 0);
    break;
  case rsTERMINATE:
                    /* Begin: inline void RsTerminate(void) */
    psTerminate();
    RVar1 = rsEVENTPROCESSED;
    break;
  case rsPREINITCOMMANDLINE:
                    /* Begin: inline RwBool rsPreInitCommandLine(RwChar * arg) */
    iVar2 = strcmp(param,"-vms");
    RVar1 = (RsEventStatus)(iVar2 == 0);
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d49b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a8a0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x6d49b8` | **INDIRECT** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6d49b8` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6d49b8` | **INDIRECT** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6d49b8` | **INDIRECT** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6d49b8` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6d49b8` | **INDIRECT** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6d49b8` | **INDIRECT** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6d49b8` | **INDIRECT** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6d49b8` | **INDIRECT** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6d49bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1e, 4)` | Integer equality comparison (==) |
| 11 | `0x6d49c0` | **CBRANCH** | `` | `(ram, 0x6d49d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d49d0` | **SUBPIECE** | `(ram, 0xd9b330, 4)` | `(ram, 0xd9b330, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x6d49d0` | **PIECE** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b334, 4), (ram, 0xd9b330, 4)` | Concatenate two values into a larger one |
| 14 | `0x6d49d0` | **COPY** | `(ram, 0xd9b334, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 15 | `0x6d49d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 16 | `0x6d49d4` | **MULTIEQUAL** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (ram, 0xd9b330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6d49d8` | **CBRANCH** | `` | `(ram, 0x6d4aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d49f8` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 19 | `0x6d49f8` | **COPY** | `(unique, 0x1000008b, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 20 | `0x6d49fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x6d4a00` | **BRANCH** | `` | `(ram, 0x6d4aa8, 1)` | Unconditional jump to target address |
| 22 | `0x6d4a0c` | **CALL** | `` | `(ram, 0x32a8a0, 8), (const, 0x2, 4), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x6d4a0c` | **INDIRECT** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6d4a0c` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6d4a0c` | **INDIRECT** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6d4a0c` | **INDIRECT** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6d4a0c` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6d4a0c` | **INDIRECT** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6d4a0c` | **INDIRECT** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6d4a0c` | **INDIRECT** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6d4a0c` | **INDIRECT** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6d4a10` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 33 | `0x6d4a14` | **BRANCH** | `` | `(ram, 0x6d4aa8, 1)` | Unconditional jump to target address |
| 34 | `0x6d4a1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d4acc, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x6d4a1c` | **INDIRECT** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6d4a1c` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6d4a1c` | **INDIRECT** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6d4a1c` | **INDIRECT** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6d4a1c` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6d4a1c` | **INDIRECT** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6d4a1c` | **INDIRECT** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d4a1c` | **INDIRECT** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6d4a1c` | **INDIRECT** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6d4a20` | **BRANCH** | `` | `(ram, 0x6d4a78, 1)` | Unconditional jump to target address |
| 45 | `0x6d4a24` | **CALL** | `` | `(ram, 0x32c3b0, 8)` | Direct function call |
| 46 | `0x6d4a24` | **INDIRECT** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6d4a24` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6d4a24` | **INDIRECT** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6d4a24` | **INDIRECT** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6d4a24` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6d4a24` | **INDIRECT** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6d4a24` | **INDIRECT** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6d4a24` | **INDIRECT** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6d4a24` | **INDIRECT** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6d4a28` | **CALL** | `` | `(ram, 0x319720, 8)` | Direct function call |
| 56 | `0x6d4a28` | **INDIRECT** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6d4a28` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6d4a28` | **INDIRECT** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6d4a28` | **INDIRECT** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6d4a28` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6d4a28` | **INDIRECT** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6d4a28` | **INDIRECT** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6d4a28` | **INDIRECT** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6d4a28` | **INDIRECT** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6d4a2c` | **CALL** | `` | `(ram, 0x323aa0, 8)` | Direct function call |
| 66 | `0x6d4a2c` | **INDIRECT** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6d4a2c` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6d4a2c` | **INDIRECT** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6d4a2c` | **INDIRECT** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6d4a2c` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6d4a2c` | **INDIRECT** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6d4a2c` | **INDIRECT** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6d4a2c` | **INDIRECT** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6d4a2c` | **INDIRECT** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6d4a30` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 76 | `0x6d4a34` | **BRANCH** | `` | `(ram, 0x6d4aa8, 1)` | Unconditional jump to target address |
| 77 | `0x6d4a38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ca30, 8)` | Direct function call |
| 78 | `0x6d4a38` | **INDIRECT** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6d4a38` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6d4a38` | **INDIRECT** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6d4a38` | **INDIRECT** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6d4a38` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6d4a38` | **INDIRECT** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6d4a38` | **INDIRECT** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6d4a38` | **INDIRECT** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6d4a38` | **INDIRECT** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6d4a3c` | **BRANCH** | `` | `(ram, 0x6d4a78, 1)` | Unconditional jump to target address |
| 88 | `0x6d4a60` | **COPY** | `(ram, 0xd9b320, 8)` | `(const, 0x85ec39, 8)` | Direct copy/assignment of a value |
| 89 | `0x6d4a64` | **COPY** | `(ram, 0xd9b348, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x6d4a64` | **PIECE** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b344, 4), (ram, 0xd9b340, 4)` | Concatenate two values into a larger one |
| 91 | `0x6d4a64` | **COPY** | `(ram, 0xd9b340, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x6d4a64` | **COPY** | `(ram, 0xd9b344, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x6d4a68` | **COPY** | `(ram, 0xd9b358, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x6d4a68` | **PIECE** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b354, 4), (ram, 0xd9b350, 4)` | Concatenate two values into a larger one |
| 95 | `0x6d4a68` | **COPY** | `(ram, 0xd9b350, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 96 | `0x6d4a68` | **COPY** | `(ram, 0xd9b354, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x6d4a6c` | **PIECE** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b334, 4), (ram, 0xd9b330, 4)` | Concatenate two values into a larger one |
| 98 | `0x6d4a6c` | **COPY** | `(ram, 0xd9b330, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 99 | `0x6d4a6c` | **COPY** | `(ram, 0xd9b334, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x6d4a6c` | **PIECE** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b328, 4)` | Concatenate two values into a larger one |
| 101 | `0x6d4a6c` | **COPY** | `(ram, 0xd9b328, 4)` | `(const, 0x280, 4)` | Direct copy/assignment of a value |
| 102 | `0x6d4a6c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(const, 0x1e0, 4)` | Direct copy/assignment of a value |
| 103 | `0x6d4a70` | **COPY** | `(ram, 0xd9b368, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x6d4a70` | **PIECE** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b364, 4), (ram, 0xd9b360, 4)` | Concatenate two values into a larger one |
| 105 | `0x6d4a70` | **COPY** | `(ram, 0xd9b360, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 106 | `0x6d4a70` | **COPY** | `(ram, 0xd9b364, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x6d4a74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3233a0, 8)` | Direct function call |
| 108 | `0x6d4a74` | **INDIRECT** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6d4a74` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6d4a74` | **INDIRECT** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6d4a74` | **INDIRECT** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6d4a74` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6d4a74` | **INDIRECT** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6d4a74` | **INDIRECT** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6d4a74` | **INDIRECT** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6d4a74` | **INDIRECT** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6d4a78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x6d4a78` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6d4a78` | **MULTIEQUAL** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0xd9b320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6d4a78` | **MULTIEQUAL** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0xd9b328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6d4a78` | **MULTIEQUAL** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0xd9b330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6d4a78` | **MULTIEQUAL** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0xd9b340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6d4a78` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6d4a78` | **MULTIEQUAL** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0xd9b350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6d4a78` | **MULTIEQUAL** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0xd9b358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6d4a78` | **MULTIEQUAL** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0xd9b360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6d4a78` | **MULTIEQUAL** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0xd9b368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6d4a7c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x6d4a80` | **BRANCH** | `` | `(ram, 0x6d4aa8, 1)` | Unconditional jump to target address |
| 130 | `0x6d4a84` | **CALL** | `` | `(ram, 0x321790, 8)` | Direct function call |
| 131 | `0x6d4a84` | **INDIRECT** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6d4a84` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6d4a84` | **INDIRECT** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6d4a84` | **INDIRECT** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6d4a84` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6d4a84` | **INDIRECT** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6d4a84` | **INDIRECT** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6d4a84` | **INDIRECT** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6d4a84` | **INDIRECT** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6d4a88` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 141 | `0x6d4a8c` | **BRANCH** | `` | `(ram, 0x6d4aa8, 1)` | Unconditional jump to target address |
| 142 | `0x6d4a9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000083, 8)` | Direct function call |
| 143 | `0x6d4a9c` | **INDIRECT** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6d4a9c` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6d4a9c` | **INDIRECT** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6d4a9c` | **INDIRECT** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6d4a9c` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6d4a9c` | **INDIRECT** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6d4a9c` | **INDIRECT** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6d4a9c` | **INDIRECT** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6d4a9c` | **INDIRECT** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6d4a9c` | **COPY** | `(unique, 0x10000083, 8)` | `(const, 0x85ecfb, 8)` | Direct copy/assignment of a value |
| 153 | `0x6d4aa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 154 | `0x6d4aa4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x6d4aa8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000008b, 4), (register, 0x4000, 4), (register, 0x4000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6d4aa8` | **MULTIEQUAL** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6d4aa8` | **MULTIEQUAL** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6d4aa8` | **MULTIEQUAL** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6d4aa8` | **MULTIEQUAL** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6d4aa8` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6d4aa8` | **MULTIEQUAL** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6d4aa8` | **MULTIEQUAL** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6d4aa8` | **MULTIEQUAL** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6d4aa8` | **MULTIEQUAL** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6d4ab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 166 | `0x6d4ab0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 167 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8)` | Direct copy/assignment of a value |
| 168 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8)` | Direct copy/assignment of a value |
| 169 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8)` | Direct copy/assignment of a value |
| 170 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8)` | Direct copy/assignment of a value |
| 171 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8)` | Direct copy/assignment of a value |
| 172 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8)` | Direct copy/assignment of a value |
| 173 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8)` | Direct copy/assignment of a value |
| 174 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8)` | Direct copy/assignment of a value |
| 175 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8)` | Direct copy/assignment of a value |
| 176 | `0x6d4ab0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 177 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8)` | Direct copy/assignment of a value |
| 178 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8)` | Direct copy/assignment of a value |
| 179 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8)` | Direct copy/assignment of a value |
| 180 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8)` | Direct copy/assignment of a value |
| 181 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8)` | Direct copy/assignment of a value |
| 182 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8)` | Direct copy/assignment of a value |
| 183 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8)` | Direct copy/assignment of a value |
| 184 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8)` | Direct copy/assignment of a value |
| 185 | `0x6d4ab0` | **COPY** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8)` | Direct copy/assignment of a value |
| 186 | `0x6d4ab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param | (register, 0x4008, 8) | ? | — | 22 | 211 | 189 |
| event | (register, 0x4000, 4) | ? | — | 22 | 90 | 68 |
| iVar2 | (register, 0x4000, 4) | ? | — | 116 | 122 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 183 | 597 | 414 |
| iVar2 | (register, 0x4000, 4) | ? | — | 177 | 597 | 420 |
| iVar2 | (register, 0x4000, 4) | ? | — | 192 | 597 | 405 |
| iVar2 | (register, 0x4000, 4) | ? | — | 204 | 597 | 393 |
| RVar1 | (unique, 0x1000008b, 4) | ? | — | 586 | 795 | 209 |
| RVar1 | (register, 0x4000, 4) | ? | — | 22 | 784 | 762 |
| RVar1 | (register, 0x4000, 4) | ? | — | 407 | 586 | 179 |
| RVar1 | (register, 0x4000, 4) | ? | — | 127 | 586 | 459 |
| RVar1 | (register, 0x4000, 4) | ? | — | 586 | 590 | 4 |
| RVar1 | (register, 0x4000, 4) | ? | — | 189 | 586 | 397 |
| RVar1 | (register, 0x4000, 4) | ? | — | 586 | 589 | 3 |
| RVar1 | (register, 0x4000, 4) | ? | — | 586 | 588 | 2 |
| RVar1 | (register, 0x4000, 4) | ? | — | 586 | 587 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | void * | 1 |
| event | RsEvent | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| event | RsEvent | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| RVar1 | RsEventStatus | (register, 0x4000, 4) |
| RVar1 | RsEventStatus | (register, 0x4000, 4) |
| RVar1 | RsEventStatus | (register, 0x4000, 4) |
| RVar1 | RsEventStatus | (register, 0x4000, 4) |
| RVar1 | RsEventStatus | (register, 0x4000, 4) |
| RVar1 | RsEventStatus | (register, 0x4000, 4) |
| RVar1 | RsEventStatus | (register, 0x4000, 4) |
| RVar1 | RsEventStatus | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x6d4a78 | INT_NOTEQUAL@0x6d4a78 |
| RVar1 | (register, 0x4000, 4) | 0x6d4aa8 | COPY@0x6d4ab0 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 36

## Decompiler AST

Nodes: 390 | Edges: 389

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d49a4 | — |
| block_1 | BlockNode | B1 | 0x6d49c4 | — |
| block_2 | BlockNode | B2 | 0x6d49d4 | — |
| block_3 | BlockNode | B3 | 0x6d4aa8 | — |
| block_4 | BlockNode | B4 | 0x6d49dc | — |
| block_5 | BlockNode | B5 | 0x6d4a90 | — |
| block_6 | BlockNode | B6 | 0x6d4a84 | — |
| block_7 | BlockNode | B7 | 0x6d4a40 | — |
| block_8 | BlockNode | B8 | 0x6d4a38 | — |
| block_9 | BlockNode | B9 | 0x6d4a24 | — |
| block_10 | BlockNode | B10 | 0x6d4a18 | — |
| block_11 | BlockNode | B11 | 0x6d4a78 | — |
| block_12 | BlockNode | B12 | 0x6d49fc | — |
| block_13 | BlockNode | B13 | 0x6d4a04 | — |
| block_14 | BlockNode | B14 | 0x6d4aa8 | — |
| stmt_0 | StmtNode | call | 0x6d49b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32a8a0, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x6d49b8 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d49b8 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d49b8 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d49b8 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d49b8 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d49b8 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d49b8 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d49b8 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8), (const, 0x16, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d49b8 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8), (const, 0x16, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d49bc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6d49c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6d49d4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d49d0 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b330, 4) (ram, 0xd9b330, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d49d0 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b334, 4), (ram, 0xd9b330, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d49d0 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b334, 4) (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d49d4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d49d4 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (ram, 0xd9b330, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6d49d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6d4aa8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6d49f8 | 18 |
| expr_37 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d49f8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008b, 4) (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d49fc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6d4a00 | 21 |
| expr_43 | ExprNode | None (ram, 0x6d4aa8, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6d4a0c | 22 |
| expr_45 | ExprNode | None (ram, 0x32a8a0, 8), (const, 0x2, 4), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d4a0c | 23 |
| expr_47 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8), (const, 0xd3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d4a0c | 24 |
| expr_49 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xd3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d4a0c | 25 |
| expr_51 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (const, 0xd3, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d4a0c | 26 |
| expr_53 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8), (const, 0xd3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d4a0c | 27 |
| expr_55 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0xd3, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d4a0c | 28 |
| expr_57 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8), (const, 0xd3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d4a0c | 29 |
| expr_59 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8), (const, 0xd3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d4a0c | 30 |
| expr_61 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8), (const, 0xd3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d4a0c | 31 |
| expr_63 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8), (const, 0xd3, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d4a10 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6d4a14 | 33 |
| expr_67 | ExprNode | None (ram, 0x6d4aa8, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6d4a1c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x6d4acc, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d4a1c | 35 |
| expr_71 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8), (const, 0xcc, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d4a1c | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xcc, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d4a1c | 37 |
| expr_75 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (const, 0xcc, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d4a1c | 38 |
| expr_77 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8), (const, 0xcc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d4a1c | 39 |
| expr_79 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0xcc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d4a1c | 40 |
| expr_81 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8), (const, 0xcc, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d4a1c | 41 |
| expr_83 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8), (const, 0xcc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d4a1c | 42 |
| expr_85 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8), (const, 0xcc, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d4a1c | 43 |
| expr_87 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8), (const, 0xcc, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6d4a20 | 44 |
| expr_89 | ExprNode | None (ram, 0x6d4a78, 1) | — | — |
| stmt_90 | StmtNode | call | 0x6d4a24 | 45 |
| expr_91 | ExprNode | None (ram, 0x32c3b0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d4a24 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8), (const, 0xc3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d4a24 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xc3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d4a24 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (const, 0xc3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d4a24 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8), (const, 0xc3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d4a24 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0xc3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d4a24 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8), (const, 0xc3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d4a24 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8), (const, 0xc3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d4a24 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8), (const, 0xc3, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d4a24 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8), (const, 0xc3, 4) | — | — |
| stmt_110 | StmtNode | call | 0x6d4a28 | 55 |
| expr_111 | ExprNode | None (ram, 0x319720, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d4a28 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8), (const, 0xc5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d4a28 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xc5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d4a28 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (const, 0xc5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d4a28 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8), (const, 0xc5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d4a28 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0xc5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d4a28 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8), (const, 0xc5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d4a28 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8), (const, 0xc5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d4a28 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8), (const, 0xc5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d4a28 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8), (const, 0xc5, 4) | — | — |
| stmt_130 | StmtNode | call | 0x6d4a2c | 65 |
| expr_131 | ExprNode | None (ram, 0x323aa0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d4a2c | 66 |
| expr_133 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8), (const, 0xc7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d4a2c | 67 |
| expr_135 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xc7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d4a2c | 68 |
| expr_137 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (const, 0xc7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d4a2c | 69 |
| expr_139 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8), (const, 0xc7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d4a2c | 70 |
| expr_141 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0xc7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d4a2c | 71 |
| expr_143 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8), (const, 0xc7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d4a2c | 72 |
| expr_145 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8), (const, 0xc7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d4a2c | 73 |
| expr_147 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8), (const, 0xc7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d4a2c | 74 |
| expr_149 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8), (const, 0xc7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d4a30 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x6d4a34 | 76 |
| expr_153 | ExprNode | None (ram, 0x6d4aa8, 1) | — | — |
| stmt_154 | StmtNode | call | 0x6d4a38 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x32ca30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d4a38 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8), (const, 0xc0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d4a38 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xc0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d4a38 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (const, 0xc0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d4a38 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8), (const, 0xc0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d4a38 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0xc0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d4a38 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8), (const, 0xc0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d4a38 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8), (const, 0xc0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d4a38 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8), (const, 0xc0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d4a38 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8), (const, 0xc0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6d4a3c | 87 |
| expr_175 | ExprNode | None (ram, 0x6d4a78, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d4a60 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b320, 8) (const, 0x85ec39, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d4a64 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b348, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d4a64 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b344, 4), (ram, 0xd9b340, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d4a64 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b340, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d4a64 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b344, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d4a68 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b358, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d4a68 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b354, 4), (ram, 0xd9b350, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d4a68 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b350, 4) (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d4a68 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b354, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d4a6c | 97 |
| expr_195 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b334, 4), (ram, 0xd9b330, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d4a6c | 98 |
| expr_197 | ExprNode | (ram, 0xd9b330, 4) (const, 0x1e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d4a6c | 99 |
| expr_199 | ExprNode | (ram, 0xd9b334, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d4a6c | 100 |
| expr_201 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b32c, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d4a6c | 101 |
| expr_203 | ExprNode | (ram, 0xd9b328, 4) (const, 0x280, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d4a6c | 102 |
| expr_205 | ExprNode | (ram, 0xd9b32c, 4) (const, 0x1e0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d4a70 | 103 |
| expr_207 | ExprNode | (ram, 0xd9b368, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d4a70 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b364, 4), (ram, 0xd9b360, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d4a70 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b360, 4) (const, 0x2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d4a70 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b364, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | call | 0x6d4a74 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (ram, 0x3233a0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d4a74 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8), (const, 0xb1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d4a74 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0xb1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d4a74 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (const, 0xb1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d4a74 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8), (const, 0xb1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d4a74 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0xb1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d4a74 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8), (const, 0xb1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d4a74 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8), (const, 0xb1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d4a74 | 115 |
| expr_231 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8), (const, 0xb1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d4a74 | 116 |
| expr_233 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8), (const, 0xb1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d4a78 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d4a78 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_238 | StmtNode | assignment | 0x6d4a78 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0xd9b320, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d4a78 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0xd9b328, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d4a78 | 121 |
| expr_243 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0xd9b330, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d4a78 | 122 |
| expr_245 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0xd9b340, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d4a78 | 123 |
| expr_247 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d4a78 | 124 |
| expr_249 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0xd9b350, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d4a78 | 125 |
| expr_251 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0xd9b358, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d4a78 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0xd9b360, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d4a78 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0xd9b368, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d4a7c | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x6d4a80 | 129 |
| expr_259 | ExprNode | None (ram, 0x6d4aa8, 1) | — | — |
| stmt_260 | StmtNode | call | 0x6d4a84 | 130 |
| expr_261 | ExprNode | None (ram, 0x321790, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d4a84 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8), (const, 0x81, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d4a84 | 132 |
| expr_265 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0x81, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d4a84 | 133 |
| expr_267 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (const, 0x81, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d4a84 | 134 |
| expr_269 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8), (const, 0x81, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d4a84 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x81, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d4a84 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8), (const, 0x81, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d4a84 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8), (const, 0x81, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d4a84 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8), (const, 0x81, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d4a84 | 139 |
| expr_279 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8), (const, 0x81, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d4a88 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x6d4a8c | 141 |
| expr_283 | ExprNode | None (ram, 0x6d4aa8, 1) | — | — |
| stmt_284 | StmtNode | call | 0x6d4a9c | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_286 | StmtNode | assignment | 0x6d4a9c | 143 |
| expr_287 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8), (const, 0x74, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d4a9c | 144 |
| expr_289 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0x74, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d4a9c | 145 |
| expr_291 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (const, 0x74, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d4a9c | 146 |
| expr_293 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8), (const, 0x74, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d4a9c | 147 |
| expr_295 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x74, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d4a9c | 148 |
| expr_297 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8), (const, 0x74, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d4a9c | 149 |
| expr_299 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8), (const, 0x74, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d4a9c | 150 |
| expr_301 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8), (const, 0x74, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d4a9c | 151 |
| expr_303 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8), (const, 0x74, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d4a9c | 152 |
| expr_305 | ExprNode | (unique, 0x10000083, 8) (const, 0x85ecfb, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d4aa0 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d4aa4 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d4aa8 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (unique, 0x1000008b, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_312 | StmtNode | assignment | 0x6d4aa8 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0xd9b320, 8)... | — | — |
| stmt_314 | StmtNode | assignment | 0x6d4aa8 | 157 |
| expr_315 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0xd9b328, 8)... | — | — |
| stmt_316 | StmtNode | assignment | 0x6d4aa8 | 158 |
| expr_317 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0xd9b330, 8)... | — | — |
| stmt_318 | StmtNode | assignment | 0x6d4aa8 | 159 |
| expr_319 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0xd9b340, 8)... | — | — |
| stmt_320 | StmtNode | assignment | 0x6d4aa8 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8)... | — | — |
| stmt_322 | StmtNode | assignment | 0x6d4aa8 | 161 |
| expr_323 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0xd9b350, 8)... | — | — |
| stmt_324 | StmtNode | assignment | 0x6d4aa8 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0xd9b358, 8)... | — | — |
| stmt_326 | StmtNode | assignment | 0x6d4aa8 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0xd9b360, 8)... | — | — |
| stmt_328 | StmtNode | assignment | 0x6d4aa8 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0xd9b368, 8)... | — | — |
| stmt_330 | StmtNode | return | 0x6d4ab0 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d4ab0 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d4ab0 | 167 |
| expr_335 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d4ab0 | 168 |
| expr_337 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d4ab0 | 169 |
| expr_339 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d4ab0 | 170 |
| expr_341 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d4ab0 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d4ab0 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d4ab0 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d4ab0 | 174 |
| expr_349 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d4ab0 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d4ab0 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d4ab0 | 177 |
| expr_355 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d4ab0 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d4ab0 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d4ab0 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d4ab0 | 181 |
| expr_363 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d4ab0 | 182 |
| expr_365 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d4ab0 | 183 |
| expr_367 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d4ab0 | 184 |
| expr_369 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d4ab0 | 185 |
| expr_371 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8) | — | — |
| stmt_372 | StmtNode | return | 0x6d4ab0 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d49b8 | (register, 0x4000, 4) = (ram, 0x32a8a0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32a8a0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x6d49b8 | (ram, 0xd9b320, 8) = indirect((ram, 0xd9b320, 8), (const, 0x16, 4)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8), (const, 0x16, 4) | inferred |
| 2 | 0x6d49b8 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0x16, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0x16, 4) | inferred |
| 3 | 0x6d49b8 | (ram, 0xd9b330, 8) = indirect((ram, 0xd9b330, 8), (const, 0x16, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (const, 0x16, 4) | inferred |
| 4 | 0x6d49b8 | (ram, 0xd9b340, 8) = indirect((ram, 0xd9b340, 8), (const, 0x16, 4)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8), (const, 0x16, 4) | inferred |
| 5 | 0x6d49b8 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x16, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x16, 4) | inferred |
| 6 | 0x6d49b8 | (ram, 0xd9b350, 8) = indirect((ram, 0xd9b350, 8), (const, 0x16, 4)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8), (const, 0x16, 4) | inferred |
| 7 | 0x6d49b8 | (ram, 0xd9b358, 8) = indirect((ram, 0xd9b358, 8), (const, 0x16, 4)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8), (const, 0x16, 4) | inferred |
| 8 | 0x6d49b8 | (ram, 0xd9b360, 8) = indirect((ram, 0xd9b360, 8), (const, 0x16, 4)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8), (const, 0x16, 4) | inferred |
| 9 | 0x6d49b8 | (ram, 0xd9b368, 8) = indirect((ram, 0xd9b368, 8), (const, 0x16, 4)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8), (const, 0x16, 4) | inferred |
| 10 | 0x6d49bc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1e, 4) | inferred |
| 11 | 0x6d49c0 | if ((register, 0x108, 1)) goto (ram, 0x6d49d4, 1) |  | (ram, 0x6d49d4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6d49d0 | (ram, 0xd9b330, 4) = subpiece((ram, 0xd9b330, 8), (const, 0x0, 8)) | (ram, 0xd9b330, 4) | (ram, 0xd9b330, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6d49d0 | (ram, 0xd9b330, 8) = piece((ram, 0xd9b334, 4), (ram, 0xd9b330, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b334, 4), (ram, 0xd9b330, 4) | inferred |
| 14 | 0x6d49d0 | (ram, 0xd9b334, 4) = copy((const, 0x1, 4)) | (ram, 0xd9b334, 4) | (const, 0x1, 4) | inferred |
| 15 | 0x6d49d4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 16 | 0x6d49d4 | (ram, 0xd9b330, 8) = phi((ram, 0xd9b330, 8), (ram, 0xd9b330, 8)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (ram, 0xd9b330, 8) | inferred |
| 17 | 0x6d49d8 | if ((register, 0x108, 1)) goto (ram, 0x6d4aa8, 1) |  | (ram, 0x6d4aa8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6d49f8 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 19 | 0x6d49f8 | (unique, 0x1000008b, 4) = copy((const, 0x2, 4)) | (unique, 0x1000008b, 4) | (const, 0x2, 4) | inferred |
| 20 | 0x6d49fc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 21 | 0x6d4a00 | branch((ram, 0x6d4aa8, 1)) |  | (ram, 0x6d4aa8, 1) | inferred |
| 22 | 0x6d4a0c | (ram, 0x32a8a0, 8)((const, 0x2, 4), (register, 0x4008, 8)) |  | (ram, 0x32a8a0, 8), (const, 0x2, 4), (register, 0x4008, 8) | inferred |
| 23 | 0x6d4a0c | (ram, 0xd9b320, 8) = indirect((ram, 0xd9b320, 8), (const, 0xd3, 4)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8), (const, 0xd3, 4) | inferred |
| 24 | 0x6d4a0c | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xd3, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xd3, 4) | inferred |
| 25 | 0x6d4a0c | (ram, 0xd9b330, 8) = indirect((ram, 0xd9b330, 8), (const, 0xd3, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (const, 0xd3, 4) | inferred |
| 26 | 0x6d4a0c | (ram, 0xd9b340, 8) = indirect((ram, 0xd9b340, 8), (const, 0xd3, 4)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8), (const, 0xd3, 4) | inferred |
| 27 | 0x6d4a0c | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0xd3, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0xd3, 4) | inferred |
| 28 | 0x6d4a0c | (ram, 0xd9b350, 8) = indirect((ram, 0xd9b350, 8), (const, 0xd3, 4)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8), (const, 0xd3, 4) | inferred |
| 29 | 0x6d4a0c | (ram, 0xd9b358, 8) = indirect((ram, 0xd9b358, 8), (const, 0xd3, 4)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8), (const, 0xd3, 4) | inferred |
| 30 | 0x6d4a0c | (ram, 0xd9b360, 8) = indirect((ram, 0xd9b360, 8), (const, 0xd3, 4)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8), (const, 0xd3, 4) | inferred |
| 31 | 0x6d4a0c | (ram, 0xd9b368, 8) = indirect((ram, 0xd9b368, 8), (const, 0xd3, 4)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8), (const, 0xd3, 4) | inferred |
| 32 | 0x6d4a10 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 33 | 0x6d4a14 | branch((ram, 0x6d4aa8, 1)) |  | (ram, 0x6d4aa8, 1) | inferred |
| 34 | 0x6d4a1c | (register, 0x4000, 4) = (ram, 0x6d4acc, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x6d4acc, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x6d4a1c | (ram, 0xd9b320, 8) = indirect((ram, 0xd9b320, 8), (const, 0xcc, 4)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8), (const, 0xcc, 4) | inferred |
| 36 | 0x6d4a1c | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xcc, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xcc, 4) | inferred |
| 37 | 0x6d4a1c | (ram, 0xd9b330, 8) = indirect((ram, 0xd9b330, 8), (const, 0xcc, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (const, 0xcc, 4) | inferred |
| 38 | 0x6d4a1c | (ram, 0xd9b340, 8) = indirect((ram, 0xd9b340, 8), (const, 0xcc, 4)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8), (const, 0xcc, 4) | inferred |
| 39 | 0x6d4a1c | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0xcc, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0xcc, 4) | inferred |
| 40 | 0x6d4a1c | (ram, 0xd9b350, 8) = indirect((ram, 0xd9b350, 8), (const, 0xcc, 4)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8), (const, 0xcc, 4) | inferred |
| 41 | 0x6d4a1c | (ram, 0xd9b358, 8) = indirect((ram, 0xd9b358, 8), (const, 0xcc, 4)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8), (const, 0xcc, 4) | inferred |
| 42 | 0x6d4a1c | (ram, 0xd9b360, 8) = indirect((ram, 0xd9b360, 8), (const, 0xcc, 4)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8), (const, 0xcc, 4) | inferred |
| 43 | 0x6d4a1c | (ram, 0xd9b368, 8) = indirect((ram, 0xd9b368, 8), (const, 0xcc, 4)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8), (const, 0xcc, 4) | inferred |
| 44 | 0x6d4a20 | branch((ram, 0x6d4a78, 1)) |  | (ram, 0x6d4a78, 1) | inferred |
| 45 | 0x6d4a24 | (ram, 0x32c3b0, 8)() |  | (ram, 0x32c3b0, 8) | inferred |
| 46 | 0x6d4a24 | (ram, 0xd9b320, 8) = indirect((ram, 0xd9b320, 8), (const, 0xc3, 4)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8), (const, 0xc3, 4) | inferred |
| 47 | 0x6d4a24 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xc3, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xc3, 4) | inferred |
| 48 | 0x6d4a24 | (ram, 0xd9b330, 8) = indirect((ram, 0xd9b330, 8), (const, 0xc3, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (const, 0xc3, 4) | inferred |
| 49 | 0x6d4a24 | (ram, 0xd9b340, 8) = indirect((ram, 0xd9b340, 8), (const, 0xc3, 4)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8), (const, 0xc3, 4) | inferred |
| 50 | 0x6d4a24 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0xc3, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0xc3, 4) | inferred |
| 51 | 0x6d4a24 | (ram, 0xd9b350, 8) = indirect((ram, 0xd9b350, 8), (const, 0xc3, 4)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8), (const, 0xc3, 4) | inferred |
| 52 | 0x6d4a24 | (ram, 0xd9b358, 8) = indirect((ram, 0xd9b358, 8), (const, 0xc3, 4)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8), (const, 0xc3, 4) | inferred |
| 53 | 0x6d4a24 | (ram, 0xd9b360, 8) = indirect((ram, 0xd9b360, 8), (const, 0xc3, 4)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8), (const, 0xc3, 4) | inferred |
| 54 | 0x6d4a24 | (ram, 0xd9b368, 8) = indirect((ram, 0xd9b368, 8), (const, 0xc3, 4)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8), (const, 0xc3, 4) | inferred |
| 55 | 0x6d4a28 | (ram, 0x319720, 8)() |  | (ram, 0x319720, 8) | inferred |
| 56 | 0x6d4a28 | (ram, 0xd9b320, 8) = indirect((ram, 0xd9b320, 8), (const, 0xc5, 4)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8), (const, 0xc5, 4) | inferred |
| 57 | 0x6d4a28 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xc5, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xc5, 4) | inferred |
| 58 | 0x6d4a28 | (ram, 0xd9b330, 8) = indirect((ram, 0xd9b330, 8), (const, 0xc5, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (const, 0xc5, 4) | inferred |
| 59 | 0x6d4a28 | (ram, 0xd9b340, 8) = indirect((ram, 0xd9b340, 8), (const, 0xc5, 4)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8), (const, 0xc5, 4) | inferred |
| 60 | 0x6d4a28 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0xc5, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0xc5, 4) | inferred |
| 61 | 0x6d4a28 | (ram, 0xd9b350, 8) = indirect((ram, 0xd9b350, 8), (const, 0xc5, 4)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8), (const, 0xc5, 4) | inferred |
| 62 | 0x6d4a28 | (ram, 0xd9b358, 8) = indirect((ram, 0xd9b358, 8), (const, 0xc5, 4)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8), (const, 0xc5, 4) | inferred |
| 63 | 0x6d4a28 | (ram, 0xd9b360, 8) = indirect((ram, 0xd9b360, 8), (const, 0xc5, 4)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8), (const, 0xc5, 4) | inferred |
| 64 | 0x6d4a28 | (ram, 0xd9b368, 8) = indirect((ram, 0xd9b368, 8), (const, 0xc5, 4)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8), (const, 0xc5, 4) | inferred |
| 65 | 0x6d4a2c | (ram, 0x323aa0, 8)() |  | (ram, 0x323aa0, 8) | inferred |
| 66 | 0x6d4a2c | (ram, 0xd9b320, 8) = indirect((ram, 0xd9b320, 8), (const, 0xc7, 4)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8), (const, 0xc7, 4) | inferred |
| 67 | 0x6d4a2c | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xc7, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xc7, 4) | inferred |
| 68 | 0x6d4a2c | (ram, 0xd9b330, 8) = indirect((ram, 0xd9b330, 8), (const, 0xc7, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (const, 0xc7, 4) | inferred |
| 69 | 0x6d4a2c | (ram, 0xd9b340, 8) = indirect((ram, 0xd9b340, 8), (const, 0xc7, 4)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8), (const, 0xc7, 4) | inferred |
| 70 | 0x6d4a2c | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0xc7, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0xc7, 4) | inferred |
| 71 | 0x6d4a2c | (ram, 0xd9b350, 8) = indirect((ram, 0xd9b350, 8), (const, 0xc7, 4)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8), (const, 0xc7, 4) | inferred |
| 72 | 0x6d4a2c | (ram, 0xd9b358, 8) = indirect((ram, 0xd9b358, 8), (const, 0xc7, 4)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8), (const, 0xc7, 4) | inferred |
| 73 | 0x6d4a2c | (ram, 0xd9b360, 8) = indirect((ram, 0xd9b360, 8), (const, 0xc7, 4)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8), (const, 0xc7, 4) | inferred |
| 74 | 0x6d4a2c | (ram, 0xd9b368, 8) = indirect((ram, 0xd9b368, 8), (const, 0xc7, 4)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8), (const, 0xc7, 4) | inferred |
| 75 | 0x6d4a30 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 76 | 0x6d4a34 | branch((ram, 0x6d4aa8, 1)) |  | (ram, 0x6d4aa8, 1) | inferred |
| 77 | 0x6d4a38 | (register, 0x4000, 4) = (ram, 0x32ca30, 8)() | (register, 0x4000, 4) | (ram, 0x32ca30, 8) | inferred |
| 78 | 0x6d4a38 | (ram, 0xd9b320, 8) = indirect((ram, 0xd9b320, 8), (const, 0xc0, 4)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8), (const, 0xc0, 4) | inferred |
| 79 | 0x6d4a38 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xc0, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xc0, 4) | inferred |
| 80 | 0x6d4a38 | (ram, 0xd9b330, 8) = indirect((ram, 0xd9b330, 8), (const, 0xc0, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (const, 0xc0, 4) | inferred |
| 81 | 0x6d4a38 | (ram, 0xd9b340, 8) = indirect((ram, 0xd9b340, 8), (const, 0xc0, 4)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8), (const, 0xc0, 4) | inferred |
| 82 | 0x6d4a38 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0xc0, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0xc0, 4) | inferred |
| 83 | 0x6d4a38 | (ram, 0xd9b350, 8) = indirect((ram, 0xd9b350, 8), (const, 0xc0, 4)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8), (const, 0xc0, 4) | inferred |
| 84 | 0x6d4a38 | (ram, 0xd9b358, 8) = indirect((ram, 0xd9b358, 8), (const, 0xc0, 4)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8), (const, 0xc0, 4) | inferred |
| 85 | 0x6d4a38 | (ram, 0xd9b360, 8) = indirect((ram, 0xd9b360, 8), (const, 0xc0, 4)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8), (const, 0xc0, 4) | inferred |
| 86 | 0x6d4a38 | (ram, 0xd9b368, 8) = indirect((ram, 0xd9b368, 8), (const, 0xc0, 4)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8), (const, 0xc0, 4) | inferred |
| 87 | 0x6d4a3c | branch((ram, 0x6d4a78, 1)) |  | (ram, 0x6d4a78, 1) | inferred |
| 88 | 0x6d4a60 | (ram, 0xd9b320, 8) = copy((const, 0x85ec39, 8)) | (ram, 0xd9b320, 8) | (const, 0x85ec39, 8) | inferred |
| 89 | 0x6d4a64 | (ram, 0xd9b348, 8) = copy((const, 0x0, 8)) | (ram, 0xd9b348, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x6d4a64 | (ram, 0xd9b340, 8) = piece((ram, 0xd9b344, 4), (ram, 0xd9b340, 4)) | (ram, 0xd9b340, 8) | (ram, 0xd9b344, 4), (ram, 0xd9b340, 4) | inferred |
| 91 | 0x6d4a64 | (ram, 0xd9b340, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b340, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x6d4a64 | (ram, 0xd9b344, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b344, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x6d4a68 | (ram, 0xd9b358, 8) = copy((const, 0x0, 8)) | (ram, 0xd9b358, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x6d4a68 | (ram, 0xd9b350, 8) = piece((ram, 0xd9b354, 4), (ram, 0xd9b350, 4)) | (ram, 0xd9b350, 8) | (ram, 0xd9b354, 4), (ram, 0xd9b350, 4) | inferred |
| 95 | 0x6d4a68 | (ram, 0xd9b350, 4) = copy((const, 0x1, 4)) | (ram, 0xd9b350, 4) | (const, 0x1, 4) | inferred |
| 96 | 0x6d4a68 | (ram, 0xd9b354, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b354, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x6d4a6c | (ram, 0xd9b330, 8) = piece((ram, 0xd9b334, 4), (ram, 0xd9b330, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b334, 4), (ram, 0xd9b330, 4) | inferred |
| 98 | 0x6d4a6c | (ram, 0xd9b330, 4) = copy((const, 0x1e, 4)) | (ram, 0xd9b330, 4) | (const, 0x1e, 4) | inferred |
| 99 | 0x6d4a6c | (ram, 0xd9b334, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b334, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x6d4a6c | (ram, 0xd9b328, 8) = piece((ram, 0xd9b32c, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b32c, 4), (ram, 0xd9b328, 4) | inferred |
| 101 | 0x6d4a6c | (ram, 0xd9b328, 4) = copy((const, 0x280, 4)) | (ram, 0xd9b328, 4) | (const, 0x280, 4) | inferred |
| 102 | 0x6d4a6c | (ram, 0xd9b32c, 4) = copy((const, 0x1e0, 4)) | (ram, 0xd9b32c, 4) | (const, 0x1e0, 4) | inferred |
| 103 | 0x6d4a70 | (ram, 0xd9b368, 8) = copy((const, 0x0, 8)) | (ram, 0xd9b368, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x6d4a70 | (ram, 0xd9b360, 8) = piece((ram, 0xd9b364, 4), (ram, 0xd9b360, 4)) | (ram, 0xd9b360, 8) | (ram, 0xd9b364, 4), (ram, 0xd9b360, 4) | inferred |
| 105 | 0x6d4a70 | (ram, 0xd9b360, 4) = copy((const, 0x2, 4)) | (ram, 0xd9b360, 4) | (const, 0x2, 4) | inferred |
| 106 | 0x6d4a70 | (ram, 0xd9b364, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b364, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x6d4a74 | (register, 0x4000, 4) = (ram, 0x3233a0, 8)() | (register, 0x4000, 4) | (ram, 0x3233a0, 8) | inferred |
| 108 | 0x6d4a74 | (ram, 0xd9b320, 8) = indirect((ram, 0xd9b320, 8), (const, 0xb1, 4)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8), (const, 0xb1, 4) | inferred |
| 109 | 0x6d4a74 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0xb1, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0xb1, 4) | inferred |
| 110 | 0x6d4a74 | (ram, 0xd9b330, 8) = indirect((ram, 0xd9b330, 8), (const, 0xb1, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (const, 0xb1, 4) | inferred |
| 111 | 0x6d4a74 | (ram, 0xd9b340, 8) = indirect((ram, 0xd9b340, 8), (const, 0xb1, 4)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8), (const, 0xb1, 4) | inferred |
| 112 | 0x6d4a74 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0xb1, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0xb1, 4) | inferred |
| 113 | 0x6d4a74 | (ram, 0xd9b350, 8) = indirect((ram, 0xd9b350, 8), (const, 0xb1, 4)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8), (const, 0xb1, 4) | inferred |
| 114 | 0x6d4a74 | (ram, 0xd9b358, 8) = indirect((ram, 0xd9b358, 8), (const, 0xb1, 4)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8), (const, 0xb1, 4) | inferred |
| 115 | 0x6d4a74 | (ram, 0xd9b360, 8) = indirect((ram, 0xd9b360, 8), (const, 0xb1, 4)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8), (const, 0xb1, 4) | inferred |
| 116 | 0x6d4a74 | (ram, 0xd9b368, 8) = indirect((ram, 0xd9b368, 8), (const, 0xb1, 4)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8), (const, 0xb1, 4) | inferred |
| 117 | 0x6d4a78 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 118 | 0x6d4a78 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 119 | 0x6d4a78 | (ram, 0xd9b320, 8) = phi((ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0xd9b320, 8)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0xd9b320, 8) | inferred |
| 120 | 0x6d4a78 | (ram, 0xd9b328, 8) = phi((ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0xd9b328, 8)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0xd9b328, 8) | inferred |
| 121 | 0x6d4a78 | (ram, 0xd9b330, 8) = phi((ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0xd9b330, 8)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0xd9b330, 8) | inferred |
| 122 | 0x6d4a78 | (ram, 0xd9b340, 8) = phi((ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0xd9b340, 8)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0xd9b340, 8) | inferred |
| 123 | 0x6d4a78 | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | inferred |
| 124 | 0x6d4a78 | (ram, 0xd9b350, 8) = phi((ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0xd9b350, 8)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0xd9b350, 8) | inferred |
| 125 | 0x6d4a78 | (ram, 0xd9b358, 8) = phi((ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0xd9b358, 8)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0xd9b358, 8) | inferred |
| 126 | 0x6d4a78 | (ram, 0xd9b360, 8) = phi((ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0xd9b360, 8)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0xd9b360, 8) | inferred |
| 127 | 0x6d4a78 | (ram, 0xd9b368, 8) = phi((ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0xd9b368, 8)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0xd9b368, 8) | inferred |
| 128 | 0x6d4a7c | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 129 | 0x6d4a80 | branch((ram, 0x6d4aa8, 1)) |  | (ram, 0x6d4aa8, 1) | inferred |
| 130 | 0x6d4a84 | (ram, 0x321790, 8)() |  | (ram, 0x321790, 8) | inferred |
| 131 | 0x6d4a84 | (ram, 0xd9b320, 8) = indirect((ram, 0xd9b320, 8), (const, 0x81, 4)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8), (const, 0x81, 4) | inferred |
| 132 | 0x6d4a84 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0x81, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0x81, 4) | inferred |
| 133 | 0x6d4a84 | (ram, 0xd9b330, 8) = indirect((ram, 0xd9b330, 8), (const, 0x81, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (const, 0x81, 4) | inferred |
| 134 | 0x6d4a84 | (ram, 0xd9b340, 8) = indirect((ram, 0xd9b340, 8), (const, 0x81, 4)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8), (const, 0x81, 4) | inferred |
| 135 | 0x6d4a84 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x81, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x81, 4) | inferred |
| 136 | 0x6d4a84 | (ram, 0xd9b350, 8) = indirect((ram, 0xd9b350, 8), (const, 0x81, 4)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8), (const, 0x81, 4) | inferred |
| 137 | 0x6d4a84 | (ram, 0xd9b358, 8) = indirect((ram, 0xd9b358, 8), (const, 0x81, 4)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8), (const, 0x81, 4) | inferred |
| 138 | 0x6d4a84 | (ram, 0xd9b360, 8) = indirect((ram, 0xd9b360, 8), (const, 0x81, 4)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8), (const, 0x81, 4) | inferred |
| 139 | 0x6d4a84 | (ram, 0xd9b368, 8) = indirect((ram, 0xd9b368, 8), (const, 0x81, 4)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8), (const, 0x81, 4) | inferred |
| 140 | 0x6d4a88 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 141 | 0x6d4a8c | branch((ram, 0x6d4aa8, 1)) |  | (ram, 0x6d4aa8, 1) | inferred |
| 142 | 0x6d4a9c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000083, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000083, 8) | inferred |
| 143 | 0x6d4a9c | (ram, 0xd9b320, 8) = indirect((ram, 0xd9b320, 8), (const, 0x74, 4)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8), (const, 0x74, 4) | inferred |
| 144 | 0x6d4a9c | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0x74, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0x74, 4) | inferred |
| 145 | 0x6d4a9c | (ram, 0xd9b330, 8) = indirect((ram, 0xd9b330, 8), (const, 0x74, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (const, 0x74, 4) | inferred |
| 146 | 0x6d4a9c | (ram, 0xd9b340, 8) = indirect((ram, 0xd9b340, 8), (const, 0x74, 4)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8), (const, 0x74, 4) | inferred |
| 147 | 0x6d4a9c | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x74, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x74, 4) | inferred |
| 148 | 0x6d4a9c | (ram, 0xd9b350, 8) = indirect((ram, 0xd9b350, 8), (const, 0x74, 4)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8), (const, 0x74, 4) | inferred |
| 149 | 0x6d4a9c | (ram, 0xd9b358, 8) = indirect((ram, 0xd9b358, 8), (const, 0x74, 4)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8), (const, 0x74, 4) | inferred |
| 150 | 0x6d4a9c | (ram, 0xd9b360, 8) = indirect((ram, 0xd9b360, 8), (const, 0x74, 4)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8), (const, 0x74, 4) | inferred |
| 151 | 0x6d4a9c | (ram, 0xd9b368, 8) = indirect((ram, 0xd9b368, 8), (const, 0x74, 4)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8), (const, 0x74, 4) | inferred |
| 152 | 0x6d4a9c | (unique, 0x10000083, 8) = copy((const, 0x85ecfb, 8)) | (unique, 0x10000083, 8) | (const, 0x85ecfb, 8) | inferred |
| 153 | 0x6d4aa0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 154 | 0x6d4aa4 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 155 | 0x6d4aa8 | (register, 0x4000, 4) = phi((unique, 0x1000008b, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x1000008b, 4), (register, 0x4000, 4), (register, 0x4000, ... | inferred |
| 156 | 0x6d4aa8 | (ram, 0xd9b320, 8) = phi((ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0xd9b320, 8)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0xd9b320, 8), (ram, 0... | inferred |
| 157 | 0x6d4aa8 | (ram, 0xd9b328, 8) = phi((ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0xd9b328, 8)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0xd9b328, 8), (ram, 0... | inferred |
| 158 | 0x6d4aa8 | (ram, 0xd9b330, 8) = phi((ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0xd9b330, 8)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0xd9b330, 8), (ram, 0... | inferred |
| 159 | 0x6d4aa8 | (ram, 0xd9b340, 8) = phi((ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0xd9b340, 8)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0xd9b340, 8), (ram, 0... | inferred |
| 160 | 0x6d4aa8 | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0... | inferred |
| 161 | 0x6d4aa8 | (ram, 0xd9b350, 8) = phi((ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0xd9b350, 8)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0xd9b350, 8), (ram, 0... | inferred |
| 162 | 0x6d4aa8 | (ram, 0xd9b358, 8) = phi((ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0xd9b358, 8)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0xd9b358, 8), (ram, 0... | inferred |
| 163 | 0x6d4aa8 | (ram, 0xd9b360, 8) = phi((ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0xd9b360, 8)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0xd9b360, 8), (ram, 0... | inferred |
| 164 | 0x6d4aa8 | (ram, 0xd9b368, 8) = phi((ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0xd9b368, 8)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0xd9b368, 8), (ram, 0... | inferred |
| 165 | 0x6d4ab0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 166 | 0x6d4ab0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 167 | 0x6d4ab0 | (ram, 0xd9b320, 8) = copy((ram, 0xd9b320, 8)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8) | inferred |
| 168 | 0x6d4ab0 | (ram, 0xd9b328, 8) = copy((ram, 0xd9b328, 8)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8) | inferred |
| 169 | 0x6d4ab0 | (ram, 0xd9b330, 8) = copy((ram, 0xd9b330, 8)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8) | inferred |
| 170 | 0x6d4ab0 | (ram, 0xd9b340, 8) = copy((ram, 0xd9b340, 8)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8) | inferred |
| 171 | 0x6d4ab0 | (ram, 0xd9b348, 8) = copy((ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8) | inferred |
| 172 | 0x6d4ab0 | (ram, 0xd9b350, 8) = copy((ram, 0xd9b350, 8)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8) | inferred |
| 173 | 0x6d4ab0 | (ram, 0xd9b358, 8) = copy((ram, 0xd9b358, 8)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8) | inferred |
| 174 | 0x6d4ab0 | (ram, 0xd9b360, 8) = copy((ram, 0xd9b360, 8)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8) | inferred |
| 175 | 0x6d4ab0 | (ram, 0xd9b368, 8) = copy((ram, 0xd9b368, 8)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8) | inferred |
| 176 | 0x6d4ab0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 177 | 0x6d4ab0 | (ram, 0xd9b320, 8) = copy((ram, 0xd9b320, 8)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8) | inferred |
| 178 | 0x6d4ab0 | (ram, 0xd9b328, 8) = copy((ram, 0xd9b328, 8)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8) | inferred |
| 179 | 0x6d4ab0 | (ram, 0xd9b330, 8) = copy((ram, 0xd9b330, 8)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8) | inferred |
| 180 | 0x6d4ab0 | (ram, 0xd9b340, 8) = copy((ram, 0xd9b340, 8)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8) | inferred |
| 181 | 0x6d4ab0 | (ram, 0xd9b348, 8) = copy((ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8) | inferred |
| 182 | 0x6d4ab0 | (ram, 0xd9b350, 8) = copy((ram, 0xd9b350, 8)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8) | inferred |
| 183 | 0x6d4ab0 | (ram, 0xd9b358, 8) = copy((ram, 0xd9b358, 8)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8) | inferred |
| 184 | 0x6d4ab0 | (ram, 0xd9b360, 8) = copy((ram, 0xd9b360, 8)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8) | inferred |
| 185 | 0x6d4ab0 | (ram, 0xd9b368, 8) = copy((ram, 0xd9b368, 8)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8) | inferred |
| 186 | 0x6d4ab0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6d49a4\n0x6d49c0"]
    BB1["Block 1\n0x6d49c4\n0x6d49d0"]
    BB2["Block 2\n0x6d49d4\n0x6d49d8"]
    BB3["Block 3\n0x6d4aa8\n0x6d4ab0"]
    BB4["Block 4\n0x6d49dc\n0x6d49f8"]
    BB5["Block 5\n0x6d4a90\n0x6d4aa4"]
    BB6["Block 6\n0x6d4a84\n0x6d4a8c"]
    BB7["Block 7\n0x6d4a40\n0x6d4a74"]
    BB8["Block 8\n0x6d4a38\n0x6d4a3c"]
    BB9["Block 9\n0x6d4a24\n0x6d4a34"]
    BB10["Block 10\n0x6d4a18\n0x6d4a20"]
    BB11["Block 11\n0x6d4a78\n0x6d4a80"]
    BB12["Block 12\n0x6d49fc\n0x6d4a00"]
    BB13["Block 13\n0x6d4a04\n0x6d4a14"]
    BB14["Block 14\n0x6d4aa8\n0x6d4ab0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB14
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d49a4 | 0x6d49c0 | 0 | 2 |
| 1 | 0x6d49c4 | 0x6d49d0 | 1 | 1 |
| 2 | 0x6d49d4 | 0x6d49d8 | 2 | 2 |
| 3 | 0x6d4aa8 | 0x6d4ab0 | 1 | 0 |
| 4 | 0x6d49dc | 0x6d49f8 | 1 | 9 |
| 5 | 0x6d4a90 | 0x6d4aa4 | 1 | 1 |
| 6 | 0x6d4a84 | 0x6d4a8c | 1 | 1 |
| 7 | 0x6d4a40 | 0x6d4a74 | 1 | 1 |
| 8 | 0x6d4a38 | 0x6d4a3c | 1 | 1 |
| 9 | 0x6d4a24 | 0x6d4a34 | 1 | 1 |
| 10 | 0x6d4a18 | 0x6d4a20 | 1 | 1 |
| 11 | 0x6d4a78 | 0x6d4a80 | 3 | 1 |
| 12 | 0x6d49fc | 0x6d4a00 | 1 | 1 |
| 13 | 0x6d4a04 | 0x6d4a14 | 1 | 1 |
| 14 | 0x6d4aa8 | 0x6d4ab0 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6d49a4\n0x6d49c3"]
    BB1["Block 1\n0x6d49c4\n0x6d49d3"]
    BB2["Block 2\n0x6d49d4\n0x6d49db"]
    BB3["Block 3\n0x6d49dc\n0x6d49e7"]
    BB4["Block 4\n0x6d49e8\n0x6d49f7"]
    BB5["Block 5\n0x6d49f8\n0x6d49fb"]
    BB6["Block 6\n0x6d49fc\n0x6d4a03"]
    BB7["Block 7\n0x6d4a04\n0x6d4a17"]
    BB8["Block 8\n0x6d4a18\n0x6d4a23"]
    BB9["Block 9\n0x6d4a24\n0x6d4a37"]
    BB10["Block 10\n0x6d4a38\n0x6d4a3f"]
    BB11["Block 11\n0x6d4a40\n0x6d4a77"]
    BB12["Block 12\n0x6d4a78\n0x6d4a83"]
    BB13["Block 13\n0x6d4a84\n0x6d4a8f"]
    BB14["Block 14\n0x6d4a90\n0x6d4aa7"]
    BB15["Block 15\n0x6d4aa8\n0x6d4ab3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB15
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"COMPUTED JUMP"| BB14
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d49a4 | 0x6d49c3 | 8 |
| 1 | 0x6d49c4 | 0x6d49d3 | 4 |
| 2 | 0x6d49d4 | 0x6d49db | 2 |
| 3 | 0x6d49dc | 0x6d49e7 | 3 |
| 4 | 0x6d49e8 | 0x6d49f7 | 4 |
| 5 | 0x6d49f8 | 0x6d49fb | 1 |
| 6 | 0x6d49fc | 0x6d4a03 | 2 |
| 7 | 0x6d4a04 | 0x6d4a17 | 5 |
| 8 | 0x6d4a18 | 0x6d4a23 | 3 |
| 9 | 0x6d4a24 | 0x6d4a37 | 5 |
| 10 | 0x6d4a38 | 0x6d4a3f | 2 |
| 11 | 0x6d4a40 | 0x6d4a77 | 14 |
| 12 | 0x6d4a78 | 0x6d4a83 | 3 |
| 13 | 0x6d4a84 | 0x6d4a8f | 3 |
| 14 | 0x6d4a90 | 0x6d4aa7 | 6 |
| 15 | 0x6d4aa8 | 0x6d4ab3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |
| 4 | 12 |
| 4 | 13 |
| 2 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 9 | 0..8 | 13, 14, 12, 10, 9, 8, 7, 6, 5 | out_edges=9 |
| indirect_branch | 4 | 0x6d49f8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | void * |
| parameter | event | RsEvent |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a8a0, 8) |
| call_arg | callee: (ram, 0x32a8a0, 8) |
| call_arg | callee: (ram, 0x6d4acc, 8) |
| call_arg | callee: (ram, 0x32c3b0, 8) |
| call_arg | callee: (ram, 0x319720, 8) |
| call_arg | callee: (ram, 0x323aa0, 8) |
| call_arg | callee: (ram, 0x32ca30, 8) |
| call_arg | callee: (ram, 0x3233a0, 8) |
| call_arg | callee: (ram, 0x321790, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsEventHandler["RsEventHandler"]
    RsEventHandler_caller["RsEventHandler"]
    RsEventHandler_caller --> RsEventHandler
    AppEventHandler_callee["AppEventHandler"]
    RsEventHandler -->|"call"| AppEventHandler_callee
    AppEventHandler_callee["AppEventHandler"]
    RsEventHandler -->|"call"| AppEventHandler_callee
    RsRwInitialize_callee["RsRwInitialize"]
    RsEventHandler -->|"call"| RsRwInitialize_callee
    RwEngineStop_callee["RwEngineStop"]
    RsEventHandler -->|"call"| RwEngineStop_callee
    RwEngineClose_callee["RwEngineClose"]
    RsEventHandler -->|"call"| RwEngineClose_callee
    RwEngineTerm_callee["RwEngineTerm"]
    RsEventHandler -->|"call"| RwEngineTerm_callee
    psSelectDevice_callee["psSelectDevice"]
    RsEventHandler -->|"call"| psSelectDevice_callee
    psInitialize_callee["psInitialize"]
    RsEventHandler -->|"call"| psInitialize_callee
    psTerminate_callee["psTerminate"]
    RsEventHandler -->|"call"| psTerminate_callee
    strcmp_callee["strcmp"]
    RsEventHandler -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsEventHandler` | `—` | `0x3206a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AppEventHandler` | `—` | `0x32a8a0` | `0x6d49b8` | No | Yes | AppEventHandler |
| `AppEventHandler` | `—` | `0x32a8a0` | `0x6d4a0c` | No | Yes | AppEventHandler |
| `RsRwInitialize` | `—` | `0x6d4acc` | `0x6d4a1c` | No | No |  |
| `RwEngineStop` | `—` | `0x32c3b0` | `0x6d4a24` | No | Yes | RwEngineStop |
| `RwEngineClose` | `—` | `0x319720` | `0x6d4a28` | No | Yes | RwEngineClose |
| `RwEngineTerm` | `—` | `0x323aa0` | `0x6d4a2c` | No | Yes | RwEngineTerm |
| `psSelectDevice` | `—` | `0x32ca30` | `0x6d4a38` | No | Yes | psSelectDevice |
| `psInitialize` | `—` | `0x3233a0` | `0x6d4a74` | No | Yes | psInitialize |
| `psTerminate` | `—` | `0x321790` | `0x6d4a84` | No | Yes | psTerminate |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6d4a9c` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941400` | — | — | DATA | No | Yes |
| `0x3206ac` | RsEventHandler | — | COMPUTED_CALL | Yes | Yes |
| `0x87e8b0` | — | — | INDIRECTION | No | Yes |
| `0x8e9af8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RsEventHandler | — | WRITE | Yes | Yes |
