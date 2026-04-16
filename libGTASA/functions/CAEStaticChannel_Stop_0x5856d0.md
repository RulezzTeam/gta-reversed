# Function: `Stop`

> **Qualified Name:** `CAEStaticChannel::Stop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5856d0` |
| **Signature** | `void Stop(CAEStaticChannel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStaticChannel` |
| **Class** | `CAEStaticChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x5856d0` .. `0x5857ab` |

## Function Metadata

**Comment:**

AEStaticChannel_PC.cpp:498
DWARF DIE: 8f99e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Stop(CAEStaticChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5856d0
 * Qualified namespace: CAEStaticChannel
 * Class / struct (namespace): CAEStaticChannel
 * Signature: void Stop(CAEStaticChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * CALLEE: RequestFade @ 0x325980 | CAESmoothFadeThread
 * CALLEE: UnqueueBuffers @ 0x32e5f0 | OALSource
 * CALLEE: alSourceStop @ 0x330df0 | (global)
 * CALLEE: Release @ 0x3263a0 | OALBase
 * TYPE: OALSource * | OALSource
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */
/* AEStaticChannel_PC.cpp:498
   DWARF DIE: 8f99e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Stop(CAEStaticChannel * this) */

void __thiscall CAEStaticChannel::Stop(CAEStaticChannel *this)

{
  ALuint source;
  bool bVar1;
  int iVar2;
  OALSource *pOVar3;
  
  pOVar3 = (this->super_CAEAudioChannel).oalSource;
  if (pOVar3 != (OALSource *)0x0) {
                    /* Begin: inline ALint GetState(OALSource * this, bool force) */
    OALSource::ObtainSource(pOVar3);
    iVar2 = pOVar3->curState;
    if (iVar2 == 0) {
      source = *(ALuint *)&(pOVar3->super_OALBase).field_0xc;
      pOVar3->curState = 0x1014;
      alGetSourcei(source,0x1010,&pOVar3->curState);
      iVar2 = pOVar3->curState;
    }
    if ((iVar2 == 0x1012) &&
       (bVar1 = CAESmoothFadeThread::RequestFade
                          (&AESmoothFadeThread,(this->super_CAEAudioChannel).oalSource,-100.0,-1,
                           true), !bVar1)) {
      pOVar3 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline void Stop(OALSource * this) */
      if (pOVar3->type == OST_Preloop) {
        OALSource::UnqueueBuffers(pOVar3);
      }
      alSourceStop(*(ALuint *)&(pOVar3->super_OALBase).field_0xc);
      pOVar3->posOffset = 0;
      pOVar3->curState = 0x1014;
      pOVar3->wasStopped = true;
    }
    pOVar3 = (this->super_CAEAudioChannel).oalSource;
    if (pOVar3 != (OALSource *)0x0) {
      g_numSoundChannelsUsed = g_numSoundChannelsUsed + -1;
      OALBase::Release(&pOVar3->super_OALBase);
    }
  }
  (this->super_CAEAudioChannel).oalSource = (OALSource *)0x0;
  (this->super_CAEAudioChannel).m_bPaused = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5856e0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5856e0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5856e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5856e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5856e4` | **CBRANCH** | `` | `(ram, 0x585798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5856ec` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 6 | `0x5856ec` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5856f4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 8 | `0x5856f4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5856f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x5856f8` | **CBRANCH** | `` | `(ram, 0x585714, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5856fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 12 | `0x5856fc` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5856fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5856fc` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 15 | `0x585708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 16 | `0x585708` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x585708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x58570c` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regist...` | Direct function call |
| 19 | `0x58570c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x585710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x585710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x585714` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x585714` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x585718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 25 | `0x58571c` | **CBRANCH** | `` | `(ram, 0x585778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x585728` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x585728` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x585728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x58573c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325980, 8), (unique, 0x10000048, 8), (register, 0x4008, 8), (...` | Direct function call |
| 30 | `0x58573c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x58573c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x585740` | **CBRANCH** | `` | `(ram, 0x585778, 1), (unique, 0x10000045, 1)` | Conditional branch based on boolean condition |
| 33 | `0x585740` | **BOOL_NEGATE** | `(unique, 0x10000045, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 34 | `0x585744` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x585744` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x585744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x585748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x585748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x58574c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 40 | `0x585750` | **CBRANCH** | `` | `(ram, 0x58575c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x585758` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 42 | `0x585758` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x58575c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 44 | `0x58575c` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x58575c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x58575c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x58575c` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 48 | `0x585760` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 49 | `0x585760` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x58576c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x58576c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x58576c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x585770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 54 | `0x585770` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x585770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x585774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 57 | `0x585774` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x585774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x585778` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x585778` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x585778` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x585778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x58577c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x58577c` | **CBRANCH** | `` | `(ram, 0x585798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x58578c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xca9638, 4), (const, 0xffffffff, 4)` | Integer addition |
| 66 | `0x585794` | **CALL** | `` | `(ram, 0x3263a0, 8), (unique, 0x10000158, 8)` | Direct function call |
| 67 | `0x585794` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(unique, 0x78c00, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x585794` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x585798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x585798` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x585798` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x585798` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x585798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x58579c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x58579c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x58579c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x58579c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5857a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x5857a8` | **COPY** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOVar3 | (register, 0x4000, 8) | ? | — | 116 | 548 | 432 |
| pOVar3 | (register, 0x40a0, 8) | ? | — | 21 | 521 | 500 |
| pOVar3 | (register, 0x40a0, 8) | ? | — | 81 | 531 | 450 |
| bVar1 | (register, 0x4000, 1) | ? | — | 74 | 494 | 420 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 43 | 437 | 394 |
| iVar2 | (unique, 0x49300, 4) | ? | — | 29 | 437 | 408 |
| iVar2 | (register, 0x4040, 4) | ? | — | 50 | 437 | 387 |
| source | (unique, 0x48f00, 4) | ? | — | 34 | 41 | 7 |
| this | (register, 0x4000, 8) | ? | — | 515 | 536 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStaticChannel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x585714 | INT_EQUAL@0x585718 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 34

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5856d0 | — |
| block_1 | BlockNode | B1 | 0x5856e8 | — |
| block_2 | BlockNode | B2 | 0x5856fc | — |
| block_3 | BlockNode | B3 | 0x585714 | — |
| block_4 | BlockNode | B4 | 0x585720 | — |
| block_5 | BlockNode | B5 | 0x585744 | — |
| block_6 | BlockNode | B6 | 0x585754 | — |
| block_7 | BlockNode | B7 | 0x58575c | — |
| block_8 | BlockNode | B8 | 0x585778 | — |
| block_9 | BlockNode | B9 | 0x585780 | — |
| block_10 | BlockNode | B10 | 0x585798 | — |
| stmt_0 | StmtNode | load | 0x5856e0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5856e0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5856e0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5856e4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5856e4 | 4 |
| expr_9 | ExprNode | None (ram, 0x585798, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x5856ec | 5 |
| expr_11 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5856ec | 6 |
| expr_13 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | load | 0x5856f4 | 7 |
| expr_15 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5856f4 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5856f8 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5856f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x585714, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5856fc | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5856fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5856fc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5856fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000148, 8) (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x585708 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x585708 | 16 |
| expr_33 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x585708 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | call | 0x58570c | 18 |
| expr_37 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (register,... | — | — |
| stmt_38 | StmtNode | assignment | 0x58570c | 19 |
| expr_39 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x29, 4) | — | — |
| stmt_40 | StmtNode | load | 0x585710 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x585710 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x585714 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x585714 | 23 |
| expr_47 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x585718 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1012, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x58571c | 25 |
| expr_51 | ExprNode | None (ram, 0x585778, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x585728 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x585728 | 27 |
| expr_55 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x585728 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x58573c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x325980, 8), (unique, 0x10000048, 8), (register,... | — | — |
| stmt_60 | StmtNode | assignment | 0x58573c | 30 |
| expr_61 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x58573c | 31 |
| expr_63 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x585740 | 32 |
| expr_65 | ExprNode | None (ram, 0x585778, 1), (unique, 0x10000045, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x585740 | 33 |
| expr_67 | ExprNode | (unique, 0x10000045, 1) (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | load | 0x585744 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x585744 | 35 |
| expr_71 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x585744 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x585748 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x585748 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x58574c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x585750 | 40 |
| expr_81 | ExprNode | None (ram, 0x58575c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | call | 0x585758 | 41 |
| expr_83 | ExprNode | None (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x585758 | 42 |
| expr_85 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x63, 4) | — | — |
| stmt_86 | StmtNode | load | 0x58575c | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x58575c | 44 |
| expr_89 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x58575c | 45 |
| expr_91 | ExprNode | (unique, 0x100000b0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x58575c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x58575c | 47 |
| expr_95 | ExprNode | (unique, 0x10000150, 8) (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | call | 0x585760 | 48 |
| expr_97 | ExprNode | None (ram, 0x330df0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x585760 | 49 |
| expr_99 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x68, 4) | — | — |
| stmt_100 | StmtNode | store | 0x58576c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x58576c | 51 |
| expr_103 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x6d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x58576c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | store | 0x585770 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x585770 | 54 |
| expr_109 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x6f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x585770 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | store | 0x585774 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x585774 | 57 |
| expr_115 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x72, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x585774 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_118 | StmtNode | load | 0x585778 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x585778 | 60 |
| expr_121 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x585778 | 61 |
| expr_123 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x585778 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58577c | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x58577c | 64 |
| expr_129 | ExprNode | None (ram, 0x585798, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x58578c | 65 |
| expr_131 | ExprNode | (unique, 0x78c00, 4) (ram, 0xca9638, 4), (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | call | 0x585794 | 66 |
| expr_133 | ExprNode | None (ram, 0x3263a0, 8), (unique, 0x10000158, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x585794 | 67 |
| expr_135 | ExprNode | (ram, 0xca9638, 4) (unique, 0x78c00, 4), (const, 0x82, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x585794 | 68 |
| expr_137 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | store | 0x585798 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x585798 | 70 |
| expr_141 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x85, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x585798 | 71 |
| expr_143 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x585798 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x585798 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x58579c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x58579c | 75 |
| expr_151 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x89, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x58579c | 76 |
| expr_153 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x58579c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f8, 8), (const, 0x24, 8) | — | — |
| stmt_156 | StmtNode | return | 0x5857a8 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5857a8 | 79 |
| expr_159 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5856e0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5856e0 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5856e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5856e4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5856e4 | if ((unique, 0x31600, 1)) goto (ram, 0x585798, 1) |  | (ram, 0x585798, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5856ec | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x5856ec | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1a, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x5856f4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 8 | 0x5856f4 | (register, 0x4010, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (register, 0x4010, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 9 | 0x5856f8 | (unique, 0x31300, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 10 | 0x5856f8 | if ((unique, 0x31300, 1)) goto (ram, 0x585714, 1) |  | (ram, 0x585714, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x5856fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 12 | 0x5856fc | (unique, 0x10000068, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5856fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0xc, 8) | inferred |
| 14 | 0x5856fc | (unique, 0x10000148, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000148, 8) | (unique, 0xc000, 8) | inferred |
| 15 | 0x585708 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 16 | 0x585708 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x27, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x27, 4) | inferred |
| 17 | 0x585708 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 18 | 0x58570c | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1010, 4), (register, 0x4010, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regi... | inferred |
| 19 | 0x58570c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x29, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x29, 4) | inferred |
| 20 | 0x585710 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x585710 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 22 | 0x585714 | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x585714 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 24 | 0x585718 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1012, 4) | inferred |
| 25 | 0x58571c | if ((register, 0x108, 1)) goto (ram, 0x585778, 1) |  | (ram, 0x585778, 1), (register, 0x108, 1) | inferred |
| 26 | 0x585728 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x585728 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x585728 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 29 | 0x58573c | (register, 0x4000, 1) = (ram, 0x325980, 8)((unique, 0x10000048, 8), (register, 0x4008, 8), (const, 0xc2c80000, 4), (const, 0xffff, 2), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325980, 8), (unique, 0x10000048, 8), (register, 0x4008, 8),... | inferred |
| 30 | 0x58573c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x4a, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x4a, 4) | inferred |
| 31 | 0x58573c | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 32 | 0x585740 | if ((unique, 0x10000045, 1)) goto (ram, 0x585778, 1) |  | (ram, 0x585778, 1), (unique, 0x10000045, 1) | inferred |
| 33 | 0x585740 | (unique, 0x10000045, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000045, 1) | (register, 0x4000, 1) | inferred |
| 34 | 0x585744 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x585744 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x585744 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 37 | 0x585748 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x585748 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 39 | 0x58574c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 40 | 0x585750 | if ((register, 0x108, 1)) goto (ram, 0x58575c, 1) |  | (ram, 0x58575c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x585758 | (ram, 0x32e5f0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | inferred |
| 42 | 0x585758 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x63, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x63, 4) | inferred |
| 43 | 0x58575c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 44 | 0x58575c | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 45 | 0x58575c | (unique, 0x100000b0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x58575c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0xc, 8) | inferred |
| 47 | 0x58575c | (unique, 0x10000150, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000150, 8) | (unique, 0xc000, 8) | inferred |
| 48 | 0x585760 | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 49 | 0x585760 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x68, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x68, 4) | inferred |
| 50 | 0x58576c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 51 | 0x58576c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x6d, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x6d, 4) | inferred |
| 52 | 0x58576c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 53 | 0x585770 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 54 | 0x585770 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x6f, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x6f, 4) | inferred |
| 55 | 0x585770 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 56 | 0x585774 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 57 | 0x585774 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x72, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x72, 4) | inferred |
| 58 | 0x585774 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 59 | 0x585778 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x585778 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 61 | 0x585778 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x585778 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 63 | 0x58577c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x58577c | if ((unique, 0x31600, 1)) goto (ram, 0x585798, 1) |  | (ram, 0x585798, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x58578c | (unique, 0x78c00, 4) = (ram, 0xca9638, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xca9638, 4), (const, 0xffffffff, 4) | exact |
| 66 | 0x585794 | (ram, 0x3263a0, 8)((unique, 0x10000158, 8)) |  | (ram, 0x3263a0, 8), (unique, 0x10000158, 8) | inferred |
| 67 | 0x585794 | (ram, 0xca9638, 4) = indirect((unique, 0x78c00, 4), (const, 0x82, 4)) | (ram, 0xca9638, 4) | (unique, 0x78c00, 4), (const, 0x82, 4) | inferred |
| 68 | 0x585794 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 69 | 0x585798 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 70 | 0x585798 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x85, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x85, 4) | inferred |
| 71 | 0x585798 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 72 | 0x585798 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x585798 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 74 | 0x58579c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 75 | 0x58579c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x89, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x89, 4) | inferred |
| 76 | 0x58579c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x58579c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f8, 8), (const, 0x24, 8) | inferred |
| 78 | 0x5857a8 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x5857a8 | (ram, 0xca9638, 4) = copy((ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5856d0\n0x5856e4"]
    BB1["Block 1\n0x5856e8\n0x5856f8"]
    BB2["Block 2\n0x5856fc\n0x585710"]
    BB3["Block 3\n0x585714\n0x58571c"]
    BB4["Block 4\n0x585720\n0x585740"]
    BB5["Block 5\n0x585744\n0x585750"]
    BB6["Block 6\n0x585754\n0x585758"]
    BB7["Block 7\n0x58575c\n0x585774"]
    BB8["Block 8\n0x585778\n0x58577c"]
    BB9["Block 9\n0x585780\n0x585794"]
    BB10["Block 10\n0x585798\n0x5857a8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5856d0 | 0x5856e4 | 0 | 2 |
| 1 | 0x5856e8 | 0x5856f8 | 1 | 2 |
| 2 | 0x5856fc | 0x585710 | 1 | 1 |
| 3 | 0x585714 | 0x58571c | 2 | 2 |
| 4 | 0x585720 | 0x585740 | 1 | 2 |
| 5 | 0x585744 | 0x585750 | 1 | 2 |
| 6 | 0x585754 | 0x585758 | 1 | 1 |
| 7 | 0x58575c | 0x585774 | 2 | 1 |
| 8 | 0x585778 | 0x58577c | 3 | 2 |
| 9 | 0x585780 | 0x585794 | 1 | 1 |
| 10 | 0x585798 | 0x5857a8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5856d0\n0x5856e7"]
    BB1["Block 1\n0x5856e8\n0x5856fb"]
    BB2["Block 2\n0x5856fc\n0x585713"]
    BB3["Block 3\n0x585714\n0x58571f"]
    BB4["Block 4\n0x585720\n0x585743"]
    BB5["Block 5\n0x585744\n0x585753"]
    BB6["Block 6\n0x585754\n0x58575b"]
    BB7["Block 7\n0x58575c\n0x585777"]
    BB8["Block 8\n0x585778\n0x58577f"]
    BB9["Block 9\n0x585780\n0x585797"]
    BB10["Block 10\n0x585798\n0x5857ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5856d0 | 0x5856e7 | 6 |
| 1 | 0x5856e8 | 0x5856fb | 5 |
| 2 | 0x5856fc | 0x585713 | 6 |
| 3 | 0x585714 | 0x58571f | 3 |
| 4 | 0x585720 | 0x585743 | 9 |
| 5 | 0x585744 | 0x585753 | 4 |
| 6 | 0x585754 | 0x58575b | 2 |
| 7 | 0x58575c | 0x585777 | 7 |
| 8 | 0x585778 | 0x58577f | 2 |
| 9 | 0x585780 | 0x585797 | 6 |
| 10 | 0x585798 | 0x5857ab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStaticChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320e40, 8) |
| call_arg | callee: (ram, 0x325980, 8) |
| call_arg | callee: (ram, 0x32e5f0, 8) |
| call_arg | callee: (ram, 0x330df0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3263a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Stop["Stop"]
    ObtainSource_callee["ObtainSource"]
    Stop -->|"call"| ObtainSource_callee
    alGetSourcei_callee["alGetSourcei"]
    Stop -->|"call"| alGetSourcei_callee
    RequestFade_callee["RequestFade"]
    Stop -->|"call"| RequestFade_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    Stop -->|"call"| UnqueueBuffers_callee
    alSourceStop_callee["alSourceStop"]
    Stop -->|"call"| alSourceStop_callee
    Release_callee["Release"]
    Stop -->|"call"| Release_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObtainSource` | `OALSource` | `0x322920` | `0x5856ec` | No | Yes | ObtainSource |
| `alGetSourcei` | `—` | `0x320e40` | `0x58570c` | No | Yes | alGetSourcei |
| `RequestFade` | `CAESmoothFadeThread` | `0x325980` | `0x58573c` | No | Yes | RequestFade |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x585758` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x585760` | No | Yes | alSourceStop |
| `Release` | `OALBase` | `0x3263a0` | `0x585794` | No | Yes | Release |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876e40` | — | — | INDIRECTION | No | Yes |
| `0x8c9590` | — | — | DATA | No | Yes |
| `0x92f760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStaticChannel::Stop | CAEStaticChannel | WRITE | Yes | Yes |

## Class Context: `CAEStaticChannel`

```mermaid
classDiagram
    class CAEStaticChannel {
        CAEAudioChannel super_CAEAudioChannel
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetAudioBuffer()
        CAEStaticChannel()
        CAEStaticChannel()
        virtual ~CAEStaticChannel()
        virtual ~CAEStaticChannel()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f710`
