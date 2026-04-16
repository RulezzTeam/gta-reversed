# Function: `SetVolume`

> **Qualified Name:** `CAEAudioChannel::SetVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bdf8` |
| **Signature** | `void SetVolume(CAEAudioChannel * this, float fVolume)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x56bdf8` .. `0x56becf` |

## Function Metadata

**Comment:**

AEAudioChannel.cpp:204
DWARF DIE: 86940c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetVolume(CAEAudioChannel * this, float fVolume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bdf8
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: void SetVolume(CAEAudioChannel * this, float fVolume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * CALLEE: RequestFade @ 0x325980 | CAESmoothFadeThread
 * CALLEE: SetBufferVolume @ 0x31cbf0 | CAESmoothFadeThread
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: int | int
 * TYPE: OALSource * | OALSource
 * TYPE: float | float
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: bool | bool
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AEAudioChannel.cpp:204
   DWARF DIE: 86940c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetVolume(CAEAudioChannel * this, float fVolume) */

void __thiscall CAEAudioChannel::SetVolume(CAEAudioChannel *this,float fVolume)

{
  ALuint source;
  bool bVar1;
  Int16 duration;
  int iVar2;
  OALSource *this_00;
  
  this_00 = this->oalSource;
  if (this_00 == (OALSource *)0x0) {
    return;
  }
  if (this->m_fVol == fVolume) {
    return;
  }
                    /* Begin: inline Bool8 IsBufferPlaying(CAEAudioChannel * this)
                       Begin: inline ALint GetState(OALSource * this, bool force) */
  OALSource::ObtainSource(this_00);
  iVar2 = this_00->curState;
  if (iVar2 == 0) {
    source = *(ALuint *)&(this_00->super_OALBase).field_0xc;
    this_00->curState = 0x1014;
    alGetSourcei(source,0x1010,&this_00->curState);
    iVar2 = this_00->curState;
  }
  if ((iVar2 == 0x1012) && (60.0 < ABS(fVolume - this->m_fVol))) {
    if (fVolume <= this->m_fVol) {
      duration = -1;
    }
    else {
      duration = -2;
    }
    bVar1 = CAESmoothFadeThread::RequestFade
                      (&AESmoothFadeThread,this->oalSource,fVolume,duration,false);
    if (bVar1) goto LAB_0056bebc;
  }
  CAESmoothFadeThread::SetBufferVolume(&AESmoothFadeThread,this->oalSource,fVolume);
LAB_0056bebc:
  this->m_fVol = fVolume;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56be0c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56be0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56be14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x56be14` | **CBRANCH** | `` | `(ram, 0x56bec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56be18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x56be18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56be1c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 7 | `0x56be20` | **CBRANCH** | `` | `(ram, 0x56bec0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 8 | `0x56be28` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 9 | `0x56be30` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 10 | `0x56be30` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56be34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x56be34` | **CBRANCH** | `` | `(ram, 0x56be50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x56be38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 14 | `0x56be38` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56be38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56be38` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17 | `0x56be44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 18 | `0x56be44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56be48` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regist...` | Direct function call |
| 20 | `0x56be4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x56be4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x56be50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x56be54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 24 | `0x56be58` | **CBRANCH** | `` | `(ram, 0x56bea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x56be5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x56be5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x56be68` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 28 | `0x56be6c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 29 | `0x56be74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42700000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 30 | `0x56be74` | **CBRANCH** | `` | `(ram, 0x56bea8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x56be7c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x56be7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x56be84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 34 | `0x56be88` | **CBRANCH** | `` | `(ram, 0x56be94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x56be8c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xfffe, 2)` | Direct copy/assignment of a value |
| 36 | `0x56be90` | **BRANCH** | `` | `(ram, 0x56be98, 1)` | Unconditional jump to target address |
| 37 | `0x56be94` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 38 | `0x56be98` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x56bea0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325980, 8), (unique, 0x1000003f, 8), (register, 0x4008, 8), (...` | Direct function call |
| 40 | `0x56bea0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x56bea4` | **CBRANCH** | `` | `(ram, 0x56bebc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x56beac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x56beac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x56beb8` | **CALL** | `` | `(ram, 0x31cbf0, 8), (unique, 0x10000047, 8), (register, 0x4008, 8), (...` | Direct function call |
| 45 | `0x56beb8` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x56bebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 47 | `0x56bebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x56becc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x56becc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x56becc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| duration | (register, 0x4010, 2) | ? | — | 148 | 659 | 511 |
| duration | (register, 0x4010, 2) | ? | — | 657 | 659 | 2 |
| duration | (register, 0x4010, 2) | ? | — | 658 | 659 | 1 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 67 | 585 | 518 |
| iVar2 | (unique, 0x49300, 4) | ? | — | 53 | 585 | 532 |
| iVar2 | (register, 0x4040, 4) | ? | — | 74 | 585 | 511 |
| this_00 | (register, 0x40a0, 8) | ? | — | 23 | 669 | 646 |
| fVolume | (register, 0x5000, 4) | ? | — | 94 | 600 | 506 |
| this | (register, 0x4000, 8) | ? | — | 663 | 673 | 10 |
| source | (unique, 0x48f00, 4) | ? | — | 58 | 65 | 7 |
| bVar1 | (register, 0x4000, 1) | ? | — | 148 | 153 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fVolume | float | 1 |
| this | CAEAudioChannel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| duration | (register, 0x4010, 2) | 0x56be98 | CALL@0x56bea0 |
| iVar2 | (register, 0x4040, 4) | 0x56be50 | INT_EQUAL@0x56be54 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 36

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bdf8 | — |
| block_1 | BlockNode | B1 | 0x56bec0 | — |
| block_2 | BlockNode | B2 | 0x56be18 | — |
| block_3 | BlockNode | B3 | 0x56bec0 | — |
| block_4 | BlockNode | B4 | 0x56be24 | — |
| block_5 | BlockNode | B5 | 0x56be38 | — |
| block_6 | BlockNode | B6 | 0x56be50 | — |
| block_7 | BlockNode | B7 | 0x56be5c | — |
| block_8 | BlockNode | B8 | 0x56be78 | — |
| block_9 | BlockNode | B9 | 0x56be94 | — |
| block_10 | BlockNode | B10 | 0x56be8c | — |
| block_11 | BlockNode | B11 | 0x56be98 | — |
| block_12 | BlockNode | B12 | 0x56bea8 | — |
| block_13 | BlockNode | B13 | 0x56bebc | — |
| stmt_0 | StmtNode | load | 0x56be0c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56be0c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56be14 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x56be14 | 3 |
| expr_7 | ExprNode | None (ram, 0x56bec0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x56be18 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56be18 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56be1c | 6 |
| expr_13 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x56be20 | 7 |
| expr_15 | ExprNode | None (ram, 0x56bec0, 1), (register, 0x101, 1) | — | — |
| stmt_16 | StmtNode | call | 0x56be28 | 8 |
| expr_17 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x56be30 | 9 |
| expr_19 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56be30 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56be34 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x56be34 | 12 |
| expr_25 | ExprNode | None (ram, 0x56be50, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | load | 0x56be38 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56be38 | 14 |
| expr_29 | ExprNode | (unique, 0x10000067, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56be38 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56be38 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b2, 8) (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x56be44 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56be44 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | call | 0x56be48 | 19 |
| expr_39 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (register,... | — | — |
| stmt_40 | StmtNode | load | 0x56be4c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56be4c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56be50 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56be54 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1012, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x56be58 | 24 |
| expr_49 | ExprNode | None (ram, 0x56bea8, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x56be5c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56be5c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56be68 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56be6c | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56be74 | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (const, 0x42700000, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x56be74 | 30 |
| expr_61 | ExprNode | None (ram, 0x56bea8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x56be7c | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56be7c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56be84 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x56be88 | 34 |
| expr_69 | ExprNode | None (ram, 0x56be94, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x56be8c | 35 |
| expr_71 | ExprNode | (register, 0x4010, 2) (const, 0xfffe, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x56be90 | 36 |
| expr_73 | ExprNode | None (ram, 0x56be98, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x56be94 | 37 |
| expr_75 | ExprNode | (register, 0x4010, 2) (const, 0xffff, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x56be98 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_78 | StmtNode | call | 0x56bea0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x325980, 8), (unique, 0x1000003f, 8), (register,... | — | — |
| stmt_80 | StmtNode | assignment | 0x56bea0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x56bea4 | 41 |
| expr_83 | ExprNode | None (ram, 0x56bebc, 1), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | load | 0x56beac | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56beac | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x56beb8 | 44 |
| expr_89 | ExprNode | None (ram, 0x31cbf0, 8), (unique, 0x10000047, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_90 | StmtNode | assignment | 0x56beb8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x56bebc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x56bebc | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | return | 0x56becc | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | return | 0x56becc | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | return | 0x56becc | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56be0c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56be0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x56be14 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56be14 | if ((unique, 0x31600, 1)) goto (ram, 0x56bec0, 1) |  | (ram, 0x56bec0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x56be18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x56be18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x56be1c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x56be20 | if ((register, 0x101, 1)) goto (ram, 0x56bec0, 1) |  | (ram, 0x56bec0, 1), (register, 0x101, 1) | inferred |
| 8 | 0x56be28 | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 9 | 0x56be30 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 10 | 0x56be30 | (register, 0x4010, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (register, 0x4010, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 11 | 0x56be34 | (unique, 0x31300, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 12 | 0x56be34 | if ((unique, 0x31300, 1)) goto (ram, 0x56be50, 1) |  | (ram, 0x56be50, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x56be38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 14 | 0x56be38 | (unique, 0x10000067, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x56be38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0xc, 8) | inferred |
| 16 | 0x56be38 | (unique, 0x100000b2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000b2, 8) | (unique, 0xc000, 8) | inferred |
| 17 | 0x56be44 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 18 | 0x56be44 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 19 | 0x56be48 | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1010, 4), (register, 0x4010, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regi... | inferred |
| 20 | 0x56be4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x56be4c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 22 | 0x56be50 | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x56be54 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1012, 4) | inferred |
| 24 | 0x56be58 | if ((register, 0x108, 1)) goto (ram, 0x56bea8, 1) |  | (ram, 0x56bea8, 1), (register, 0x108, 1) | inferred |
| 25 | 0x56be5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x56be5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x56be68 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x56be6c | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 29 | 0x56be74 | (unique, 0x2b00, 1) = float_less((const, 0x42700000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x42700000, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x56be74 | if ((unique, 0x2b00, 1)) goto (ram, 0x56bea8, 1) |  | (ram, 0x56bea8, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x56be7c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x56be7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x56be84 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x56be88 | if ((register, 0x100, 1)) goto (ram, 0x56be94, 1) |  | (ram, 0x56be94, 1), (register, 0x100, 1) | inferred |
| 35 | 0x56be8c | (register, 0x4010, 2) = copy((const, 0xfffe, 2)) | (register, 0x4010, 2) | (const, 0xfffe, 2) | inferred |
| 36 | 0x56be90 | branch((ram, 0x56be98, 1)) |  | (ram, 0x56be98, 1) | inferred |
| 37 | 0x56be94 | (register, 0x4010, 2) = copy((const, 0xffff, 2)) | (register, 0x4010, 2) | (const, 0xffff, 2) | inferred |
| 38 | 0x56be98 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 39 | 0x56bea0 | (register, 0x4000, 1) = (ram, 0x325980, 8)((unique, 0x1000003f, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 2), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x325980, 8), (unique, 0x1000003f, 8), (register, 0x4008, 8),... | inferred |
| 40 | 0x56bea0 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 41 | 0x56bea4 | if ((register, 0x4000, 1)) goto (ram, 0x56bebc, 1) |  | (ram, 0x56bebc, 1), (register, 0x4000, 1) | inferred |
| 42 | 0x56beac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x56beac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x56beb8 | (ram, 0x31cbf0, 8)((unique, 0x10000047, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x31cbf0, 8), (unique, 0x10000047, 8), (register, 0x4008, 8),... | inferred |
| 45 | 0x56beb8 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 46 | 0x56bebc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 47 | 0x56bebc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 48 | 0x56becc | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x56becc | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x56becc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x56bdf8\n0x56be14"]
    BB1["Block 1\n0x56bec0\n0x56becc"]
    BB2["Block 2\n0x56be18\n0x56be20"]
    BB3["Block 3\n0x56bec0\n0x56becc"]
    BB4["Block 4\n0x56be24\n0x56be34"]
    BB5["Block 5\n0x56be38\n0x56be4c"]
    BB6["Block 6\n0x56be50\n0x56be58"]
    BB7["Block 7\n0x56be5c\n0x56be74"]
    BB8["Block 8\n0x56be78\n0x56be88"]
    BB9["Block 9\n0x56be94\n0x56be94"]
    BB10["Block 10\n0x56be8c\n0x56be90"]
    BB11["Block 11\n0x56be98\n0x56bea4"]
    BB12["Block 12\n0x56bea8\n0x56beb8"]
    BB13["Block 13\n0x56bebc\n0x56becc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bdf8 | 0x56be14 | 0 | 2 |
| 1 | 0x56bec0 | 0x56becc | 1 | 0 |
| 2 | 0x56be18 | 0x56be20 | 1 | 2 |
| 3 | 0x56bec0 | 0x56becc | 1 | 0 |
| 4 | 0x56be24 | 0x56be34 | 1 | 2 |
| 5 | 0x56be38 | 0x56be4c | 1 | 1 |
| 6 | 0x56be50 | 0x56be58 | 2 | 2 |
| 7 | 0x56be5c | 0x56be74 | 1 | 2 |
| 8 | 0x56be78 | 0x56be88 | 1 | 2 |
| 9 | 0x56be94 | 0x56be94 | 1 | 1 |
| 10 | 0x56be8c | 0x56be90 | 1 | 1 |
| 11 | 0x56be98 | 0x56bea4 | 2 | 2 |
| 12 | 0x56bea8 | 0x56beb8 | 3 | 1 |
| 13 | 0x56bebc | 0x56becc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x56bdf8\n0x56be17"]
    BB1["Block 1\n0x56be18\n0x56be23"]
    BB2["Block 2\n0x56be24\n0x56be37"]
    BB3["Block 3\n0x56be38\n0x56be4f"]
    BB4["Block 4\n0x56be50\n0x56be5b"]
    BB5["Block 5\n0x56be5c\n0x56be77"]
    BB6["Block 6\n0x56be78\n0x56be8b"]
    BB7["Block 7\n0x56be8c\n0x56be93"]
    BB8["Block 8\n0x56be94\n0x56be97"]
    BB9["Block 9\n0x56be98\n0x56bea7"]
    BB10["Block 10\n0x56bea8\n0x56bebb"]
    BB11["Block 11\n0x56bebc\n0x56bebf"]
    BB12["Block 12\n0x56bec0\n0x56becf"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bdf8 | 0x56be17 | 8 |
| 1 | 0x56be18 | 0x56be23 | 3 |
| 2 | 0x56be24 | 0x56be37 | 5 |
| 3 | 0x56be38 | 0x56be4f | 6 |
| 4 | 0x56be50 | 0x56be5b | 3 |
| 5 | 0x56be5c | 0x56be77 | 7 |
| 6 | 0x56be78 | 0x56be8b | 5 |
| 7 | 0x56be8c | 0x56be93 | 2 |
| 8 | 0x56be94 | 0x56be97 | 1 |
| 9 | 0x56be98 | 0x56bea7 | 4 |
| 10 | 0x56bea8 | 0x56bebb | 5 |
| 11 | 0x56bebc | 0x56bebf | 1 |
| 12 | 0x56bec0 | 0x56becf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 6 | 12 |
| 6 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fVolume | float |
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320e40, 8) |
| call_arg | callee: (ram, 0x325980, 8) |
| call_arg | callee: (ram, 0x31cbf0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVolume["SetVolume"]
    SetVolume_caller["SetVolume"]
    SetVolume_caller --> SetVolume
    ObtainSource_callee["ObtainSource"]
    SetVolume -->|"call"| ObtainSource_callee
    alGetSourcei_callee["alGetSourcei"]
    SetVolume -->|"call"| alGetSourcei_callee
    RequestFade_callee["RequestFade"]
    SetVolume -->|"call"| RequestFade_callee
    SetBufferVolume_callee["SetBufferVolume"]
    SetVolume -->|"call"| SetBufferVolume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVolume` | `CAEAudioChannel` | `0x3246f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObtainSource` | `OALSource` | `0x322920` | `0x56be28` | No | Yes | ObtainSource |
| `alGetSourcei` | `—` | `0x320e40` | `0x56be48` | No | Yes | alGetSourcei |
| `RequestFade` | `CAESmoothFadeThread` | `0x325980` | `0x56bea0` | No | Yes | RequestFade |
| `SetBufferVolume` | `CAESmoothFadeThread` | `0x31cbf0` | `0x56beb8` | No | Yes | SetBufferVolume |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943428` | — | — | DATA | No | Yes |
| `0x3246fc` | CAEAudioChannel::SetVolume | CAEAudioChannel | COMPUTED_CALL | Yes | Yes |
| `0x876250` | — | — | INDIRECTION | No | Yes |
| `0x8c6688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEAudioChannel::SetVolume | CAEAudioChannel | WRITE | Yes | Yes |

## Class Context: `CAEAudioChannel`

```mermaid
classDiagram
    class CAEAudioChannel {
        _func_int * * _vptr$CAEAudioChannel
        OALSource * oalSource
        UInt32 m_dwTotalBufferBytes
        UInt32 m_dwFlags
        UInt32 m_dwBufSize
        SetOriginalFrequency()
        GetCurrentPlaybackPosition()
        ~CAEAudioChannel()
        IsBufferPlaying()
        ConvertFromBytesToMS()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f520`
