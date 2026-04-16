# Function: `Initialise`

> **Qualified Name:** `CAEStreamThread::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586a98` |
| **Signature** | `bool Initialise(CAEStreamThread * this, CAEStreamingChannel * pStreamingChannel)` |
| **Return Type** | `bool` |
| **Namespace** | `CAEStreamThread` |
| **Class** | `CAEStreamThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x586a98` .. `0x586b9b` |

## Function Metadata

**Comment:**

AEStreamThread.cpp:55
DWARF DIE: 901152
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Initialise(CAEStreamThread * this, CAEStreamingChannel * pStreamingChannel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x586a98
 * Qualified namespace: CAEStreamThread
 * Class / struct (namespace): CAEStreamThread
 * Signature: bool Initialise(CAEStreamThread * this, CAEStreamingChannel * pStreamingChannel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPlayingTrackID @ 0x32d230 | CAEStreamingChannel
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetActiveTrackID @ 0x32de70 | CAEStreamingChannel
 * CALLEE: OS_SemaphoreCreate @ 0x328860 | (global)
 * CALLEE: OS_MutexCreate @ 0x31e430 | (global)
 * CALLEE: OS_ThreadLaunch @ 0x319ad0 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CAEMP3TrackLoader @ 0x31f7e0 | CAEMP3TrackLoader
 * CALLEE: Initialise @ 0x31c9a0 | CAEMP3TrackLoader
 * TYPE: typedef OSSemaphore void * | typedef OSSemaphore void
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CAEStreamThread * | CAEStreamThread
 * TYPE: CAEMP3TrackLoader * | CAEMP3TrackLoader
 * TYPE: typedef OSThreadHandle void * | typedef OSThreadHandle void
 * TYPE: typedef OSMutex void * | typedef OSMutex void
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamThread.cpp:55
   DWARF DIE: 901152
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Initialise(CAEStreamThread * this, CAEStreamingChannel *
   pStreamingChannel) */

bool __thiscall
CAEStreamThread::Initialise(CAEStreamThread *this,CAEStreamingChannel *pStreamingChannel)

{
  bool bVar1;
  int iVar2;
  OSSemaphore pvVar3;
  OSMutex pvVar4;
  OSThreadHandle pvVar5;
  CAEMP3TrackLoader *this_00;
  
  bVar1 = true;
  this->m_bNeedService = false;
  this->m_bInvalidTrack = false;
  this->m_bInitialised = true;
  this->m_bActive = false;
  this->m_bShouldStop = false;
  if (pStreamingChannel != (CAEStreamingChannel *)0x0) {
    iVar2 = CAEStreamingChannel::GetPlayingTrackID(pStreamingChannel);
    this->m_playingTrackID = iVar2;
    iVar2 = (*(pStreamingChannel->super_CAEAudioChannel)._vptr_CAEAudioChannel[4])
                      (pStreamingChannel);
    this->m_playTime = iVar2;
    iVar2 = CAEStreamingChannel::GetActiveTrackID(pStreamingChannel);
    this->m_activeTrackID = iVar2;
    iVar2 = (*(pStreamingChannel->super_CAEAudioChannel)._vptr_CAEAudioChannel[5])
                      (pStreamingChannel);
    this->m_trackLengthMs = iVar2;
    this->m_bActive = true;
    pvVar3 = OS_SemaphoreCreate();
    this->m_sem = pvVar3;
    pvVar4 = OS_MutexCreate("StreamMutex");
    this->m_mutex = pvVar4;
    pvVar4 = OS_MutexCreate("StreamPauseMutex");
    this->m_pauseMutex = pvVar4;
    pvVar5 = OS_ThreadLaunch(MainLoop,this,3,"StreamThread",0,OSTP_NORMAL);
    this->m_thread = pvVar5;
    this->m_pStreamingChannel = pStreamingChannel;
    this_00 = operator_new(0x38);
    CAEMP3TrackLoader::CAEMP3TrackLoader(this_00);
    this->m_pTrackLoader = this_00;
    CAEMP3TrackLoader::Initialise(this_00);
    bVar1 = this->m_bInitialised != false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586ab0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x586ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x586ab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x586ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x586ab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x586abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x586abc` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x586abc` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x586abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x586ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x586ac0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x586ac4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x586ac4` | **CBRANCH** | `` | `(ram, 0x586b88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x586acc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d230, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x586ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 15 | `0x586ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x586ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 17 | `0x586ad4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x586ad4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x586adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x586adc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x586ae0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x586ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 23 | `0x586ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x586aec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32de70, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x586af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 26 | `0x586af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x586af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 28 | `0x586af4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x586af4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x586afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x586afc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x586b00` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x586b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 34 | `0x586b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x586b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 36 | `0x586b08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x586b0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328860, 8)` | Direct function call |
| 38 | `0x586b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x586b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x586b1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e430, 8), (unique, 0x10000070, 8)` | Direct function call |
| 41 | `0x586b1c` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x84c4b0, 8)` | Direct copy/assignment of a value |
| 42 | `0x586b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 43 | `0x586b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x586b2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e430, 8), (unique, 0x10000078, 8)` | Direct function call |
| 45 | `0x586b2c` | **COPY** | `(unique, 0x10000078, 8)` | `(const, 0x84c4bc, 8)` | Direct copy/assignment of a value |
| 46 | `0x586b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 47 | `0x586b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x586b54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319ad0, 8), (unique, 0x10000068, 8), (register, 0x4000, 8), (...` | Direct function call |
| 49 | `0x586b54` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x586b9c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x586b54` | **COPY** | `(unique, 0x10000080, 8)` | `(const, 0x84c4cd, 8)` | Direct copy/assignment of a value |
| 51 | `0x586b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 52 | `0x586b58` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x586b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 54 | `0x586b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x586b64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x38, 8)` | Direct function call |
| 56 | `0x586b6c` | **CALL** | `` | `(ram, 0x31f7e0, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x586b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 58 | `0x586b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x586b78` | **CALL** | `` | `(ram, 0x31c9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x586b7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x586b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x586b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x586b88` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x586b98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x586b98` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar3 | (register, 0x4000, 8) | ? | — | 76 | 78 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 44 | 46 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 54 | 56 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 59 | 61 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 69 | 71 | 2 |
| bVar1 | (register, 0x108, 1) | ? | — | 148 | 520 | 372 |
| bVar1 | (register, 0x40a8, 1) | ? | — | 327 | 520 | 193 |
| bVar1 | (register, 0x40a8, 1) | ? | — | 520 | 521 | 1 |
| this | (register, 0x4000, 8) | ? | — | 122 | 549 | 427 |
| this_00 | (register, 0x4000, 8) | ? | — | 131 | 139 | 8 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 122 | 124 | 2 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 88 | 90 | 2 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 100 | 102 | 2 |
| pStreamingChannel | (register, 0x4008, 8) | ? | — | 40 | 534 | 494 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamThread * | 1 |
| pStreamingChannel | CAEStreamingChannel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40a8, 1) | 0x586b88 | COPY@0x586b98 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 52

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x586a98 | — |
| block_1 | BlockNode | B1 | 0x586ac8 | — |
| block_2 | BlockNode | B2 | 0x586b88 | — |
| stmt_0 | StmtNode | assignment | 0x586ab0 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | store | 0x586ab4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x586ab4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | store | 0x586ab8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x586ab8 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_10 | StmtNode | store | 0x586abc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x586abc | 6 |
| expr_13 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x586abc | 7 |
| expr_15 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_16 | StmtNode | store | 0x586abc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | store | 0x586ac0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x586ac0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x36, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x586ac4 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x586ac4 | 12 |
| expr_25 | ExprNode | None (ram, 0x586b88, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x586acc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x32d230, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | store | 0x586ad0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x586ad0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_32 | StmtNode | load | 0x586ad4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x586ad4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x586ad4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x586adc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x586adc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x586ae0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | store | 0x586ae4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x586ae4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | call | 0x586aec | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x32de70, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | store | 0x586af0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x586af0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_54 | StmtNode | load | 0x586af4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x586af4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x586af4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x586afc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x586afc | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x586b00 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | store | 0x586b04 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x586b04 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_70 | StmtNode | store | 0x586b08 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x586b08 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_74 | StmtNode | call | 0x586b0c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x328860, 8) | — | — |
| stmt_76 | StmtNode | store | 0x586b10 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x586b10 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | call | 0x586b1c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31e430, 8), (unique, 0x10000070, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x586b1c | 41 |
| expr_83 | ExprNode | (unique, 0x10000070, 8) (const, 0x84c4b0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x586b20 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x586b20 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x586b2c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x31e430, 8), (unique, 0x10000078, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x586b2c | 45 |
| expr_91 | ExprNode | (unique, 0x10000078, 8) (const, 0x84c4bc, 8) | — | — |
| stmt_92 | StmtNode | store | 0x586b30 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x586b30 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | call | 0x586b54 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x319ad0, 8), (unique, 0x10000068, 8), (register,... | — | — |
| stmt_98 | StmtNode | assignment | 0x586b54 | 49 |
| expr_99 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x586b9c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x586b54 | 50 |
| expr_101 | ExprNode | (unique, 0x10000080, 8) (const, 0x84c4cd, 8) | — | — |
| stmt_102 | StmtNode | store | 0x586b58 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x586b58 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x586b60 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x586b60 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | call | 0x586b64 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | call | 0x586b6c | 56 |
| expr_113 | ExprNode | None (ram, 0x31f7e0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | store | 0x586b74 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x586b74 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | call | 0x586b78 | 59 |
| expr_119 | ExprNode | None (ram, 0x31c9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | load | 0x586b7c | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x586b7c | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x586b80 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x586b88 | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | return | 0x586b98 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x586b98 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (register, 0x40a8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x586ab0 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x586ab4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 2 | 0x586ab4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x586ab8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x586ab8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 5 | 0x586abc | *((unique, 0x10000138, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x1, 1) | exact |
| 6 | 0x586abc | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x586abc | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 8 | 0x586abc | *((unique, 0x10000140, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1) | exact |
| 9 | 0x586ac0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x586ac0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x36, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x36, 8) | inferred |
| 11 | 0x586ac4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x586ac4 | if ((unique, 0x31600, 1)) goto (ram, 0x586b88, 1) |  | (ram, 0x586b88, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x586acc | (register, 0x4000, 4) = (ram, 0x32d230, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d230, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x586ad0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 15 | 0x586ad0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 16 | 0x586ad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 17 | 0x586ad4 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x586ad4 | (unique, 0x10000118, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x586adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x586adc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 21 | 0x586ae0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x586ae4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 23 | 0x586ae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 24 | 0x586aec | (register, 0x4000, 4) = (ram, 0x32de70, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32de70, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x586af0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 26 | 0x586af0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 27 | 0x586af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 28 | 0x586af4 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x586af4 | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x586afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x586afc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 32 | 0x586b00 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x586b04 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 34 | 0x586b04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 35 | 0x586b08 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 36 | 0x586b08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 37 | 0x586b0c | (register, 0x4000, 8) = (ram, 0x328860, 8)() | (register, 0x4000, 8) | (ram, 0x328860, 8) | inferred |
| 38 | 0x586b10 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 39 | 0x586b10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x586b1c | (register, 0x4000, 8) = (ram, 0x31e430, 8)((unique, 0x10000070, 8)) | (register, 0x4000, 8) | (ram, 0x31e430, 8), (unique, 0x10000070, 8) | inferred |
| 41 | 0x586b1c | (unique, 0x10000070, 8) = copy((const, 0x84c4b0, 8)) | (unique, 0x10000070, 8) | (const, 0x84c4b0, 8) | inferred |
| 42 | 0x586b20 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 43 | 0x586b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x586b2c | (register, 0x4000, 8) = (ram, 0x31e430, 8)((unique, 0x10000078, 8)) | (register, 0x4000, 8) | (ram, 0x31e430, 8), (unique, 0x10000078, 8) | inferred |
| 45 | 0x586b2c | (unique, 0x10000078, 8) = copy((const, 0x84c4bc, 8)) | (unique, 0x10000078, 8) | (const, 0x84c4bc, 8) | inferred |
| 46 | 0x586b30 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 47 | 0x586b30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 48 | 0x586b54 | (register, 0x4000, 8) = (ram, 0x319ad0, 8)((unique, 0x10000068, 8), (register, 0x4000, 8), (const, 0x3, 4), (unique, 0x10000080, 8), (const, 0x0, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319ad0, 8), (unique, 0x10000068, 8), (register, 0x4000, 8),... | inferred |
| 49 | 0x586b54 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x586b9c, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x586b9c, 8) | inferred |
| 50 | 0x586b54 | (unique, 0x10000080, 8) = copy((const, 0x84c4cd, 8)) | (unique, 0x10000080, 8) | (const, 0x84c4cd, 8) | inferred |
| 51 | 0x586b58 | *((unique, 0x100000f8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x4000, 8) | exact |
| 52 | 0x586b58 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x586b60 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 54 | 0x586b60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x586b64 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x38, 8) | inferred |
| 56 | 0x586b6c | (ram, 0x31f7e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31f7e0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x586b74 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 58 | 0x586b74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 59 | 0x586b78 | (ram, 0x31c9a0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9a0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x586b7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x586b7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 62 | 0x586b80 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 63 | 0x586b88 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x108, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x108, 1) | inferred |
| 64 | 0x586b98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x586b98 | (register, 0x4000, 1) = copy((register, 0x40a8, 1)) | (register, 0x4000, 1) | (register, 0x40a8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x586a98\n0x586ac4"]
    BB1["Block 1\n0x586ac8\n0x586b84"]
    BB2["Block 2\n0x586b88\n0x586b98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586a98 | 0x586ac4 | 0 | 2 |
| 1 | 0x586ac8 | 0x586b84 | 1 | 1 |
| 2 | 0x586b88 | 0x586b98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x586a98\n0x586ac7"]
    BB1["Block 1\n0x586ac8\n0x586b87"]
    BB2["Block 2\n0x586b88\n0x586b9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x586a98 | 0x586ac7 | 12 |
| 1 | 0x586ac8 | 0x586b87 | 48 |
| 2 | 0x586b88 | 0x586b9b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamThread * |
| parameter | pStreamingChannel | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32de70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328860, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31e430, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31e430, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x319ad0, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31f7e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    GetPlayingTrackID_callee["GetPlayingTrackID"]
    Initialise -->|"call"| GetPlayingTrackID_callee
    None_callee[""]
    Initialise --->|"indirect"| None_callee
    GetActiveTrackID_callee["GetActiveTrackID"]
    Initialise -->|"call"| GetActiveTrackID_callee
    None_callee[""]
    Initialise --->|"indirect"| None_callee
    OS_SemaphoreCreate_callee["OS_SemaphoreCreate"]
    Initialise -->|"call"| OS_SemaphoreCreate_callee
    OS_MutexCreate_callee["OS_MutexCreate"]
    Initialise -->|"call"| OS_MutexCreate_callee
    OS_MutexCreate_callee["OS_MutexCreate"]
    Initialise -->|"call"| OS_MutexCreate_callee
    OS_ThreadLaunch_callee["OS_ThreadLaunch"]
    Initialise -->|"call"| OS_ThreadLaunch_callee
    operator_new_callee["operator.new"]
    Initialise -->|"call"| operator_new_callee
    CAEMP3TrackLoader_callee["CAEMP3TrackLoader"]
    Initialise -->|"call"| CAEMP3TrackLoader_callee
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEStreamThread` | `0x319690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPlayingTrackID` | `CAEStreamingChannel` | `0x32d230` | `0x586acc` | No | Yes | GetPlayingTrackID |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x586ae0` | Yes | No |  |
| `GetActiveTrackID` | `CAEStreamingChannel` | `0x32de70` | `0x586aec` | No | Yes | GetActiveTrackID |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x586b00` | Yes | No |  |
| `OS_SemaphoreCreate` | `—` | `0x328860` | `0x586b0c` | No | Yes | OS_SemaphoreCreate |
| `OS_MutexCreate` | `—` | `0x31e430` | `0x586b1c` | No | Yes | OS_MutexCreate |
| `OS_MutexCreate` | `—` | `0x31e430` | `0x586b2c` | No | Yes | OS_MutexCreate |
| `OS_ThreadLaunch` | `—` | `0x319ad0` | `0x586b54` | No | Yes | OS_ThreadLaunch |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x586b64` | No | Yes | operator.new |
| `CAEMP3TrackLoader` | `CAEMP3TrackLoader` | `0x31f7e0` | `0x586b6c` | No | Yes | CAEMP3TrackLoader |
| `Initialise` | `CAEMP3TrackLoader` | `0x31c9a0` | `0x586b78` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dbf8` | — | — | DATA | No | Yes |
| `0x31969c` | CAEStreamThread::Initialise | CAEStreamThread | COMPUTED_CALL | Yes | Yes |
| `0x876f28` | — | — | INDIRECTION | No | Yes |
| `0x8c9920` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEStreamThread::Initialise | CAEStreamThread | WRITE | Yes | Yes |

## Class Context: `CAEStreamThread`

```mermaid
classDiagram
    class CAEStreamThread {
        OSThreadHandle m_thread
        OSMutex m_mutex
        OSSemaphore m_sem
        OSMutex m_pauseMutex
        CAEStreamingChannel * m_pStreamingChannel
        Initialise()
        StopTrack()
        WaitForExit()
        ~CAEStreamThread()
        PlayTrack()
    }
    note "No inheritance relations found"
```

