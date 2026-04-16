# Function: `Terminate`

> **Qualified Name:** `CAEAudioHardware::Terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56cad4` |
| **Signature** | `void Terminate(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x56cad4` .. `0x56cb9b` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:668
DWARF DIE: 873cc8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Terminate(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56cad4
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void Terminate(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Stop @ 0x32f030 | CAEStreamThread
 * CALLEE: Stop @ 0x330a40 | CAESmoothFadeThread
 * CALLEE: WaitForExit @ 0x31a700 | CAEStreamThread
 * CALLEE: WaitForExit @ 0x31c050 | CAESmoothFadeThread
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CAEMP3TrackLoader @ 0x32f390 | CAEMP3TrackLoader
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: alcMakeContextCurrent @ 0x3190e0 | (global)
 * CALLEE: alcDestroyContext @ 0x3246d0 | (global)
 * CALLEE: alcCloseDevice @ 0x32b1a0 | (global)
 * TYPE: long | long
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: CAEMP3TrackLoader * | CAEMP3TrackLoader
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:668
   DWARF DIE: 873cc8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Terminate(CAEAudioHardware * this) */

void __thiscall CAEAudioHardware::Terminate(CAEAudioHardware *this)

{
  long *plVar1;
  long lVar2;
  CAEMP3TrackLoader *this_00;
  
  this->m_bInitialised = '\0';
  CAEStreamThread::Stop(&this->m_streamThread);
  CAESmoothFadeThread::Stop(&AESmoothFadeThread);
  CAEStreamThread::WaitForExit(&this->m_streamThread);
  CAESmoothFadeThread::WaitForExit(&AESmoothFadeThread);
  lVar2 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: UInt32 i@[???] */
  do {
    plVar1 = *(long **)((long)this->m_pPhysicalAudioChannels + lVar2);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
      *(undefined8 *)((long)this->m_pPhysicalAudioChannels + lVar2) = 0;
    }
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0xf0);
  if (this->m_pBankLoader != (CAEMP3BankLoader *)0x0) {
    (*this->m_pBankLoader->_vptr_CAEMP3BankLoader[1])();
    this->m_pBankLoader = (CAEMP3BankLoader *)0x0;
  }
  this_00 = this->m_pTrackLoader;
  if (this_00 != (CAEMP3TrackLoader *)0x0) {
    CAEMP3TrackLoader::~CAEMP3TrackLoader(this_00);
    operator_delete(this_00);
    this->m_pTrackLoader = (CAEMP3TrackLoader *)0x0;
  }
  alcMakeContextCurrent((ALCcontext *)0x0);
  alcDestroyContext(this->alContext);
  alcCloseDevice(this->alDevice);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56cae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xba0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56caf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x56caf0` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56caf4` | **CALL** | `` | `(ram, 0x32f030, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x56cb04` | **CALL** | `` | `(ram, 0x330a40, 8), (unique, 0x1000006e, 8)` | Direct function call |
| 5 | `0x56cb04` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56cb0c` | **CALL** | `` | `(ram, 0x31a700, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x56cb14` | **CALL** | `` | `(ram, 0x31c050, 8), (unique, 0x10000076, 8)` | Direct function call |
| 8 | `0x56cb14` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56cb18` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x56cb20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x56cb20` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x56cb20` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56cb20` | **INT_ADD** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (register, 0x40a0, 8)` | Integer addition |
| 14 | `0x56cb20` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 15 | `0x56cb20` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 16 | `0x56cb24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x56cb24` | **CBRANCH** | `` | `(ram, 0x56cb38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x56cb28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 19 | `0x56cb2c` | **INT_ADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 20 | `0x56cb2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x56cb2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 22 | `0x56cb30` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x56cb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x56cb34` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x56cb34` | **INT_ADD** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (register, 0x40a0, 8)` | Integer addition |
| 26 | `0x56cb34` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 27 | `0x56cb34` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 28 | `0x56cb38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 29 | `0x56cb3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xf0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x56cb40` | **CBRANCH** | `` | `(ram, 0x56cb20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x56cb44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x56cb44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb78, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x56cb48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x56cb48` | **CBRANCH** | `` | `(ram, 0x56cb5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x56cb4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 36 | `0x56cb4c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x56cb50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x56cb50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x56cb54` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x56cb58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x56cb58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb78, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x56cb5c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x56cb5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x56cb60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x56cb60` | **CBRANCH** | `` | `(ram, 0x56cb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x56cb68` | **CALL** | `` | `(ram, 0x32f390, 8), (register, 0x40a0, 8)` | Direct function call |
| 47 | `0x56cb70` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 48 | `0x56cb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x56cb74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x56cb7c` | **CALL** | `` | `(ram, 0x3190e0, 8), (const, 0x0, 8)` | Direct function call |
| 51 | `0x56cb80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x56cb80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb90, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x56cb84` | **CALL** | `` | `(ram, 0x3246d0, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x56cb88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x56cb88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x56cb98` | **CALL** | `` | `(ram, 0x32b1a0, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x56cb98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 81 | 375 | 294 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 81 | 470 | 389 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 49 | 375 | 326 |
| plVar1 | (register, 0x4000, 8) | ? | — | 61 | 65 | 4 |
| this | (register, 0x4000, 8) | ? | — | 461 | 477 | 16 |
| this_00 | (register, 0x40a0, 8) | ? | — | 112 | 120 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x56cb20 | INT_ADD@0x56cb20, INT_ADD@0x56cb34, INT_ADD@0x56cb38 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 26

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56cad4 | — |
| block_1 | BlockNode | B1 | 0x56cb20 | — |
| block_2 | BlockNode | B2 | 0x56cb28 | — |
| block_3 | BlockNode | B3 | 0x56cb38 | — |
| block_4 | BlockNode | B4 | 0x56cb44 | — |
| block_5 | BlockNode | B5 | 0x56cb4c | — |
| block_6 | BlockNode | B6 | 0x56cb5c | — |
| block_7 | BlockNode | B7 | 0x56cb64 | — |
| block_8 | BlockNode | B8 | 0x56cb78 | — |
| stmt_0 | StmtNode | assignment | 0x56cae8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xba0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x56caf0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56caf0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x56caf4 | 3 |
| expr_7 | ExprNode | None (ram, 0x32f030, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | call | 0x56cb04 | 4 |
| expr_9 | ExprNode | None (ram, 0x330a40, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56cb04 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x56cb0c | 6 |
| expr_13 | ExprNode | None (ram, 0x31a700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | call | 0x56cb14 | 7 |
| expr_15 | ExprNode | None (ram, 0x31c050, 8), (unique, 0x10000076, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56cb14 | 8 |
| expr_17 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56cb18 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x56cb20 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56cb20 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56cb20 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56cb20 | 13 |
| expr_27 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56cb20 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56cb20 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000116, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56cb24 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x56cb24 | 17 |
| expr_35 | ExprNode | None (ram, 0x56cb38, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x56cb28 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56cb2c | 19 |
| expr_39 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x56cb2c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56cb2c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_44 | StmtNode | call | 0x56cb30 | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | store | 0x56cb34 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56cb34 | 24 |
| expr_49 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56cb34 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56cb34 | 26 |
| expr_53 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000be, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56cb34 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56cb38 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56cb3c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xf0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x56cb40 | 30 |
| expr_61 | ExprNode | None (ram, 0x56cb20, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x56cb44 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56cb44 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb78, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56cb48 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x56cb48 | 34 |
| expr_69 | ExprNode | None (ram, 0x56cb5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x56cb4c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x56cb4c | 36 |
| expr_73 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x56cb50 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56cb50 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x56cb54 | 39 |
| expr_79 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | store | 0x56cb58 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x56cb58 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb78, 8) | — | — |
| stmt_84 | StmtNode | load | 0x56cb5c | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56cb5c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb80, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56cb60 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x56cb60 | 45 |
| expr_91 | ExprNode | None (ram, 0x56cb78, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x56cb68 | 46 |
| expr_93 | ExprNode | None (ram, 0x32f390, 8), (register, 0x40a0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x56cb70 | 47 |
| expr_95 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x56cb74 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x56cb74 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb80, 8) | — | — |
| stmt_100 | StmtNode | call | 0x56cb7c | 50 |
| expr_101 | ExprNode | None (ram, 0x3190e0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x56cb80 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x56cb80 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb90, 8) | — | — |
| stmt_106 | StmtNode | call | 0x56cb84 | 53 |
| expr_107 | ExprNode | None (ram, 0x3246d0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | load | 0x56cb88 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x56cb88 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb88, 8) | — | — |
| stmt_112 | StmtNode | call | 0x56cb98 | 56 |
| expr_113 | ExprNode | None (ram, 0x32b1a0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x56cb98 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56cae8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xba0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xba0, 8) | inferred |
| 1 | 0x56caf0 | *((unique, 0x10000086, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 1) | exact |
| 2 | 0x56caf0 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56caf4 | (ram, 0x32f030, 8)((unique, 0x23700, 8)) |  | (ram, 0x32f030, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x56cb04 | (ram, 0x330a40, 8)((unique, 0x1000006e, 8)) |  | (ram, 0x330a40, 8), (unique, 0x1000006e, 8) | inferred |
| 5 | 0x56cb04 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 6 | 0x56cb0c | (ram, 0x31a700, 8)((unique, 0x23700, 8)) |  | (ram, 0x31a700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x56cb14 | (ram, 0x31c050, 8)((unique, 0x10000076, 8)) |  | (ram, 0x31c050, 8), (unique, 0x10000076, 8) | inferred |
| 8 | 0x56cb14 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 9 | 0x56cb18 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x56cb20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x56cb20 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x56cb20 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 13 | 0x56cb20 | (unique, 0x10000116, 8) = (unique, 0x1000010e, 8) + (register, 0x40a0, 8) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (register, 0x40a0, 8) | exact |
| 14 | 0x56cb20 | (unique, 0x1000010e, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000a6, 8) | inferred |
| 15 | 0x56cb20 | (unique, 0xe300, 8) = cast((unique, 0x10000116, 8)) | (unique, 0xe300, 8) | (unique, 0x10000116, 8) | inferred |
| 16 | 0x56cb24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x56cb24 | if ((unique, 0x31600, 1)) goto (ram, 0x56cb38, 1) |  | (ram, 0x56cb38, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x56cb28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 19 | 0x56cb2c | (unique, 0x1000011e, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000011e, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 20 | 0x56cb2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x56cb2c | (unique, 0xc200, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8) | inferred |
| 22 | 0x56cb30 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 23 | 0x56cb34 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 24 | 0x56cb34 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 25 | 0x56cb34 | (unique, 0x1000012e, 8) = (unique, 0x10000126, 8) + (register, 0x40a0, 8) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (register, 0x40a0, 8) | exact |
| 26 | 0x56cb34 | (unique, 0x10000126, 8) = cast((unique, 0x100000be, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000be, 8) | inferred |
| 27 | 0x56cb34 | (unique, 0xe300, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012e, 8) | inferred |
| 28 | 0x56cb38 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 29 | 0x56cb3c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xf0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xf0, 8) | inferred |
| 30 | 0x56cb40 | if ((register, 0x108, 1)) goto (ram, 0x56cb20, 1) |  | (ram, 0x56cb20, 1), (register, 0x108, 1) | inferred |
| 31 | 0x56cb44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x56cb44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb78, 8) | inferred |
| 33 | 0x56cb48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x56cb48 | if ((unique, 0x31600, 1)) goto (ram, 0x56cb5c, 1) |  | (ram, 0x56cb5c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x56cb4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 36 | 0x56cb4c | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x56cb50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x56cb50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 39 | 0x56cb54 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 40 | 0x56cb58 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 41 | 0x56cb58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb78, 8) | inferred |
| 42 | 0x56cb5c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x56cb5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 44 | 0x56cb60 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x56cb60 | if ((unique, 0x31600, 1)) goto (ram, 0x56cb78, 1) |  | (ram, 0x56cb78, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x56cb68 | (ram, 0x32f390, 8)((register, 0x40a0, 8)) |  | (ram, 0x32f390, 8), (register, 0x40a0, 8) | inferred |
| 47 | 0x56cb70 | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 48 | 0x56cb74 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 49 | 0x56cb74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 50 | 0x56cb7c | (ram, 0x3190e0, 8)((const, 0x0, 8)) |  | (ram, 0x3190e0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x56cb80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x56cb80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb90, 8) | inferred |
| 53 | 0x56cb84 | (ram, 0x3246d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3246d0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x56cb88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x56cb88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 56 | 0x56cb98 | (ram, 0x32b1a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b1a0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x56cb98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x56cad4\n0x56cb1c"]
    BB1["Block 1\n0x56cb20\n0x56cb24"]
    BB2["Block 2\n0x56cb28\n0x56cb34"]
    BB3["Block 3\n0x56cb38\n0x56cb40"]
    BB4["Block 4\n0x56cb44\n0x56cb48"]
    BB5["Block 5\n0x56cb4c\n0x56cb58"]
    BB6["Block 6\n0x56cb5c\n0x56cb60"]
    BB7["Block 7\n0x56cb64\n0x56cb74"]
    BB8["Block 8\n0x56cb78\n0x56cb98"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56cad4 | 0x56cb1c | 0 | 1 |
| 1 | 0x56cb20 | 0x56cb24 | 2 | 2 |
| 2 | 0x56cb28 | 0x56cb34 | 1 | 1 |
| 3 | 0x56cb38 | 0x56cb40 | 2 | 2 |
| 4 | 0x56cb44 | 0x56cb48 | 1 | 2 |
| 5 | 0x56cb4c | 0x56cb58 | 1 | 1 |
| 6 | 0x56cb5c | 0x56cb60 | 2 | 2 |
| 7 | 0x56cb64 | 0x56cb74 | 1 | 1 |
| 8 | 0x56cb78 | 0x56cb98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x56cad4\n0x56cb1f"]
    BB1["Block 1\n0x56cb20\n0x56cb27"]
    BB2["Block 2\n0x56cb28\n0x56cb37"]
    BB3["Block 3\n0x56cb38\n0x56cb43"]
    BB4["Block 4\n0x56cb44\n0x56cb4b"]
    BB5["Block 5\n0x56cb4c\n0x56cb5b"]
    BB6["Block 6\n0x56cb5c\n0x56cb63"]
    BB7["Block 7\n0x56cb64\n0x56cb77"]
    BB8["Block 8\n0x56cb78\n0x56cb9b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56cad4 | 0x56cb1f | 19 |
| 1 | 0x56cb20 | 0x56cb27 | 2 |
| 2 | 0x56cb28 | 0x56cb37 | 4 |
| 3 | 0x56cb38 | 0x56cb43 | 3 |
| 4 | 0x56cb44 | 0x56cb4b | 2 |
| 5 | 0x56cb4c | 0x56cb5b | 4 |
| 6 | 0x56cb5c | 0x56cb63 | 2 |
| 7 | 0x56cb64 | 0x56cb77 | 5 |
| 8 | 0x56cb78 | 0x56cb9b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000086, 8) |
| call_arg | callee: (ram, 0x32f030, 8) |
| call_arg | callee: (ram, 0x330a40, 8) |
| call_arg | callee: (ram, 0x31a700, 8) |
| call_arg | callee: (ram, 0x31c050, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f390, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3190e0, 8) |
| call_arg | callee: (ram, 0x3246d0, 8) |
| call_arg | callee: (ram, 0x32b1a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Terminate["Terminate"]
    Terminate_caller["Terminate"]
    Terminate_caller --> Terminate
    Stop_callee["Stop"]
    Terminate -->|"call"| Stop_callee
    Stop_callee["Stop"]
    Terminate -->|"call"| Stop_callee
    WaitForExit_callee["WaitForExit"]
    Terminate -->|"call"| WaitForExit_callee
    WaitForExit_callee["WaitForExit"]
    Terminate -->|"call"| WaitForExit_callee
    None_callee[""]
    Terminate --->|"indirect"| None_callee
    None_callee[""]
    Terminate --->|"indirect"| None_callee
    _CAEMP3TrackLoader_callee["~CAEMP3TrackLoader"]
    Terminate -->|"call"| _CAEMP3TrackLoader_callee
    operator_delete_callee["operator.delete"]
    Terminate -->|"call"| operator_delete_callee
    alcMakeContextCurrent_callee["alcMakeContextCurrent"]
    Terminate -->|"call"| alcMakeContextCurrent_callee
    alcDestroyContext_callee["alcDestroyContext"]
    Terminate -->|"call"| alcDestroyContext_callee
    alcCloseDevice_callee["alcCloseDevice"]
    Terminate -->|"call"| alcCloseDevice_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAEAudioHardware` | `0x31fe30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Stop` | `CAEStreamThread` | `0x32f030` | `0x56caf4` | No | Yes | Stop |
| `Stop` | `CAESmoothFadeThread` | `0x330a40` | `0x56cb04` | No | Yes | Stop |
| `WaitForExit` | `CAEStreamThread` | `0x31a700` | `0x56cb0c` | No | Yes | WaitForExit |
| `WaitForExit` | `CAESmoothFadeThread` | `0x31c050` | `0x56cb14` | No | Yes | WaitForExit |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56cb30` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56cb54` | Yes | No |  |
| `~CAEMP3TrackLoader` | `CAEMP3TrackLoader` | `0x32f390` | `0x56cb68` | No | Yes | ~CAEMP3TrackLoader |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x56cb70` | No | Yes | operator.delete |
| `alcMakeContextCurrent` | `—` | `0x3190e0` | `0x56cb7c` | No | Yes | alcMakeContextCurrent |
| `alcDestroyContext` | `—` | `0x3246d0` | `0x56cb84` | No | Yes | alcDestroyContext |
| `alcCloseDevice` | `—` | `0x32b1a0` | `0x56cb98` | No | Yes | alcCloseDevice |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940fc8` | — | — | DATA | No | Yes |
| `0x31fe3c` | CAEAudioHardware::Terminate | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876310` | — | — | INDIRECTION | No | Yes |
| `0x8c6968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEAudioHardware::Terminate | CAEAudioHardware | WRITE | Yes | Yes |

## Class Context: `CAEAudioHardware`

```mermaid
classDiagram
    class CAEAudioHardware {
        Bool8 m_bInitialised
        Bool8 m_bEffectsLoadingDisabled
        Bool8 m_bLoudestFrontendSoundWasSmoothDucking
        Bool8 m_bLoudestOverallSoundWasSmoothDucking
        Bool8 m_bHardwareMixing
        SetMusicMasterScalingFactor()
        SetMusicFaderScalingFactor()
        Service()
        IsSoundBankLoaded()
        PlaySound()
    }
    note "No inheritance relations found"
```

