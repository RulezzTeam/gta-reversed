# Function: `AppEventHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d9438` |
| **Signature** | `RsEventStatus AppEventHandler(RsEvent event, void * param)` |
| **Return Type** | `RsEventStatus` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x5d9438` .. `0x5d952f` |

## Function Metadata

**Comment:**

Main.cpp:4816
DWARF DIE: 9ec761
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d9438
 * Signature: RsEventStatus AppEventHandler(RsEvent event, void * param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Idle @ 0x5d8e60 | (global)
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * CALLEE: CameraSize @ 0x32f3b0 | (global)
 * CALLEE: PluginAttach @ 0x5d80a0 | (global)
 * CALLEE: Initialise3D @ 0x324480 | (global)
 * CALLEE: ShutdownRenderWare @ 0x330130 | CGame
 * CALLEE: RsRwTerminate @ 0x31e490 | (global)
 * CALLEE: FinalShutdown @ 0x31fd70 | CGame
 * CALLEE: FrontendIdle @ 0x5d92c4 | (global)
 * CALLEE: InitialiseOnceBeforeRW @ 0x32c7f0 | CGame
 * CALLEE: RsInitialize @ 0x321ae0 | (global)
 * TYPE: void * | void
 * TYPE: RsEvent | RsEvent
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: RsEventStatus | RsEventStatus
 */

/* Main.cpp:4816
   DWARF DIE: 9ec761
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RsEventStatus AppEventHandler(RsEvent event,void *param)

{
  RsEventStatus RVar1;
  int iVar2;
  float viewWindow;
  
                    /* Unresolved local var: bool firstFrame@[???] */
  if (event == rsIDLE) {
    Idle(param,(bool)(~AppEventHandler(RsEvent,void*)::firstFrame & 1));
    AppEventHandler(RsEvent,void*)::firstFrame = 1;
    return rsEVENTPROCESSED;
  }
  RVar1 = rsEVENTNOTPROCESSED;
  AppEventHandler(RsEvent,void*)::firstFrame = 0;
  switch(event) {
  case rsCAMERASIZE:
                    /* Begin: lexical_block_0
                       Unresolved local var: float ViewWindow@[???]
                       Begin: inline float GetFOV(void) */
    viewWindow = tanf(CDraw::ms_fFOV * 0.008726646);
    CameraSize(Scene.camera,param,viewWindow,1.3333334);
    break;
  default:
    goto switchD_005d94a0_caseD_1;
  case rsPLUGINATTACH:
    iVar2 = PluginAttach();
    goto LAB_005d951c;
  case rsRWINITIALIZE:
                    /* Begin: lexical_block_1
                       Unresolved local var: RwBool rt@[???] */
    iVar2 = Initialise3D(param);
    goto LAB_005d951c;
  case rsRWTERMINATE:
                    /* Begin: inline void Terminate3D(void * param) */
    CGame::ShutdownRenderWare();
    RsRwTerminate();
    break;
  case rsINITIALIZE:
    CGame::InitialiseOnceBeforeRW();
    iVar2 = RsInitialize();
LAB_005d951c:
    return (uint)(iVar2 != 0);
  case rsTERMINATE:
    CGame::FinalShutdown();
    break;
  case rsFRONTENDIDLE:
    FrontendIdle();
  }
  RVar1 = rsEVENTPROCESSED;
switchD_005d94a0_caseD_1:
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d9448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| 1 | `0x5d9450` | **CBRANCH** | `` | `(ram, 0x5d9478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5d9460` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(ram, 0xcc2880, 1)` | Bitwise NOT (one's complement) |
| 3 | `0x5d9464` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x5d9468` | **CALL** | `` | `(ram, 0x5d8e60, 8), (register, 0x4008, 8), (unique, 0x10000070, 1)` | Direct function call |
| 5 | `0x5d9468` | **INDIRECT** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d9468` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d9468` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d9468` | **CAST** | `(unique, 0x10000070, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 9 | `0x5d9480` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 10 | `0x5d9484` | **COPY** | `(ram, 0xcc2880, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x5d94a0` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 12 | `0x5d94b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4)` | Floating-point multiplication |
| 13 | `0x5d94bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 14 | `0x5d94bc` | **INDIRECT** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d94bc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d94bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d94d8` | **CALL** | `` | `(ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 18 | `0x5d94d8` | **INDIRECT** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d94d8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d94d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d94dc` | **BRANCH** | `` | `(ram, 0x5d950c, 1)` | Unconditional jump to target address |
| 22 | `0x5d94e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5d80a0, 8)` | Direct function call |
| 23 | `0x5d94e0` | **INDIRECT** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d94e0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d94e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d94e4` | **BRANCH** | `` | `(ram, 0x5d951c, 1)` | Unconditional jump to target address |
| 27 | `0x5d94ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324480, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x5d94ec` | **INDIRECT** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d94ec` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d94ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d94f0` | **BRANCH** | `` | `(ram, 0x5d951c, 1)` | Unconditional jump to target address |
| 32 | `0x5d94f4` | **CALL** | `` | `(ram, 0x330130, 8)` | Direct function call |
| 33 | `0x5d94f4` | **INDIRECT** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d94f4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d94f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d94f8` | **CALL** | `` | `(ram, 0x31e490, 8)` | Direct function call |
| 37 | `0x5d94f8` | **INDIRECT** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d94f8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d94f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d94fc` | **BRANCH** | `` | `(ram, 0x5d950c, 1)` | Unconditional jump to target address |
| 41 | `0x5d9500` | **CALL** | `` | `(ram, 0x31fd70, 8)` | Direct function call |
| 42 | `0x5d9500` | **INDIRECT** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d9500` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d9500` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d9504` | **BRANCH** | `` | `(ram, 0x5d950c, 1)` | Unconditional jump to target address |
| 46 | `0x5d9508` | **CALL** | `` | `(ram, 0x5d92c4, 8)` | Direct function call |
| 47 | `0x5d9508` | **INDIRECT** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5d9508` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d9508` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d950c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 51 | `0x5d950c` | **MULTIEQUAL** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (ram, 0xcc2880, 1), (ram, 0xcc2880, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5d950c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5d950c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5d9510` | **BRANCH** | `` | `(ram, 0x5d9524, 1)` | Unconditional jump to target address |
| 55 | `0x5d9514` | **CALL** | `` | `(ram, 0x32c7f0, 8)` | Direct function call |
| 56 | `0x5d9514` | **INDIRECT** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d9514` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d9514` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d9518` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321ae0, 8)` | Direct function call |
| 60 | `0x5d9518` | **INDIRECT** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d9518` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d9518` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d951c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x5d951c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5d951c` | **MULTIEQUAL** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (ram, 0xcc2880, 1), (ram, 0xcc2880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5d951c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5d951c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5d9520` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x5d9524` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5d9524` | **MULTIEQUAL** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1), (ram, 0xcc2880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5d9524` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5d9524` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5d952c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 74 | `0x5d952c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 75 | `0x5d952c` | **COPY** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1)` | Direct copy/assignment of a value |
| 76 | `0x5d952c` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 77 | `0x5d952c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 78 | `0x5d952c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 79 | `0x5d952c` | **COPY** | `(ram, 0xcc2880, 1)` | `(ram, 0xcc2880, 1)` | Direct copy/assignment of a value |
| 80 | `0x5d952c` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 81 | `0x5d952c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 82 | `0x5d952c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 83 | `0x5d952c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 84 | `0x5d952c` | **COPY** | `(ram, 0xcc2880, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x5d952c` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 86 | `0x5d952c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 87 | `0x5d952c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param | (register, 0x4008, 8) | ? | — | 43 | 179 | 136 |
| event | (register, 0x4000, 4) | ? | — | 25 | 106 | 81 |
| viewWindow | (register, 0x5000, 4) | ? | — | 164 | 179 | 15 |
| iVar2 | (register, 0x4000, 4) | ? | — | 123 | 602 | 479 |
| iVar2 | (register, 0x4000, 4) | ? | — | 117 | 602 | 485 |
| iVar2 | (register, 0x4000, 4) | ? | — | 137 | 602 | 465 |
| iVar2 | (register, 0x4000, 4) | ? | — | 140 | 602 | 462 |
| RVar1 | (register, 0x4000, 4) | ? | — | 368 | 610 | 242 |
| RVar1 | (register, 0x4000, 4) | ? | — | 607 | 610 | 3 |
| RVar1 | (register, 0x4000, 4) | ? | — | 608 | 610 | 2 |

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
| RVar1 | RsEventStatus | (register, 0x4000, 4) |
| RVar1 | RsEventStatus | (register, 0x4000, 4) |
| RVar1 | RsEventStatus | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x5d951c | INT_NOTEQUAL@0x5d951c |
| RVar1 | (register, 0x4000, 4) | 0x5d9524 | COPY@0x5d952c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d9438 | — |
| block_1 | BlockNode | B1 | 0x5d9454 | — |
| block_2 | BlockNode | B2 | 0x5d9478 | — |
| block_3 | BlockNode | B3 | 0x5d9508 | — |
| block_4 | BlockNode | B4 | 0x5d9500 | — |
| block_5 | BlockNode | B5 | 0x5d9514 | — |
| block_6 | BlockNode | B6 | 0x5d94f4 | — |
| block_7 | BlockNode | B7 | 0x5d94e8 | — |
| block_8 | BlockNode | B8 | 0x5d94e0 | — |
| block_9 | BlockNode | B9 | 0x5d951c | — |
| block_10 | BlockNode | B10 | 0x5d94a4 | — |
| block_11 | BlockNode | B11 | 0x5d950c | — |
| block_12 | BlockNode | B12 | 0x5d9524 | — |
| stmt_0 | StmtNode | assignment | 0x5d9448 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5d9450 | 1 |
| expr_3 | ExprNode | None (ram, 0x5d9478, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d9460 | 2 |
| expr_5 | ExprNode | (unique, 0x56300, 1) (ram, 0xcc2880, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d9464 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 1) (unique, 0x56300, 1), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5d9468 | 4 |
| expr_9 | ExprNode | None (ram, 0x5d8e60, 8), (register, 0x4008, 8), (unique, 0x10000070, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d9468 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d9468 | 6 |
| expr_13 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d9468 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d9468 | 8 |
| expr_17 | ExprNode | (unique, 0x10000070, 1) (unique, 0x24300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d9480 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d9484 | 10 |
| expr_21 | ExprNode | (ram, 0xcc2880, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5d94a0 | 11 |
| expr_23 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d94b8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4) | — | — |
| stmt_26 | StmtNode | call | 0x5d94bc | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0x322df0, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d94bc | 14 |
| expr_29 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (const, 0xa4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d94bc | 15 |
| expr_31 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xa4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d94bc | 16 |
| expr_33 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa4, 4) | — | — |
| stmt_34 | StmtNode | call | 0x5d94d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x5d94d8 | 18 |
| expr_37 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (const, 0xb3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d94d8 | 19 |
| expr_39 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xb3, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d94d8 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xb3, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5d94dc | 21 |
| expr_43 | ExprNode | None (ram, 0x5d950c, 1) | — | — |
| stmt_44 | StmtNode | call | 0x5d94e0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x5d80a0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d94e0 | 23 |
| expr_47 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (const, 0x8c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d94e0 | 24 |
| expr_49 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x8c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d94e0 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x8c, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5d94e4 | 26 |
| expr_53 | ExprNode | None (ram, 0x5d951c, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5d94ec | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x324480, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d94ec | 28 |
| expr_57 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (const, 0x89, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d94ec | 29 |
| expr_59 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x89, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d94ec | 30 |
| expr_61 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x89, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5d94f0 | 31 |
| expr_63 | ExprNode | None (ram, 0x5d951c, 1) | — | — |
| stmt_64 | StmtNode | call | 0x5d94f4 | 32 |
| expr_65 | ExprNode | None (ram, 0x330130, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d94f4 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (const, 0x83, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d94f4 | 34 |
| expr_69 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x83, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d94f4 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x83, 4) | — | — |
| stmt_72 | StmtNode | call | 0x5d94f8 | 36 |
| expr_73 | ExprNode | None (ram, 0x31e490, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d94f8 | 37 |
| expr_75 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (const, 0x85, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d94f8 | 38 |
| expr_77 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x85, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d94f8 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x85, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5d94fc | 40 |
| expr_81 | ExprNode | None (ram, 0x5d950c, 1) | — | — |
| stmt_82 | StmtNode | call | 0x5d9500 | 41 |
| expr_83 | ExprNode | None (ram, 0x31fd70, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d9500 | 42 |
| expr_85 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (const, 0x70, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d9500 | 43 |
| expr_87 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x70, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d9500 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x70, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5d9504 | 45 |
| expr_91 | ExprNode | None (ram, 0x5d950c, 1) | — | — |
| stmt_92 | StmtNode | call | 0x5d9508 | 46 |
| expr_93 | ExprNode | None (ram, 0x5d92c4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d9508 | 47 |
| expr_95 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (const, 0x6c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d9508 | 48 |
| expr_97 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x6c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d9508 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d950c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d950c | 51 |
| expr_103 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (ram, 0xcc2880, 1), (ram, 0xcc2880, 1)... | — | — |
| stmt_104 | StmtNode | assignment | 0x5d950c | 52 |
| expr_105 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)... | — | — |
| stmt_106 | StmtNode | assignment | 0x5d950c | 53 |
| expr_107 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)... | — | — |
| stmt_108 | StmtNode | branch | 0x5d9510 | 54 |
| expr_109 | ExprNode | None (ram, 0x5d9524, 1) | — | — |
| stmt_110 | StmtNode | call | 0x5d9514 | 55 |
| expr_111 | ExprNode | None (ram, 0x32c7f0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d9514 | 56 |
| expr_113 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (const, 0x73, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d9514 | 57 |
| expr_115 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x73, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d9514 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x73, 4) | — | — |
| stmt_118 | StmtNode | call | 0x5d9518 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x321ae0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d9518 | 60 |
| expr_121 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (const, 0x75, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d9518 | 61 |
| expr_123 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x75, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d9518 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x75, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d951c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d951c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_130 | StmtNode | assignment | 0x5d951c | 65 |
| expr_131 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (ram, 0xcc2880, 1), (ram, 0xcc2880, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d951c | 66 |
| expr_133 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d951c | 67 |
| expr_135 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d9520 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d9524 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d9524 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1), (ram, 0xcc2880, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d9524 | 71 |
| expr_143 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d9524 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_146 | StmtNode | return | 0x5d952c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d952c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d952c | 75 |
| expr_151 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d952c | 76 |
| expr_153 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d952c | 77 |
| expr_155 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d952c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d952c | 79 |
| expr_159 | ExprNode | (ram, 0xcc2880, 1) (ram, 0xcc2880, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d952c | 80 |
| expr_161 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d952c | 81 |
| expr_163 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_164 | StmtNode | return | 0x5d952c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d952c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d952c | 84 |
| expr_169 | ExprNode | (ram, 0xcc2880, 1) (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d952c | 85 |
| expr_171 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d952c | 86 |
| expr_173 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_174 | StmtNode | return | 0x5d952c | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d9448 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a, 4) | inferred |
| 1 | 0x5d9450 | if ((register, 0x108, 1)) goto (ram, 0x5d9478, 1) |  | (ram, 0x5d9478, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5d9460 | (unique, 0x56300, 1) = int_negate((ram, 0xcc2880, 1)) | (unique, 0x56300, 1) | (ram, 0xcc2880, 1) | inferred |
| 3 | 0x5d9464 | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 4 | 0x5d9468 | (ram, 0x5d8e60, 8)((register, 0x4008, 8), (unique, 0x10000070, 1)) |  | (ram, 0x5d8e60, 8), (register, 0x4008, 8), (unique, 0x10000070, 1) | inferred |
| 5 | 0x5d9468 | (ram, 0xcc2880, 1) = indirect((ram, 0xcc2880, 1), (const, 0x2b, 4)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (const, 0x2b, 4) | inferred |
| 6 | 0x5d9468 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x2b, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x5d9468 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2b, 4) | inferred |
| 8 | 0x5d9468 | (unique, 0x10000070, 1) = cast((unique, 0x24300, 1)) | (unique, 0x10000070, 1) | (unique, 0x24300, 1) | inferred |
| 9 | 0x5d9480 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 10 | 0x5d9484 | (ram, 0xcc2880, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2880, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x5d94a0 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 12 | 0x5d94b8 | (register, 0x5000, 4) = float_mult((ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4)) | (register, 0x5000, 4) | (ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4) | inferred |
| 13 | 0x5d94bc | (register, 0x5000, 4) = (ram, 0x322df0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322df0, 8), (register, 0x5000, 4) | inferred |
| 14 | 0x5d94bc | (ram, 0xcc2880, 1) = indirect((ram, 0xcc2880, 1), (const, 0xa4, 4)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (const, 0xa4, 4) | inferred |
| 15 | 0x5d94bc | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xa4, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xa4, 4) | inferred |
| 16 | 0x5d94bc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa4, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa4, 4) | inferred |
| 17 | 0x5d94d8 | (ram, 0x32f3b0, 8)((ram, 0xd9b378, 8), (register, 0x4008, 8), (register, 0x5000, 4), (const, 0x3faaaaab, 4)) |  | (ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (register, 0x4008, 8), (reg... | inferred |
| 18 | 0x5d94d8 | (ram, 0xcc2880, 1) = indirect((ram, 0xcc2880, 1), (const, 0xb3, 4)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (const, 0xb3, 4) | inferred |
| 19 | 0x5d94d8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xb3, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xb3, 4) | inferred |
| 20 | 0x5d94d8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb3, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb3, 4) | inferred |
| 21 | 0x5d94dc | branch((ram, 0x5d950c, 1)) |  | (ram, 0x5d950c, 1) | inferred |
| 22 | 0x5d94e0 | (register, 0x4000, 4) = (ram, 0x5d80a0, 8)() | (register, 0x4000, 4) | (ram, 0x5d80a0, 8) | inferred |
| 23 | 0x5d94e0 | (ram, 0xcc2880, 1) = indirect((ram, 0xcc2880, 1), (const, 0x8c, 4)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (const, 0x8c, 4) | inferred |
| 24 | 0x5d94e0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x8c, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x8c, 4) | inferred |
| 25 | 0x5d94e0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x8c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x8c, 4) | inferred |
| 26 | 0x5d94e4 | branch((ram, 0x5d951c, 1)) |  | (ram, 0x5d951c, 1) | inferred |
| 27 | 0x5d94ec | (register, 0x4000, 4) = (ram, 0x324480, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x324480, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x5d94ec | (ram, 0xcc2880, 1) = indirect((ram, 0xcc2880, 1), (const, 0x89, 4)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (const, 0x89, 4) | inferred |
| 29 | 0x5d94ec | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x89, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x89, 4) | inferred |
| 30 | 0x5d94ec | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x89, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x89, 4) | inferred |
| 31 | 0x5d94f0 | branch((ram, 0x5d951c, 1)) |  | (ram, 0x5d951c, 1) | inferred |
| 32 | 0x5d94f4 | (ram, 0x330130, 8)() |  | (ram, 0x330130, 8) | inferred |
| 33 | 0x5d94f4 | (ram, 0xcc2880, 1) = indirect((ram, 0xcc2880, 1), (const, 0x83, 4)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (const, 0x83, 4) | inferred |
| 34 | 0x5d94f4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x83, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x83, 4) | inferred |
| 35 | 0x5d94f4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x83, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x83, 4) | inferred |
| 36 | 0x5d94f8 | (ram, 0x31e490, 8)() |  | (ram, 0x31e490, 8) | inferred |
| 37 | 0x5d94f8 | (ram, 0xcc2880, 1) = indirect((ram, 0xcc2880, 1), (const, 0x85, 4)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (const, 0x85, 4) | inferred |
| 38 | 0x5d94f8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x85, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x85, 4) | inferred |
| 39 | 0x5d94f8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x85, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x85, 4) | inferred |
| 40 | 0x5d94fc | branch((ram, 0x5d950c, 1)) |  | (ram, 0x5d950c, 1) | inferred |
| 41 | 0x5d9500 | (ram, 0x31fd70, 8)() |  | (ram, 0x31fd70, 8) | inferred |
| 42 | 0x5d9500 | (ram, 0xcc2880, 1) = indirect((ram, 0xcc2880, 1), (const, 0x70, 4)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (const, 0x70, 4) | inferred |
| 43 | 0x5d9500 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x70, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x70, 4) | inferred |
| 44 | 0x5d9500 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x70, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x70, 4) | inferred |
| 45 | 0x5d9504 | branch((ram, 0x5d950c, 1)) |  | (ram, 0x5d950c, 1) | inferred |
| 46 | 0x5d9508 | (ram, 0x5d92c4, 8)() |  | (ram, 0x5d92c4, 8) | inferred |
| 47 | 0x5d9508 | (ram, 0xcc2880, 1) = indirect((ram, 0xcc2880, 1), (const, 0x6c, 4)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (const, 0x6c, 4) | inferred |
| 48 | 0x5d9508 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x6c, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x6c, 4) | inferred |
| 49 | 0x5d9508 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6c, 4) | inferred |
| 50 | 0x5d950c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 51 | 0x5d950c | (ram, 0xcc2880, 1) = phi((ram, 0xcc2880, 1), (ram, 0xcc2880, 1), (ram, 0xcc2880, 1), (ram, 0xcc2880, 1)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (ram, 0xcc2880, 1), (ram, 0xcc2880, 1), (ram, 0... | inferred |
| 52 | 0x5d950c | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0... | inferred |
| 53 | 0x5d950c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0... | inferred |
| 54 | 0x5d9510 | branch((ram, 0x5d9524, 1)) |  | (ram, 0x5d9524, 1) | inferred |
| 55 | 0x5d9514 | (ram, 0x32c7f0, 8)() |  | (ram, 0x32c7f0, 8) | inferred |
| 56 | 0x5d9514 | (ram, 0xcc2880, 1) = indirect((ram, 0xcc2880, 1), (const, 0x73, 4)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (const, 0x73, 4) | inferred |
| 57 | 0x5d9514 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x73, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x73, 4) | inferred |
| 58 | 0x5d9514 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x73, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x73, 4) | inferred |
| 59 | 0x5d9518 | (register, 0x4000, 4) = (ram, 0x321ae0, 8)() | (register, 0x4000, 4) | (ram, 0x321ae0, 8) | inferred |
| 60 | 0x5d9518 | (ram, 0xcc2880, 1) = indirect((ram, 0xcc2880, 1), (const, 0x75, 4)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (const, 0x75, 4) | inferred |
| 61 | 0x5d9518 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x75, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x75, 4) | inferred |
| 62 | 0x5d9518 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x75, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x75, 4) | inferred |
| 63 | 0x5d951c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x5d951c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 65 | 0x5d951c | (ram, 0xcc2880, 1) = phi((ram, 0xcc2880, 1), (ram, 0xcc2880, 1), (ram, 0xcc2880, 1)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (ram, 0xcc2880, 1), (ram, 0xcc2880, 1) | inferred |
| 66 | 0x5d951c | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 67 | 0x5d951c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 68 | 0x5d9520 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 69 | 0x5d9524 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 70 | 0x5d9524 | (ram, 0xcc2880, 1) = phi((ram, 0xcc2880, 1), (ram, 0xcc2880, 1)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1), (ram, 0xcc2880, 1) | inferred |
| 71 | 0x5d9524 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 72 | 0x5d9524 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 73 | 0x5d952c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 74 | 0x5d952c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 75 | 0x5d952c | (ram, 0xcc2880, 1) = copy((ram, 0xcc2880, 1)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1) | inferred |
| 76 | 0x5d952c | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 77 | 0x5d952c | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 78 | 0x5d952c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 79 | 0x5d952c | (ram, 0xcc2880, 1) = copy((ram, 0xcc2880, 1)) | (ram, 0xcc2880, 1) | (ram, 0xcc2880, 1) | inferred |
| 80 | 0x5d952c | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 81 | 0x5d952c | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 82 | 0x5d952c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 83 | 0x5d952c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 84 | 0x5d952c | (ram, 0xcc2880, 1) = copy((const, 0x1, 1)) | (ram, 0xcc2880, 1) | (const, 0x1, 1) | inferred |
| 85 | 0x5d952c | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 86 | 0x5d952c | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 87 | 0x5d952c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5d9438\n0x5d9450"]
    BB1["Block 1\n0x5d9454\n0x5d952c"]
    BB2["Block 2\n0x5d9478\n0x5d94a0"]
    BB3["Block 3\n0x5d9508\n0x5d9508"]
    BB4["Block 4\n0x5d9500\n0x5d9504"]
    BB5["Block 5\n0x5d9514\n0x5d9518"]
    BB6["Block 6\n0x5d94f4\n0x5d94fc"]
    BB7["Block 7\n0x5d94e8\n0x5d94f0"]
    BB8["Block 8\n0x5d94e0\n0x5d94e4"]
    BB9["Block 9\n0x5d951c\n0x5d952c"]
    BB10["Block 10\n0x5d94a4\n0x5d94dc"]
    BB11["Block 11\n0x5d950c\n0x5d9510"]
    BB12["Block 12\n0x5d9524\n0x5d952c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d9438 | 0x5d9450 | 0 | 2 |
| 1 | 0x5d9454 | 0x5d952c | 1 | 0 |
| 2 | 0x5d9478 | 0x5d94a0 | 1 | 8 |
| 3 | 0x5d9508 | 0x5d9508 | 1 | 1 |
| 4 | 0x5d9500 | 0x5d9504 | 1 | 1 |
| 5 | 0x5d9514 | 0x5d9518 | 1 | 1 |
| 6 | 0x5d94f4 | 0x5d94fc | 1 | 1 |
| 7 | 0x5d94e8 | 0x5d94f0 | 1 | 1 |
| 8 | 0x5d94e0 | 0x5d94e4 | 1 | 1 |
| 9 | 0x5d951c | 0x5d952c | 3 | 0 |
| 10 | 0x5d94a4 | 0x5d94dc | 1 | 1 |
| 11 | 0x5d950c | 0x5d9510 | 4 | 1 |
| 12 | 0x5d9524 | 0x5d952c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5d9438\n0x5d9453"]
    BB1["Block 1\n0x5d9454\n0x5d9477"]
    BB2["Block 2\n0x5d9478\n0x5d948b"]
    BB3["Block 3\n0x5d948c\n0x5d949f"]
    BB4["Block 4\n0x5d94a0\n0x5d94a3"]
    BB5["Block 5\n0x5d94a4\n0x5d94df"]
    BB6["Block 6\n0x5d94e0\n0x5d94e7"]
    BB7["Block 7\n0x5d94e8\n0x5d94f3"]
    BB8["Block 8\n0x5d94f4\n0x5d94ff"]
    BB9["Block 9\n0x5d9500\n0x5d9507"]
    BB10["Block 10\n0x5d9508\n0x5d950b"]
    BB11["Block 11\n0x5d950c\n0x5d9513"]
    BB12["Block 12\n0x5d9514\n0x5d951b"]
    BB13["Block 13\n0x5d951c\n0x5d9523"]
    BB14["Block 14\n0x5d9524\n0x5d952f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB14
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB14
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d9438 | 0x5d9453 | 7 |
| 1 | 0x5d9454 | 0x5d9477 | 9 |
| 2 | 0x5d9478 | 0x5d948b | 5 |
| 3 | 0x5d948c | 0x5d949f | 5 |
| 4 | 0x5d94a0 | 0x5d94a3 | 1 |
| 5 | 0x5d94a4 | 0x5d94df | 15 |
| 6 | 0x5d94e0 | 0x5d94e7 | 2 |
| 7 | 0x5d94e8 | 0x5d94f3 | 3 |
| 8 | 0x5d94f4 | 0x5d94ff | 3 |
| 9 | 0x5d9500 | 0x5d9507 | 2 |
| 10 | 0x5d9508 | 0x5d950b | 1 |
| 11 | 0x5d950c | 0x5d9513 | 2 |
| 12 | 0x5d9514 | 0x5d951b | 2 |
| 13 | 0x5d951c | 0x5d9523 | 2 |
| 14 | 0x5d9524 | 0x5d952f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |
| 2 | 11 |
| 2 | 12 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 8 | 0..7 | 10, 12, 8, 7, 6, 5, 4, 3 | out_edges=8 |
| indirect_branch | 1 | 0x5d94a0 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | void * |
| parameter | event | RsEvent |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d8e60, 8) |
| call_arg | callee: (ram, 0x322df0, 8) |
| call_arg | callee: (ram, 0x32f3b0, 8) |
| call_arg | callee: (ram, 0x5d80a0, 8) |
| call_arg | callee: (ram, 0x324480, 8) |
| call_arg | callee: (ram, 0x330130, 8) |
| call_arg | callee: (ram, 0x31e490, 8) |
| call_arg | callee: (ram, 0x31fd70, 8) |
| call_arg | callee: (ram, 0x5d92c4, 8) |
| call_arg | callee: (ram, 0x32c7f0, 8) |
| call_arg | callee: (ram, 0x321ae0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AppEventHandler["AppEventHandler"]
    AppEventHandler_caller["AppEventHandler"]
    AppEventHandler_caller --> AppEventHandler
    Idle_callee["Idle"]
    AppEventHandler -->|"call"| Idle_callee
    tanf_callee["tanf"]
    AppEventHandler -->|"call"| tanf_callee
    CameraSize_callee["CameraSize"]
    AppEventHandler -->|"call"| CameraSize_callee
    PluginAttach_callee["PluginAttach"]
    AppEventHandler -->|"call"| PluginAttach_callee
    Initialise3D_callee["Initialise3D"]
    AppEventHandler -->|"call"| Initialise3D_callee
    ShutdownRenderWare_callee["ShutdownRenderWare"]
    AppEventHandler -->|"call"| ShutdownRenderWare_callee
    RsRwTerminate_callee["RsRwTerminate"]
    AppEventHandler -->|"call"| RsRwTerminate_callee
    FinalShutdown_callee["FinalShutdown"]
    AppEventHandler -->|"call"| FinalShutdown_callee
    FrontendIdle_callee["FrontendIdle"]
    AppEventHandler -->|"call"| FrontendIdle_callee
    InitialiseOnceBeforeRW_callee["InitialiseOnceBeforeRW"]
    AppEventHandler -->|"call"| InitialiseOnceBeforeRW_callee
    RsInitialize_callee["RsInitialize"]
    AppEventHandler -->|"call"| RsInitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AppEventHandler` | `—` | `0x32a8a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` | `0x5d9468` | No | No |  |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x5d94bc` | No | Yes | tanf |
| `CameraSize` | `—` | `0x32f3b0` | `0x5d94d8` | No | Yes | CameraSize |
| `PluginAttach` | `—` | `0x5d80a0` | `0x5d94e0` | No | No |  |
| `Initialise3D` | `—` | `0x324480` | `0x5d94ec` | No | Yes | Initialise3D |
| `ShutdownRenderWare` | `CGame` | `0x330130` | `0x5d94f4` | No | Yes | ShutdownRenderWare |
| `RsRwTerminate` | `—` | `0x31e490` | `0x5d94f8` | No | Yes | RsRwTerminate |
| `FinalShutdown` | `CGame` | `0x31fd70` | `0x5d9500` | No | Yes | FinalShutdown |
| `FrontendIdle` | `—` | `0x5d92c4` | `0x5d9508` | No | No |  |
| `InitialiseOnceBeforeRW` | `CGame` | `0x32c7f0` | `0x5d9514` | No | Yes | InitialiseOnceBeforeRW |
| `RsInitialize` | `—` | `0x321ae0` | `0x5d9518` | No | Yes | RsInitialize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946500` | — | — | DATA | No | Yes |
| `0x32a8ac` | AppEventHandler | — | COMPUTED_CALL | Yes | Yes |
| `0x878960` | — | — | INDIRECTION | No | Yes |
| `0x8d0650` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AppEventHandler | — | WRITE | Yes | Yes |
