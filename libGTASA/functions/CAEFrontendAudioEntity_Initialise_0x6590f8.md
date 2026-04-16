# Function: `Initialise`

> **Qualified Name:** `CAEFrontendAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6590f8` |
| **Signature** | `void Initialise(CAEFrontendAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFrontendAudioEntity` |
| **Class** | `CAEFrontendAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x6590f8` .. `0x6591b3` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:719
DWARF DIE: c222db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Initialise(CAEFrontendAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6590f8
 * Qualified namespace: CAEFrontendAudioEntity
 * Class / struct (namespace): CAEFrontendAudioEntity
 * Signature: void Initialise(CAEFrontendAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: LoadSound @ 0x322b20 | CAEAudioHardware
 * TYPE: uint | uint
 * TYPE: CAEFrontendAudioEntity * | CAEFrontendAudioEntity
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngineInit_overlay.cpp:719
   DWARF DIE: c222db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Initialise(CAEFrontendAudioEntity * this) */

void __thiscall CAEFrontendAudioEntity::Initialise(CAEFrontendAudioEntity *this)

{
  uint uVar1;
  
  this->m_LastPickupEventFrame = 0;
  this->m_LastPartMissionCompleteEventFrame = 0;
  this->m_LastBulletPassEventFrame = 0;
  this->m_nResprayStartTimeMs = 0;
  this->m_nLastFrontendTimerCountTimeMs = 0;
  this->m_bWakeupAmplifierEventTriggered = '\0';
  this->m_BulletPassBank = 0x1c;
  this->m_nLastRetuneSoundID = -1;
  this->m_BulletPassCount = 0;
  this->m_pWakeupAmplifierSound = (CAESound *)0x0;
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x3c,1);
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x3b,0);
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x1c,0x2a);
  uVar1 = CAEAudioUtility::GetRandomNumberInRange(0,3);
  this->m_nLoadingTrackIndex = (Int8)uVar1;
  CAEAudioHardware::LoadSound
            (&AEAudioHardware,0x52,
             -((ushort)(uVar1 >> 7) & 1) & 0xfe00 | (ushort)((uVar1 & 0xff) << 1),2);
  CAEAudioHardware::LoadSound(&AEAudioHardware,0x52,(short)this->m_nLoadingTrackIndex << 1 | 1,5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x659114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x659114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x659114` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x659114` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x659114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x659114` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x659114` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x659114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x659118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x659118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x65911c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x65911c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x659120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1c, 2)` | Store value to memory address |
| 13 | `0x659120` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x96, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x659124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0xffff, 2)` | Store value to memory address |
| 15 | `0x659124` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x659124` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x659124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 2)` | Store value to memory address |
| 18 | `0x659128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x659128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x659144` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000006a, 8), (const, 0x3c, 2), (const...` | Direct function call |
| 21 | `0x659144` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x659154` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000072, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 23 | `0x659154` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x659164` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000007a, 8), (const, 0x1c, 2), (const...` | Direct function call |
| 25 | `0x659164` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x659170` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| 27 | `0x659174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 28 | `0x659174` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x659174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x659178` | **INT_LEFT** | `(unique, 0x66100, 4)` | `(unique, 0x1000005a, 4), (const, 0x1, 4)` | Left bit shift |
| 31 | `0x659178` | **INT_RIGHT** | `(unique, 0x66200, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x659178` | **INT_AND** | `(unique, 0x1000004e, 2)` | `(unique, 0x10000052, 2), (const, 0x1, 2)` | Bitwise AND |
| 33 | `0x659178` | **INT_2COMP** | `(unique, 0x1000004a, 2)` | `(unique, 0x1000004e, 2)` | Two's complement negation (unary minus) |
| 34 | `0x659178` | **INT_AND** | `(unique, 0x10000046, 2)` | `(unique, 0x1000004a, 2), (const, 0xfe00, 2)` | Bitwise AND |
| 35 | `0x659178` | **INT_OR** | `(register, 0x4010, 2)` | `(unique, 0x10000046, 2), (unique, 0x10000048, 2)` | Bitwise OR |
| 36 | `0x659178` | **INT_AND** | `(unique, 0x1000005a, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 37 | `0x659188` | **CALL** | `` | `(ram, 0x322b20, 8), (unique, 0x10000082, 8), (const, 0x52, 2), (regis...` | Direct function call |
| 38 | `0x659188` | **SUBPIECE** | `(unique, 0x10000048, 2)` | `(unique, 0x66100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x659188` | **SUBPIECE** | `(unique, 0x10000052, 2)` | `(unique, 0x66200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x659188` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x65918c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x65918c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x65919c` | **INT_OR** | `(register, 0x4010, 2)` | `(unique, 0x10000042, 2), (const, 0x1, 2)` | Bitwise OR |
| 44 | `0x65919c` | **INT_SEXT** | `(register, 0x4040, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 45 | `0x65919c` | **INT_LEFT** | `(unique, 0x10000042, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Left bit shift |
| 46 | `0x6591b0` | **CALL** | `` | `(ram, 0x322b20, 8), (unique, 0x1000008a, 8), (const, 0x52, 2), (regis...` | Direct function call |
| 47 | `0x6591b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x6591b0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 83 | 274 | 191 |
| this | (register, 0x4000, 8) | ? | — | 318 | 332 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEFrontendAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 16

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6590f8 | — |
| stmt_0 | StmtNode | store | 0x659114 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | store | 0x659114 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x659114 | 2 |
| expr_5 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x659114 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_8 | StmtNode | store | 0x659114 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x659114 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x659114 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_14 | StmtNode | store | 0x659114 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x659118 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x659118 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x65911c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x65911c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_24 | StmtNode | store | 0x659120 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1c, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x659120 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x96, 8) | — | — |
| stmt_28 | StmtNode | store | 0x659124 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0xffff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x659124 | 15 |
| expr_31 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x92, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x659124 | 16 |
| expr_33 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_34 | StmtNode | store | 0x659124 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | store | 0x659128 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x659128 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x659144 | 20 |
| expr_41 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x1000006a, 8), (const, 0x3c, 2), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x659144 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_44 | StmtNode | call | 0x659154 | 22 |
| expr_45 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000072, 8), (const, 0x3b, 2), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x659154 | 23 |
| expr_47 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_48 | StmtNode | call | 0x659164 | 24 |
| expr_49 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x1000007a, 8), (const, 0x1c, 2), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x659164 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_52 | StmtNode | call | 0x659170 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | store | 0x659174 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x659174 | 28 |
| expr_57 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x659174 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x91, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x659178 | 30 |
| expr_61 | ExprNode | (unique, 0x66100, 4) (unique, 0x1000005a, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x659178 | 31 |
| expr_63 | ExprNode | (unique, 0x66200, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x659178 | 32 |
| expr_65 | ExprNode | (unique, 0x1000004e, 2) (unique, 0x10000052, 2), (const, 0x1, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x659178 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004a, 2) (unique, 0x1000004e, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x659178 | 34 |
| expr_69 | ExprNode | (unique, 0x10000046, 2) (unique, 0x1000004a, 2), (const, 0xfe00, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x659178 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 2) (unique, 0x10000046, 2), (unique, 0x10000048, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x659178 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005a, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_74 | StmtNode | call | 0x659188 | 37 |
| expr_75 | ExprNode | None (ram, 0x322b20, 8), (unique, 0x10000082, 8), (const, 0x52, 2), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x659188 | 38 |
| expr_77 | ExprNode | (unique, 0x10000048, 2) (unique, 0x66100, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x659188 | 39 |
| expr_79 | ExprNode | (unique, 0x10000052, 2) (unique, 0x66200, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x659188 | 40 |
| expr_81 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_82 | StmtNode | load | 0x65918c | 41 |
| expr_83 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x65918c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x91, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x65919c | 43 |
| expr_87 | ExprNode | (register, 0x4010, 2) (unique, 0x10000042, 2), (const, 0x1, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x65919c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 2) (unique, 0x4ab00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x65919c | 45 |
| expr_91 | ExprNode | (unique, 0x10000042, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_92 | StmtNode | call | 0x6591b0 | 46 |
| expr_93 | ExprNode | None (ram, 0x322b20, 8), (unique, 0x1000008a, 8), (const, 0x52, 2), (register... | — | — |
| stmt_94 | StmtNode | return | 0x6591b0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6591b0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x659114 | *((unique, 0x100000da, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 4) | exact |
| 1 | 0x659114 | *((unique, 0x100000ea, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 4) | exact |
| 2 | 0x659114 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 3 | 0x659114 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 4 | 0x659114 | *((unique, 0x100000e2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 4) | exact |
| 5 | 0x659114 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x659114 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 7 | 0x659114 | *((unique, 0x100000f2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 4) | exact |
| 8 | 0x659118 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 9 | 0x659118 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 10 | 0x65911c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x65911c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 12 | 0x659120 | *((unique, 0xbe00, 8)) = (const, 0x1c, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1c, 2) | exact |
| 13 | 0x659120 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x96, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x96, 8) | inferred |
| 14 | 0x659124 | *((unique, 0x100000fa, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0xffff, 2) | exact |
| 15 | 0x659124 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x92, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x92, 8) | inferred |
| 16 | 0x659124 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 17 | 0x659124 | *((unique, 0x10000102, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 2) | exact |
| 18 | 0x659128 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x659128 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 20 | 0x659144 | (ram, 0x31a280, 8)((unique, 0x1000006a, 8), (const, 0x3c, 2), (const, 0x1, 2)) |  | (ram, 0x31a280, 8), (unique, 0x1000006a, 8), (const, 0x3c, 2), (con... | inferred |
| 21 | 0x659144 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 22 | 0x659154 | (ram, 0x31a280, 8)((unique, 0x10000072, 8), (const, 0x3b, 2), (const, 0x0, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000072, 8), (const, 0x3b, 2), (con... | inferred |
| 23 | 0x659154 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 24 | 0x659164 | (ram, 0x31a280, 8)((unique, 0x1000007a, 8), (const, 0x1c, 2), (const, 0x2a, 2)) |  | (ram, 0x31a280, 8), (unique, 0x1000007a, 8), (const, 0x1c, 2), (con... | inferred |
| 25 | 0x659164 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 26 | 0x659170 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x3, 4) | inferred |
| 27 | 0x659174 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 28 | 0x659174 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x659174 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x91, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x91, 8) | inferred |
| 30 | 0x659178 | (unique, 0x66100, 4) = int_left((unique, 0x1000005a, 4), (const, 0x1, 4)) | (unique, 0x66100, 4) | (unique, 0x1000005a, 4), (const, 0x1, 4) | inferred |
| 31 | 0x659178 | (unique, 0x66200, 4) = int_right((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x66200, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 32 | 0x659178 | (unique, 0x1000004e, 2) = int_and((unique, 0x10000052, 2), (const, 0x1, 2)) | (unique, 0x1000004e, 2) | (unique, 0x10000052, 2), (const, 0x1, 2) | inferred |
| 33 | 0x659178 | (unique, 0x1000004a, 2) = int_2comp((unique, 0x1000004e, 2)) | (unique, 0x1000004a, 2) | (unique, 0x1000004e, 2) | inferred |
| 34 | 0x659178 | (unique, 0x10000046, 2) = int_and((unique, 0x1000004a, 2), (const, 0xfe00, 2)) | (unique, 0x10000046, 2) | (unique, 0x1000004a, 2), (const, 0xfe00, 2) | inferred |
| 35 | 0x659178 | (register, 0x4010, 2) = int_or((unique, 0x10000046, 2), (unique, 0x10000048, 2)) | (register, 0x4010, 2) | (unique, 0x10000046, 2), (unique, 0x10000048, 2) | inferred |
| 36 | 0x659178 | (unique, 0x1000005a, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x1000005a, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 37 | 0x659188 | (ram, 0x322b20, 8)((unique, 0x10000082, 8), (const, 0x52, 2), (register, 0x4010, 2), (const, 0x2, 2)) |  | (ram, 0x322b20, 8), (unique, 0x10000082, 8), (const, 0x52, 2), (reg... | inferred |
| 38 | 0x659188 | (unique, 0x10000048, 2) = subpiece((unique, 0x66100, 4), (const, 0x0, 4)) | (unique, 0x10000048, 2) | (unique, 0x66100, 4), (const, 0x0, 4) | inferred |
| 39 | 0x659188 | (unique, 0x10000052, 2) = subpiece((unique, 0x66200, 4), (const, 0x0, 4)) | (unique, 0x10000052, 2) | (unique, 0x66200, 4), (const, 0x0, 4) | inferred |
| 40 | 0x659188 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 41 | 0x65918c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x65918c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x91, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x91, 8) | inferred |
| 43 | 0x65919c | (register, 0x4010, 2) = int_or((unique, 0x10000042, 2), (const, 0x1, 2)) | (register, 0x4010, 2) | (unique, 0x10000042, 2), (const, 0x1, 2) | inferred |
| 44 | 0x65919c | (register, 0x4040, 2) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 2) | (unique, 0x4ab00, 1) | inferred |
| 45 | 0x65919c | (unique, 0x10000042, 2) = int_left((register, 0x4040, 2), (const, 0x1, 2)) | (unique, 0x10000042, 2) | (register, 0x4040, 2), (const, 0x1, 2) | inferred |
| 46 | 0x6591b0 | (ram, 0x322b20, 8)((unique, 0x1000008a, 8), (const, 0x52, 2), (register, 0x4010, 2), (const, 0x5, 2)) |  | (ram, 0x322b20, 8), (unique, 0x1000008a, 8), (const, 0x52, 2), (reg... | inferred |
| 47 | 0x6591b0 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x6591b0 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6590f8\n0x6591b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6590f8 | 0x6591b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6590f8\n0x6591b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6590f8 | 0x6591b3 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEFrontendAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (unique, 0x100000ea, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322b20, 8) |
| call_arg | callee: (ram, 0x322b20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    Initialise -->|"call"| GetRandomNumberInRange_callee
    LoadSound_callee["LoadSound"]
    Initialise -->|"call"| LoadSound_callee
    LoadSound_callee["LoadSound"]
    Initialise -->|"call"| LoadSound_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x659144` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x659154` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x659164` | No | Yes | LoadSoundBank |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x659170` | No | Yes | GetRandomNumberInRange |
| `LoadSound` | `CAEAudioHardware` | `0x322b20` | `0x659188` | No | Yes | LoadSound |
| `LoadSound` | `CAEAudioHardware` | `0x322b20` | `0x6591b0` | No | Yes | LoadSound |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b558` | — | — | INDIRECTION | No | Yes |
| `0x8dc3c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEFrontendAudioEntity::Initialise | CAEFrontendAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEFrontendAudioEntity`

```mermaid
classDiagram
    class CAEFrontendAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsLoadingTuneActive()
        Reset()
        AddAudioEvent()
        IsRadioTuneSoundActive()
        Terminate()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5f8`
