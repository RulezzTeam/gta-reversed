# Function: `InitOpenALListener`

> **Qualified Name:** `CAEAudioHardware::InitOpenALListener`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56c9f8` |
| **Signature** | `void InitOpenALListener(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x56c9f8` .. `0x56cab3` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:442
DWARF DIE: 872005
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitOpenALListener(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56c9f8
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void InitOpenALListener(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alcOpenDevice @ 0x31e780 | (global)
 * CALLEE: alcCreateContext @ 0x326730 | (global)
 * CALLEE: alcMakeContextCurrent @ 0x3190e0 | (global)
 * CALLEE: alListenerf @ 0x331250 | (global)
 * CALLEE: alListener3f @ 0x31ef40 | (global)
 * CALLEE: alListenerfv @ 0x325180 | (global)
 * CALLEE: alDistanceModel @ 0x319f00 | (global)
 * CALLEE: OS_MutexCreate @ 0x31e430 | (global)
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: ALfloat[8] | ALfloat[8
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:442
   DWARF DIE: 872005
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitOpenALListener(CAEAudioHardware * this) */

void __thiscall CAEAudioHardware::InitOpenALListener(CAEAudioHardware *this)

{
  ALCdevice *device;
  ALCcontext *context;
  ALfloat local_40 [8];
  
                    /* Unresolved local var: float[6] orientation@[DW_OP_breg31(sp): 0] */
  device = alcOpenDevice((ALCchar *)0x0);
  this->alDevice = device;
  context = alcCreateContext(device,InitOpenALListener::context_attribs);
  this->alContext = context;
  alcMakeContextCurrent(context);
  alListenerf(0x100a,0.5);
  alListener3f(0x1004,0.0,0.0,0.0);
  alListener3f(0x1006,0.0,0.0,0.0);
  local_40[4] = 0.0;
  local_40[5] = 1.0;
  local_40[2] = 0.0;
  local_40[3] = 0.0;
  local_40[0] = 0.0;
  local_40[1] = 1.0;
  alListenerfv(0x100f,local_40);
  alDistanceModel(0);
  trashMutex = OS_MutexCreate("OALTrash");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56c9f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56ca10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e780, 8), (const, 0x0, 8)` | Direct function call |
| 2 | `0x56ca10` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x56ca1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 4 | `0x56ca1c` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x56ca1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56ca20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326730, 8), (register, 0x4000, 8), (unique, 0x10000081, 8)` | Direct function call |
| 7 | `0x56ca20` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x56ca20` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0x849aa0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56ca24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 10 | `0x56ca24` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x56ca24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb90, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56ca28` | **CALL** | `` | `(ram, 0x3190e0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x56ca28` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x56ca34` | **CALL** | `` | `(ram, 0x331250, 8), (const, 0x100a, 4), (const, 0x3f000000, 4)` | Direct function call |
| 15 | `0x56ca34` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x56ca48` | **CALL** | `` | `(ram, 0x31ef40, 8), (const, 0x1004, 4), (const, 0x0, 4), (const, 0x0,...` | Direct function call |
| 17 | `0x56ca48` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x56ca5c` | **CALL** | `` | `(ram, 0x31ef40, 8), (const, 0x1006, 4), (const, 0x0, 4), (const, 0x0,...` | Direct function call |
| 19 | `0x56ca5c` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x56ca78` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 21 | `0x56ca78` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x56ca78` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 23 | `0x56ca7c` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 24 | `0x56ca7c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x56ca7c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x56ca7c` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 27 | `0x56ca7c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x56ca7c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 29 | `0x56ca80` | **CALL** | `` | `(ram, 0x325180, 8), (const, 0x100f, 4), (register, 0x8, 8)` | Direct function call |
| 30 | `0x56ca80` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x56ca80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x56ca80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x56ca80` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x56ca88` | **CALL** | `` | `(ram, 0x319f00, 8), (const, 0x0, 4)` | Direct function call |
| 35 | `0x56ca88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x56ca88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x56ca88` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x56ca88` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x56ca94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e430, 8), (unique, 0x10000089, 8)` | Direct function call |
| 40 | `0x56ca94` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x56ca94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x56ca94` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x56ca94` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x56ca94` | **COPY** | `(unique, 0x10000089, 8)` | `(const, 0x849ac4, 8)` | Direct copy/assignment of a value |
| 45 | `0x56caa8` | **COPY** | `(ram, 0x9be390, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 46 | `0x56cab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x56cab0` | **COPY** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| context | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |
| device | (register, 0x4000, 8) | ? | — | 19 | 31 | 12 |
| this | (register, 0x4000, 8) | ? | — | 474 | 475 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 411 | 482 | 71 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 411 | 412 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 412 | 413 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 413 | 413 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56c9f8 | — |
| stmt_0 | StmtNode | assignment | 0x56c9f8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x56ca10 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31e780, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ca10 | 2 |
| expr_5 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x13, 4) | — | — |
| stmt_6 | StmtNode | store | 0x56ca1c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56ca1c | 4 |
| expr_9 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56ca1c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb88, 8) | — | — |
| stmt_12 | StmtNode | call | 0x56ca20 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x326730, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x56ca20 | 7 |
| expr_15 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56ca20 | 8 |
| expr_17 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0x849aa0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x56ca24 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56ca24 | 10 |
| expr_21 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56ca24 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb90, 8) | — | — |
| stmt_24 | StmtNode | call | 0x56ca28 | 12 |
| expr_25 | ExprNode | None (ram, 0x3190e0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56ca28 | 13 |
| expr_27 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | call | 0x56ca34 | 14 |
| expr_29 | ExprNode | None (ram, 0x331250, 8), (const, 0x100a, 4), (const, 0x3f000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56ca34 | 15 |
| expr_31 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | call | 0x56ca48 | 16 |
| expr_33 | ExprNode | None (ram, 0x31ef40, 8), (const, 0x1004, 4), (const, 0x0, 4), (const, 0x0, 4)... | — | — |
| stmt_34 | StmtNode | assignment | 0x56ca48 | 17 |
| expr_35 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | call | 0x56ca5c | 18 |
| expr_37 | ExprNode | None (ram, 0x31ef40, 8), (const, 0x1006, 4), (const, 0x0, 4), (const, 0x0, 4)... | — | — |
| stmt_38 | StmtNode | assignment | 0x56ca5c | 19 |
| expr_39 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x55, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56ca78 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x56ca78 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56ca78 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56ca7c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x56ca7c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56ca7c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56ca7c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x56ca7c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56ca7c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_58 | StmtNode | call | 0x56ca80 | 29 |
| expr_59 | ExprNode | None (ram, 0x325180, 8), (const, 0x100f, 4), (register, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56ca80 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56ca80 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x56ca80 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56ca80 | 33 |
| expr_67 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x6b, 4) | — | — |
| stmt_68 | StmtNode | call | 0x56ca88 | 34 |
| expr_69 | ExprNode | None (ram, 0x319f00, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56ca88 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x56ca88 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x56ca88 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x56ca88 | 38 |
| expr_77 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x6f, 4) | — | — |
| stmt_78 | StmtNode | call | 0x56ca94 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x31e430, 8), (unique, 0x10000089, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56ca94 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x79, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56ca94 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x79, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x56ca94 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x79, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x56ca94 | 43 |
| expr_87 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x79, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x56ca94 | 44 |
| expr_89 | ExprNode | (unique, 0x10000089, 8) (const, 0x849ac4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56caa8 | 45 |
| expr_91 | ExprNode | (ram, 0x9be390, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | return | 0x56cab0 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x56cab0 | 47 |
| expr_95 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56c9f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x56ca10 | (register, 0x4000, 8) = (ram, 0x31e780, 8)((const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x31e780, 8), (const, 0x0, 8) | inferred |
| 2 | 0x56ca10 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x13, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x13, 4) | inferred |
| 3 | 0x56ca1c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 4 | 0x56ca1c | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x1d, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x1d, 4) | inferred |
| 5 | 0x56ca1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 6 | 0x56ca20 | (register, 0x4000, 8) = (ram, 0x326730, 8)((register, 0x4000, 8), (unique, 0x10000081, 8)) | (register, 0x4000, 8) | (ram, 0x326730, 8), (register, 0x4000, 8), (unique, 0x10000081, 8) | inferred |
| 7 | 0x56ca20 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x1f, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x56ca20 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0x849aa0, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0x849aa0, 8) | inferred |
| 9 | 0x56ca24 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 10 | 0x56ca24 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x21, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x21, 4) | inferred |
| 11 | 0x56ca24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb90, 8) | inferred |
| 12 | 0x56ca28 | (ram, 0x3190e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3190e0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x56ca28 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x23, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x23, 4) | inferred |
| 14 | 0x56ca34 | (ram, 0x331250, 8)((const, 0x100a, 4), (const, 0x3f000000, 4)) |  | (ram, 0x331250, 8), (const, 0x100a, 4), (const, 0x3f000000, 4) | inferred |
| 15 | 0x56ca34 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x2b, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x2b, 4) | inferred |
| 16 | 0x56ca48 | (ram, 0x31ef40, 8)((const, 0x1004, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x31ef40, 8), (const, 0x1004, 4), (const, 0x0, 4), (const, 0x... | inferred |
| 17 | 0x56ca48 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x40, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x40, 4) | inferred |
| 18 | 0x56ca5c | (ram, 0x31ef40, 8)((const, 0x1006, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x31ef40, 8), (const, 0x1006, 4), (const, 0x0, 4), (const, 0x... | inferred |
| 19 | 0x56ca5c | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x55, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x55, 4) | inferred |
| 20 | 0x56ca78 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 21 | 0x56ca78 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x56ca78 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x3f800000, 4) | inferred |
| 23 | 0x56ca7c | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 24 | 0x56ca7c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x56ca7c | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x56ca7c | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 27 | 0x56ca7c | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x56ca7c | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x3f800000, 4) | inferred |
| 29 | 0x56ca80 | (ram, 0x325180, 8)((const, 0x100f, 4), (register, 0x8, 8)) |  | (ram, 0x325180, 8), (const, 0x100f, 4), (register, 0x8, 8) | inferred |
| 30 | 0x56ca80 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4) | inferred |
| 31 | 0x56ca80 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4) | inferred |
| 32 | 0x56ca80 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4) | inferred |
| 33 | 0x56ca80 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x6b, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x6b, 4) | inferred |
| 34 | 0x56ca88 | (ram, 0x319f00, 8)((const, 0x0, 4)) |  | (ram, 0x319f00, 8), (const, 0x0, 4) | inferred |
| 35 | 0x56ca88 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6f, 4) | inferred |
| 36 | 0x56ca88 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6f, 4) | inferred |
| 37 | 0x56ca88 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6f, 4) | inferred |
| 38 | 0x56ca88 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x6f, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x6f, 4) | inferred |
| 39 | 0x56ca94 | (register, 0x4000, 8) = (ram, 0x31e430, 8)((unique, 0x10000089, 8)) | (register, 0x4000, 8) | (ram, 0x31e430, 8), (unique, 0x10000089, 8) | inferred |
| 40 | 0x56ca94 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x79, 4) | inferred |
| 41 | 0x56ca94 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x79, 4) | inferred |
| 42 | 0x56ca94 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x79, 4) | inferred |
| 43 | 0x56ca94 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x79, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x79, 4) | inferred |
| 44 | 0x56ca94 | (unique, 0x10000089, 8) = copy((const, 0x849ac4, 8)) | (unique, 0x10000089, 8) | (const, 0x849ac4, 8) | inferred |
| 45 | 0x56caa8 | (ram, 0x9be390, 8) = copy((register, 0x4000, 8)) | (ram, 0x9be390, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x56cab0 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x56cab0 | (ram, 0x9be390, 8) = copy((ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56c9f8\n0x56cab0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56c9f8 | 0x56cab0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56c9f8\n0x56cab3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56c9f8 | 0x56cab3 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e780, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326730, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3190e0, 8) |
| call_arg | callee: (ram, 0x331250, 8) |
| call_arg | callee: (ram, 0x31ef40, 8) |
| call_arg | callee: (ram, 0x31ef40, 8) |
| call_arg | callee: (ram, 0x325180, 8) |
| call_arg | callee: (ram, 0x319f00, 8) |
| call_arg | callee: (ram, 0x31e430, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitOpenALListener["InitOpenALListener"]
    Initialise_caller["Initialise"]
    Initialise_caller --> InitOpenALListener
    alcOpenDevice_callee["alcOpenDevice"]
    InitOpenALListener -->|"call"| alcOpenDevice_callee
    alcCreateContext_callee["alcCreateContext"]
    InitOpenALListener -->|"call"| alcCreateContext_callee
    alcMakeContextCurrent_callee["alcMakeContextCurrent"]
    InitOpenALListener -->|"call"| alcMakeContextCurrent_callee
    alListenerf_callee["alListenerf"]
    InitOpenALListener -->|"call"| alListenerf_callee
    alListener3f_callee["alListener3f"]
    InitOpenALListener -->|"call"| alListener3f_callee
    alListener3f_callee["alListener3f"]
    InitOpenALListener -->|"call"| alListener3f_callee
    alListenerfv_callee["alListenerfv"]
    InitOpenALListener -->|"call"| alListenerfv_callee
    alDistanceModel_callee["alDistanceModel"]
    InitOpenALListener -->|"call"| alDistanceModel_callee
    OS_MutexCreate_callee["OS_MutexCreate"]
    InitOpenALListener -->|"call"| OS_MutexCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEAudioHardware` | `0x56c890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alcOpenDevice` | `—` | `0x31e780` | `0x56ca10` | No | Yes | alcOpenDevice |
| `alcCreateContext` | `—` | `0x326730` | `0x56ca20` | No | Yes | alcCreateContext |
| `alcMakeContextCurrent` | `—` | `0x3190e0` | `0x56ca28` | No | Yes | alcMakeContextCurrent |
| `alListenerf` | `—` | `0x331250` | `0x56ca34` | No | Yes | alListenerf |
| `alListener3f` | `—` | `0x31ef40` | `0x56ca48` | No | Yes | alListener3f |
| `alListener3f` | `—` | `0x31ef40` | `0x56ca5c` | No | Yes | alListener3f |
| `alListenerfv` | `—` | `0x325180` | `0x56ca80` | No | Yes | alListenerfv |
| `alDistanceModel` | `—` | `0x319f00` | `0x56ca88` | No | Yes | alDistanceModel |
| `OS_MutexCreate` | `—` | `0x31e430` | `0x56ca94` | No | Yes | OS_MutexCreate |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8762f8` | — | — | INDIRECTION | No | Yes |
| `0x8c6918` | — | — | DATA | No | Yes |
| `0x56c8f0` | CAEAudioHardware::Initialise | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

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

