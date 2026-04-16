# Function: `Play`

> **Qualified Name:** `CAEStaticChannel::Play`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58501c` |
| **Signature** | `void Play(CAEStaticChannel * this, Int16 StartOffsetMs, Int8 SoundFlags, float freqFac)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStaticChannel` |
| **Class** | `CAEStaticChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x58501c` .. `0x5850bf` |

## Function Metadata

**Comment:**

AEStaticChannel_PC.cpp:43
DWARF DIE: 8f92b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Play(CAEStaticChannel * this, Int16 StartOffsetMs, Int8 SoundFlags, float freqFac)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58501c
 * Qualified namespace: CAEStaticChannel
 * Class / struct (namespace): CAEStaticChannel
 * Signature: void Play(CAEStaticChannel * this, Int16 StartOffsetMs, Int8 SoundFlags, float freqFac)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertFromMsToBytes @ 0x327820 | CAEAudioChannel
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alSourcei @ 0x31fb40 | (global)
 * TYPE: OALSource * | OALSource
 * TYPE: undefined1 | undefined1
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 * TYPE: uint | uint
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */
/* AEStaticChannel_PC.cpp:43
   DWARF DIE: 8f92b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Play(CAEStaticChannel * this, Int16 StartOffsetMs, Int8
   SoundFlags, float freqFac) */

void __thiscall
CAEStaticChannel::Play(CAEStaticChannel *this,Int16 StartOffsetMs,Int8 SoundFlags,float freqFac)

{
  uint value;
  undefined1 uVar1;
  OALSource *this_00;
  
  if ((this->super_CAEAudioChannel).m_bLooping == '\0') {
    if (StartOffsetMs == 0) {
      uVar1 = 0;
      goto LAB_00585088;
    }
  }
  else {
    uVar1 = 0;
    if ((StartOffsetMs == 0) || (this->m_dwLoopStart != 0)) goto LAB_00585088;
  }
  this_00 = (this->super_CAEAudioChannel).oalSource;
  value = CAEAudioChannel::ConvertFromMsToBytes(&this->super_CAEAudioChannel,(int)StartOffsetMs);
                    /* Begin: inline void SetPlaybackPosition(OALSource * this, ALuint pos) */
  OALSource::ObtainSource(this_00);
  alSourcei(*(ALuint *)&(this_00->super_OALBase).field_0xc,0x1026,value);
  uVar1 = 1;
  this_00->posOffset = value;
LAB_00585088:
  (this->super_CAEAudioChannel).field_0x34 = uVar1;
  (this->super_CAEAudioChannel).m_bPaused = freqFac == 0.0;
  (this->super_CAEAudioChannel).field_0x35 = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585034` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x585034` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x585034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58503c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x58503c` | **CBRANCH** | `` | `(ram, 0x5850b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x585044` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x585048` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 7 | `0x585048` | **CBRANCH** | `` | `(ram, 0x585088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x58504c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x58504c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x585050` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x585050` | **CBRANCH** | `` | `(ram, 0x585088, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x585054` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x585054` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x585054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x585058` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x585060` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327820, 8), (unique, 0x100000ca, 8), (unique, 0x7cb00, 4)` | Direct function call |
| 17 | `0x585060` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x58506c` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 19 | `0x585070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 20 | `0x585070` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x585070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x585070` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x58507c` | **CALL** | `` | `(ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (regist...` | Direct function call |
| 24 | `0x585080` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x585084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 26 | `0x585084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x585088` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 28 | `0x585088` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x58508c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 30 | `0x58508c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x58508c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006a, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x585098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x101, 1)` | Store value to memory address |
| 33 | `0x585098` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x585098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x58509c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 36 | `0x58509c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x58509c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008a, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5850b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x5850b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 40 | `0x5850b8` | **CBRANCH** | `` | `(ram, 0x585054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5850bc` | **BRANCH** | `` | `(ram, 0x585088, 1)` | Unconditional jump to target address |
| 42 | `0x5850bc` | **COPY** | `(unique, 0x10000028, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | ? | — | 44 | 328 | 284 |
| uVar1 | (unique, 0x10000028, 1) | ? | — | 319 | 320 | 1 |
| uVar1 | (register, 0x4040, 1) | ? | — | 80 | 320 | 240 |
| uVar1 | (register, 0x4040, 1) | ? | — | 317 | 320 | 3 |
| uVar1 | (register, 0x4040, 1) | ? | — | 318 | 320 | 2 |
| SoundFlags | (register, 0x4010, 1) | ? | — | — | — | — |
| StartOffsetMs | (register, 0x4008, 2) | ? | — | 36 | 113 | 77 |
| freqFac | (register, 0x5000, 4) | ? | — | 277 | 277 | 0 |
| this | (register, 0x4000, 8) | ? | — | 321 | 341 | 20 |
| value | (register, 0x4000, 4) | ? | — | 50 | 64 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundFlags | typedef Int8 char | 1 |
| StartOffsetMs | typedef Int16 sword | 1 |
| freqFac | float | 1 |
| this | CAEStaticChannel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 1) | 0x585088 | STORE@0x58508c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 27

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58501c | — |
| block_1 | BlockNode | B1 | 0x5850b4 | — |
| block_2 | BlockNode | B2 | 0x5850bc | — |
| block_3 | BlockNode | B3 | 0x585040 | — |
| block_4 | BlockNode | B4 | 0x58504c | — |
| block_5 | BlockNode | B5 | 0x585054 | — |
| block_6 | BlockNode | B6 | 0x585088 | — |
| stmt_0 | StmtNode | load | 0x585034 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x585034 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x585034 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002a, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58503c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x58503c | 4 |
| expr_9 | ExprNode | None (ram, 0x5850b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x585044 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x585048 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x585048 | 7 |
| expr_15 | ExprNode | None (ram, 0x585088, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x58504c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58504c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x585050 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x585050 | 11 |
| expr_23 | ExprNode | None (ram, 0x585088, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x585054 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x585054 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x585054 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x585058 | 15 |
| expr_31 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_32 | StmtNode | call | 0x585060 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x327820, 8), (unique, 0x100000ca, 8), (unique, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x585060 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x58506c | 18 |
| expr_37 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x585070 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x585070 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x585070 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x585070 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | call | 0x58507c | 23 |
| expr_47 | ExprNode | None (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (register,... | — | — |
| stmt_48 | StmtNode | assignment | 0x585080 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | store | 0x585084 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x585084 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x585088 | 27 |
| expr_55 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x585088 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_58 | StmtNode | store | 0x58508c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x58508c | 30 |
| expr_61 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58508c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006a, 8), (const, 0x34, 8) | — | — |
| stmt_64 | StmtNode | store | 0x585098 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x101, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x585098 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x585098 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007a, 8), (const, 0x24, 8) | — | — |
| stmt_70 | StmtNode | store | 0x58509c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x58509c | 36 |
| expr_73 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x58509c | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008a, 8), (const, 0x35, 8) | — | — |
| stmt_76 | StmtNode | return | 0x5850b0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5850b8 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 2), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x5850b8 | 40 |
| expr_81 | ExprNode | None (ram, 0x585054, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x5850bc | 41 |
| expr_83 | ExprNode | None (ram, 0x585088, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5850bc | 42 |
| expr_85 | ExprNode | (unique, 0x10000028, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x585034 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x585034 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x585034 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002a, 8), (const, 0x30, 8) | inferred |
| 3 | 0x58503c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x58503c | if ((unique, 0x31500, 1)) goto (ram, 0x5850b4, 1) |  | (ram, 0x5850b4, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x585044 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x585048 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0x0, 2) | inferred |
| 7 | 0x585048 | if ((unique, 0x31500, 1)) goto (ram, 0x585088, 1) |  | (ram, 0x585088, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x58504c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x58504c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 10 | 0x585050 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x585050 | if ((unique, 0x31300, 1)) goto (ram, 0x585088, 1) |  | (ram, 0x585088, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x585054 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x585054 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x585054 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 15 | 0x585058 | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 16 | 0x585060 | (register, 0x4000, 4) = (ram, 0x327820, 8)((unique, 0x100000ca, 8), (unique, 0x7cb00, 4)) | (register, 0x4000, 4) | (ram, 0x327820, 8), (unique, 0x100000ca, 8), (unique, 0x7cb00, 4) | inferred |
| 17 | 0x585060 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x58506c | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 19 | 0x585070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 20 | 0x585070 | (unique, 0x10000052, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x585070 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0xc, 8) | inferred |
| 22 | 0x585070 | (unique, 0x100000d2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000d2, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x58507c | (ram, 0x31fb40, 8)((unique, 0x48f00, 4), (const, 0x1026, 4), (register, 0x4000, 4)) |  | (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (regi... | inferred |
| 24 | 0x585080 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x585084 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 26 | 0x585084 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 27 | 0x585088 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x585088 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x10000028, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 29 | 0x58508c | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 30 | 0x58508c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x58508c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006a, 8), (const, 0x34, 8) | inferred |
| 32 | 0x585098 | *((unique, 0xbc00, 8)) = (register, 0x101, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x101, 1) | exact |
| 33 | 0x585098 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x585098 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007a, 8), (const, 0x24, 8) | inferred |
| 35 | 0x58509c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 36 | 0x58509c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x58509c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008a, 8), (const, 0x35, 8) | inferred |
| 38 | 0x5850b0 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x5850b8 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4008, 2), (const, 0x0, 2) | inferred |
| 40 | 0x5850b8 | if ((unique, 0x31300, 1)) goto (ram, 0x585054, 1) |  | (ram, 0x585054, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x5850bc | branch((ram, 0x585088, 1)) |  | (ram, 0x585088, 1) | inferred |
| 42 | 0x5850bc | (unique, 0x10000028, 1) = copy((const, 0x0, 1)) | (unique, 0x10000028, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x58501c\n0x58503c"]
    BB1["Block 1\n0x5850b4\n0x5850b8"]
    BB2["Block 2\n0x5850bc\n0x5850bc"]
    BB3["Block 3\n0x585040\n0x585048"]
    BB4["Block 4\n0x58504c\n0x585050"]
    BB5["Block 5\n0x585054\n0x585084"]
    BB6["Block 6\n0x585088\n0x5850b0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58501c | 0x58503c | 0 | 2 |
| 1 | 0x5850b4 | 0x5850b8 | 1 | 2 |
| 2 | 0x5850bc | 0x5850bc | 1 | 1 |
| 3 | 0x585040 | 0x585048 | 1 | 2 |
| 4 | 0x58504c | 0x585050 | 1 | 2 |
| 5 | 0x585054 | 0x585084 | 2 | 1 |
| 6 | 0x585088 | 0x5850b0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x58501c\n0x58503f"]
    BB1["Block 1\n0x585040\n0x58504b"]
    BB2["Block 2\n0x58504c\n0x585053"]
    BB3["Block 3\n0x585054\n0x585087"]
    BB4["Block 4\n0x585088\n0x5850b3"]
    BB5["Block 5\n0x5850b4\n0x5850bb"]
    BB6["Block 6\n0x5850bc\n0x5850bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58501c | 0x58503f | 9 |
| 1 | 0x585040 | 0x58504b | 3 |
| 2 | 0x58504c | 0x585053 | 2 |
| 3 | 0x585054 | 0x585087 | 13 |
| 4 | 0x585088 | 0x5850b3 | 11 |
| 5 | 0x5850b4 | 0x5850bb | 2 |
| 6 | 0x5850bc | 0x5850bf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundFlags | typedef Int8 char |
| parameter | StartOffsetMs | typedef Int16 sword |
| parameter | freqFac | float |
| parameter | this | CAEStaticChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327820, 8) |
| call_arg | callee: (ram, 0x322920, 8) |
| call_arg | callee: (ram, 0x31fb40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Play["Play"]
    ConvertFromMsToBytes_callee["ConvertFromMsToBytes"]
    Play -->|"call"| ConvertFromMsToBytes_callee
    ObtainSource_callee["ObtainSource"]
    Play -->|"call"| ObtainSource_callee
    alSourcei_callee["alSourcei"]
    Play -->|"call"| alSourcei_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertFromMsToBytes` | `CAEAudioChannel` | `0x327820` | `0x585060` | No | Yes | ConvertFromMsToBytes |
| `ObtainSource` | `OALSource` | `0x322920` | `0x58506c` | No | Yes | ObtainSource |
| `alSourcei` | `—` | `0x31fb40` | `0x58507c` | No | Yes | alSourcei |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876e00` | — | — | INDIRECTION | No | Yes |
| `0x8c9470` | — | — | DATA | No | Yes |
| `0x92f750` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEStaticChannel::Play | CAEStaticChannel | WRITE | Yes | Yes |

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
