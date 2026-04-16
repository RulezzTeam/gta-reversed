# Function: `SetSourceState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40d904` |
| **Signature** | `ALvoid SetSourceState(ALsource * Source, ALCcontext * Context, ALenum state)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x40d904` .. `0x40daa3` |

## Function Metadata

**Comment:**

alSource.c:2321
DWARF DIE: 21fcb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40d904
 * Signature: ALvoid SetSourceState(ALsource * Source, ALCcontext * Context, ALenum state)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ApplyOffset @ 0x410180 | (global)
 * TYPE: ALbufferlistitem * | ALbufferlistitem
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: ALsource * | ALsource
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: int | int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:2321
   DWARF DIE: 21fcb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid SetSourceState(ALsource *Source,ALCcontext *Context,ALenum state)

{
  int iVar1;
  ALuint AVar2;
  bool bVar3;
  ALbufferlistitem *pAVar4;
  long lVar5;
  
  switch(state) {
  case 0x1011:
    if (Source->state != 0x1011) {
      Source->state = 0x1011;
      Source->position = 0;
      Source->position_fraction = 0;
      Source->BuffersPlayed = 0;
      (Source->Hrtf).Moving = '\0';
      goto LAB_0040da68;
    }
    goto LAB_0040da6c;
  case 0x1012:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: ALbufferlistitem * BufferList@[???]
                       Unresolved local var: ALsizei k@[???]
                       Unresolved local var: ALsizei j@[???] */
    for (pAVar4 = Source->queue; pAVar4 != (ALbufferlistitem *)0x0; pAVar4 = pAVar4->next) {
      if ((pAVar4->buffer != (ALbuffer *)0x0) && (pAVar4->buffer->SampleLen != 0)) {
        bVar3 = true;
        goto LAB_0040d9b4;
      }
    }
    bVar3 = false;
LAB_0040d9b4:
    if (Source->state != 0x1012) {
      memset((Source->Hrtf).History,0,0x2d00);
    }
    iVar1 = Source->state;
    Source->state = 0x1012;
    if (iVar1 != 0x1013) {
      Source->position = 0;
      Source->position_fraction = 0;
      Source->BuffersPlayed = 0;
    }
    if (0.0 <= Source->Offset) {
      ApplyOffset(Source);
    }
    if ((bVar3) && (Context->Device->Connected != '\0')) {
      iVar1 = Context->ActiveSourceCount;
      if (iVar1 < 1) {
        lVar5 = 0;
      }
      else {
        lVar5 = 0;
        do {
          if (Context->ActiveSources[lVar5] == Source) break;
          lVar5 = lVar5 + 1;
        } while (lVar5 < iVar1);
      }
      if ((int)lVar5 != iVar1) {
        return;
      }
      Context->ActiveSourceCount = iVar1 + 1;
      Context->ActiveSources[iVar1] = Source;
      return;
    }
  case 0x1014:
                    /* Begin: inline ALvoid SetSourceState(ALsource * Source, ALCcontext * Context,
                       ALenum state) */
    if (Source->state != 0x1011) {
      Source->state = 0x1014;
      AVar2 = Source->BuffersInQueue;
      (Source->Hrtf).Moving = '\0';
      Source->BuffersPlayed = AVar2;
LAB_0040da68:
      (Source->Hrtf).Counter = 0;
    }
LAB_0040da6c:
    Source->Offset = -1.0;
    break;
  case 0x1013:
    if (Source->state == 0x1012) {
      Source->state = 0x1013;
      (Source->Hrtf).Moving = '\0';
      (Source->Hrtf).Counter = 0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40d93c` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x40d940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x40d940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x40d948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1011, 4)` | Integer inequality comparison (!=) |
| 4 | `0x40d94c` | **CBRANCH** | `` | `(ram, 0x40da6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x40d950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1011, 4)` | Store value to memory address |
| 6 | `0x40d950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x40d954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x40d954` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x40d954` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x40d954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x40d958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x40d958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x40d95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x40d95c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x40d95c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x40d960` | **BRANCH** | `` | `(ram, 0x40da68, 1)` | Unconditional jump to target address |
| 17 | `0x40d964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x40d964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x40d968` | **INT_NOTEQUAL** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x40d968` | **CBRANCH** | `` | `(ram, 0x40d984, 1), (unique, 0x1000005d, 1)` | Conditional branch based on boolean condition |
| 21 | `0x40d968` | **MULTIEQUAL** | `(unique, 0x10000055, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x40d96c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 23 | `0x40d96c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x40d970` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x40d970` | **CBRANCH** | `` | `(ram, 0x40d97c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x40d974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x40d974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x40d978` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x40d978` | **CBRANCH** | `` | `(ram, 0x40d9b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x40d97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x40d97c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x40d984` | **COPY** | `(unique, 0x10000050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x40d988` | **BRANCH** | `` | `(ram, 0x40d9b4, 1)` | Unconditional jump to target address |
| 34 | `0x40d98c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x40d98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x40d994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 37 | `0x40d998` | **CBRANCH** | `` | `(ram, 0x40da74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x40d9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1013, 4)` | Store value to memory address |
| 39 | `0x40d9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x40d9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x40d9a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x40d9a4` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x40d9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x40d9a8` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x40d9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x40d9ac` | **BRANCH** | `` | `(ram, 0x40da74, 1)` | Unconditional jump to target address |
| 47 | `0x40d9b0` | **COPY** | `(unique, 0x1000004f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 48 | `0x40d9b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x40d9b4` | **MULTIEQUAL** | `(unique, 0x1000004d, 1)` | `(unique, 0x10000050, 1), (unique, 0x1000004f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x40d9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x40d9bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer inequality comparison (!=) |
| 52 | `0x40d9c0` | **CBRANCH** | `` | `(ram, 0x40d9d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x40d9c4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x40d9c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x40d9d0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 56 | `0x40d9d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x40d9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x40d9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1012, 4)` | Store value to memory address |
| 59 | `0x40d9dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x40d9e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1013, 4)` | Integer inequality comparison (!=) |
| 61 | `0x40d9e4` | **CBRANCH** | `` | `(ram, 0x40d9f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x40d9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x40d9e8` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x40d9e8` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x40d9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x40d9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x40d9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x40d9f0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x40d9f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x40d9f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 8), (register, 0x5000, 8)` | Floating-point less-than-or-equal |
| 71 | `0x40d9f8` | **CBRANCH** | `` | `(ram, 0x40da04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x40da00` | **CALL** | `` | `(ram, 0x410180, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x40da04` | **CBRANCH** | `` | `(ram, 0x40da44, 1), (unique, 0x1000004d, 1)` | Conditional branch based on boolean condition |
| 74 | `0x40da08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x40da08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x40da0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x40da0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x40da10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x40da10` | **CBRANCH** | `` | `(ram, 0x40da44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x40da14` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x40da14` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x40da14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x40da1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 84 | `0x40da1c` | **CBRANCH** | `` | `(ram, 0x40da84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x40da20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x40da20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x40da24` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x40da28` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x40da28` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x40da28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x40da2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 92 | `0x40da30` | **CBRANCH** | `` | `(ram, 0x40da88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x40da34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 94 | `0x40da3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 95 | `0x40da3c` | **CBRANCH** | `` | `(ram, 0x40da28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x40da44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x40da44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x40da4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1011, 4)` | Integer inequality comparison (!=) |
| 99 | `0x40da50` | **CBRANCH** | `` | `(ram, 0x40da6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x40da58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 101 | `0x40da58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x40da5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x40da5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x40da60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x40da60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x40da60` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x40da64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 108 | `0x40da64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x40da68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x40da68` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x40da68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x40da70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xbff0000000000000, 8)` | Store value to memory address |
| 113 | `0x40da70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x40da80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x40da80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 116 | `0x40da80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x40da84` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x40da88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x4cd00, 4)` | Integer inequality comparison (!=) |
| 119 | `0x40da88` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x40da88` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x40da8c` | **CBRANCH** | `` | `(ram, 0x40da74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x40da90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x40da90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x40da94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x40da98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 126 | `0x40da98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x40da9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 128 | `0x40da9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar4 | (unique, 0x10000055, 8) | ? | — | 152 | 889 | 737 |
| pAVar4 | (register, 0x4040, 8) | ? | — | 151 | 879 | 728 |
| pAVar4 | (register, 0x4040, 8) | ? | — | 164 | 879 | 715 |
| bVar3 | (unique, 0x1000004d, 1) | ? | — | 242 | 871 | 629 |
| bVar3 | (unique, 0x1000004f, 1) | ? | — | 871 | 873 | 2 |
| bVar3 | (unique, 0x10000050, 1) | ? | — | 871 | 874 | 3 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 286 | 705 | 419 |
| lVar5 | (register, 0x4048, 8) | ? | — | 698 | 705 | 7 |
| lVar5 | (register, 0x4048, 8) | ? | — | 286 | 908 | 622 |
| lVar5 | (register, 0x4048, 8) | ? | — | 267 | 704 | 437 |
| lVar5 | (register, 0x4048, 8) | ? | — | 332 | 705 | 373 |
| Source | (register, 0x4000, 8) | ? | — | 240 | 932 | 692 |
| Context | (register, 0x4008, 8) | ? | — | 904 | 919 | 15 |
| state | (register, 0x4010, 4) | ? | — | 70 | 70 | 0 |
| AVar2 | (unique, 0x48f00, 4) | ? | — | 110 | 117 | 7 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 197 | 206 | 9 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 251 | 318 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Source | ALsource * | 1 |
| Context | ALCcontext * | 1 |
| state | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar4 | (unique, 0x10000055, 8) | 0x40d968 | INT_NOTEQUAL@0x40d968, PTRSUB@0x40d96c, PTRSUB@0x40d97c |
| bVar3 | (unique, 0x1000004d, 1) | 0x40d9b4 | CBRANCH@0x40da04 |
| lVar5 | (register, 0x4048, 8) | 0x40da88 | SUBPIECE@0x40da88 |
| lVar5 | (register, 0x4048, 8) | 0x40da28 | PTRADD@0x40da28, INT_ADD@0x40da34, MULTIEQUAL@0x40da88 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 72

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40d904 | — |
| block_1 | BlockNode | B1 | 0x40d98c | — |
| block_2 | BlockNode | B2 | 0x40d99c | — |
| block_3 | BlockNode | B3 | 0x40d964 | — |
| block_4 | BlockNode | B4 | 0x40d968 | — |
| block_5 | BlockNode | B5 | 0x40d96c | — |
| block_6 | BlockNode | B6 | 0x40d974 | — |
| block_7 | BlockNode | B7 | 0x40d9b0 | — |
| block_8 | BlockNode | B8 | 0x40d97c | — |
| block_9 | BlockNode | B9 | 0x40d984 | — |
| block_10 | BlockNode | B10 | 0x40d9b4 | — |
| block_11 | BlockNode | B11 | 0x40d9c4 | — |
| block_12 | BlockNode | B12 | 0x40d9d4 | — |
| block_13 | BlockNode | B13 | 0x40d9e8 | — |
| block_14 | BlockNode | B14 | 0x40d9f0 | — |
| block_15 | BlockNode | B15 | 0x40d9fc | — |
| block_16 | BlockNode | B16 | 0x40da04 | — |
| block_17 | BlockNode | B17 | 0x40da08 | — |
| block_18 | BlockNode | B18 | 0x40da14 | — |
| block_19 | BlockNode | B19 | 0x40da84 | — |
| block_20 | BlockNode | B20 | 0x40da20 | — |
| block_21 | BlockNode | B21 | 0x40da28 | — |
| block_22 | BlockNode | B22 | 0x40da34 | — |
| block_23 | BlockNode | B23 | 0x40da88 | — |
| block_24 | BlockNode | B24 | 0x40da74 | — |
| block_25 | BlockNode | B25 | 0x40da74 | — |
| block_26 | BlockNode | B26 | 0x40da44 | — |
| block_27 | BlockNode | B27 | 0x40da54 | — |
| block_28 | BlockNode | B28 | 0x40d940 | — |
| block_29 | BlockNode | B29 | 0x40d950 | — |
| block_30 | BlockNode | B30 | 0x40da68 | — |
| block_31 | BlockNode | B31 | 0x40da6c | — |
| block_32 | BlockNode | B32 | 0x40da74 | — |
| stmt_0 | StmtNode | branch | 0x40d93c | 0 |
| expr_1 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x40d940 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x40d940 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x40d948 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1011, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x40d94c | 4 |
| expr_9 | ExprNode | None (ram, 0x40da6c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x40d950 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1011, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x40d950 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_14 | StmtNode | store | 0x40d954 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x40d954 | 8 |
| expr_17 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x40d954 | 9 |
| expr_19 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_20 | StmtNode | store | 0x40d954 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x40d958 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x40d958 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x40d95c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x40d95c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x40d95c | 15 |
| expr_31 | ExprNode | (unique, 0x10000086, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x40d960 | 16 |
| expr_33 | ExprNode | None (ram, 0x40da68, 1) | — | — |
| stmt_34 | StmtNode | load | 0x40d964 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x40d964 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40d968 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x40d968 | 20 |
| expr_41 | ExprNode | None (ram, 0x40d984, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x40d968 | 21 |
| expr_43 | ExprNode | (unique, 0x10000055, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | load | 0x40d96c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x40d96c | 23 |
| expr_47 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x40d970 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x40d970 | 25 |
| expr_51 | ExprNode | None (ram, 0x40d97c, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x40d974 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x40d974 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x40d978 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x40d978 | 29 |
| expr_59 | ExprNode | None (ram, 0x40d9b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | load | 0x40d97c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x40d97c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x40d984 | 32 |
| expr_65 | ExprNode | (unique, 0x10000050, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x40d988 | 33 |
| expr_67 | ExprNode | None (ram, 0x40d9b4, 1) | — | — |
| stmt_68 | StmtNode | load | 0x40d98c | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x40d98c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x40d994 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x40d998 | 37 |
| expr_75 | ExprNode | None (ram, 0x40da74, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | store | 0x40d9a0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1013, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x40d9a0 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_80 | StmtNode | store | 0x40d9a4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x40d9a4 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x40d9a4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000be, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x40d9a8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x40d9a8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x40d9a8 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c6, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x40d9ac | 46 |
| expr_93 | ExprNode | None (ram, 0x40da74, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x40d9b0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000004f, 1) (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | load | 0x40d9b4 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x40d9b4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x10000050, 1), (unique, 0x1000004f, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x40d9b4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x40d9bc | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x40d9c0 | 52 |
| expr_105 | ExprNode | None (ram, 0x40d9d4, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x40d9c4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x40d9c4 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000de, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | call | 0x40d9d0 | 55 |
| expr_111 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x2d0... | — | — |
| stmt_112 | StmtNode | load | 0x40d9d4 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x40d9d4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_116 | StmtNode | store | 0x40d9dc | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1012, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x40d9dc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x40d9e0 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1013, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x40d9e4 | 61 |
| expr_123 | ExprNode | None (ram, 0x40d9f0, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | store | 0x40d9e8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x40d9e8 | 63 |
| expr_127 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x40d9e8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_130 | StmtNode | store | 0x40d9e8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | store | 0x40d9ec | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x40d9ec | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_136 | StmtNode | load | 0x40d9f0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x40d9f0 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x40d9f4 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x40d9f8 | 71 |
| expr_143 | ExprNode | None (ram, 0x40da04, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | call | 0x40da00 | 72 |
| expr_145 | ExprNode | None (ram, 0x410180, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x40da04 | 73 |
| expr_147 | ExprNode | None (ram, 0x40da44, 1), (unique, 0x1000004d, 1) | — | — |
| stmt_148 | StmtNode | load | 0x40da08 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x40da08 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x40da0c | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x40da0c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x40da10 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x40da10 | 79 |
| expr_159 | ExprNode | None (ram, 0x40da44, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | load | 0x40da14 | 80 |
| expr_161 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x40da14 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x40da14 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x88, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x40da1c | 83 |
| expr_167 | ExprNode | (unique, 0x2400, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x40da1c | 84 |
| expr_169 | ExprNode | None (ram, 0x40da84, 1), (unique, 0x2400, 1) | — | — |
| stmt_170 | StmtNode | load | 0x40da20 | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x40da20 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x40da24 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x40da28 | 88 |
| expr_177 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x40da28 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x40da28 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_182 | StmtNode | assignment | 0x40da2c | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x40da30 | 92 |
| expr_185 | ExprNode | None (ram, 0x40da88, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x40da34 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x40da3c | 94 |
| expr_189 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x40da3c | 95 |
| expr_191 | ExprNode | None (ram, 0x40da28, 1), (unique, 0x2400, 1) | — | — |
| stmt_192 | StmtNode | load | 0x40da44 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x40da44 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x40da4c | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1011, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x40da50 | 99 |
| expr_199 | ExprNode | None (ram, 0x40da6c, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | store | 0x40da58 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x40da58 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_204 | StmtNode | load | 0x40da5c | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x40da5c | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_208 | StmtNode | store | 0x40da60 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x40da60 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x40da60 | 106 |
| expr_213 | ExprNode | (unique, 0x1000015e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | store | 0x40da64 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x40da64 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_218 | StmtNode | store | 0x40da68 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x40da68 | 110 |
| expr_221 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x40da68 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016e, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | store | 0x40da70 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xbff0000000000000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x40da70 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_228 | StmtNode | return | 0x40da80 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | return | 0x40da80 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | return | 0x40da80 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x40da84 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x40da88 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x40da88 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x40da88 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (unique, ... | — | — |
| stmt_242 | StmtNode | branch | 0x40da8c | 121 |
| expr_243 | ExprNode | None (ram, 0x40da74, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | load | 0x40da90 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x40da90 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x80, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x40da94 | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | store | 0x40da98 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x40da98 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x88, 8) | — | — |
| stmt_254 | StmtNode | store | 0x40da9c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x40da9c | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40d93c | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 1 | 0x40d940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x40d940 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 3 | 0x40d948 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1011, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1011, 4) | inferred |
| 4 | 0x40d94c | if ((register, 0x108, 1)) goto (ram, 0x40da6c, 1) |  | (ram, 0x40da6c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x40d950 | *((unique, 0xc000, 8)) = (const, 0x1011, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1011, 4) | exact |
| 6 | 0x40d950 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 7 | 0x40d954 | *((unique, 0x100001bf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (const, 0x0, 4) | exact |
| 8 | 0x40d954 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 9 | 0x40d954 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 10 | 0x40d954 | *((unique, 0x100001c7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0x0, 4) | exact |
| 11 | 0x40d958 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 12 | 0x40d958 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 13 | 0x40d95c | *((unique, 0x10000086, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 1) | exact |
| 14 | 0x40d95c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 15 | 0x40d95c | (unique, 0x10000086, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x40d960 | branch((ram, 0x40da68, 1)) |  | (ram, 0x40da68, 1) | inferred |
| 17 | 0x40d964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x40d964 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 19 | 0x40d968 | (unique, 0x1000005d, 1) = int_notequal((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 1) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 20 | 0x40d968 | if ((unique, 0x1000005d, 1)) goto (ram, 0x40d984, 1) |  | (ram, 0x40d984, 1), (unique, 0x1000005d, 1) | inferred |
| 21 | 0x40d968 | (unique, 0x10000055, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000055, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 22 | 0x40d96c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 23 | 0x40d96c | (unique, 0x10000096, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 24 | 0x40d970 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x40d970 | if ((unique, 0x31600, 1)) goto (ram, 0x40d97c, 1) |  | (ram, 0x40d97c, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x40d974 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x40d974 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 28 | 0x40d978 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x40d978 | if ((unique, 0x31300, 1)) goto (ram, 0x40d9b0, 1) |  | (ram, 0x40d9b0, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x40d97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x40d97c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 32 | 0x40d984 | (unique, 0x10000050, 1) = copy((const, 0x0, 1)) | (unique, 0x10000050, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x40d988 | branch((ram, 0x40d9b4, 1)) |  | (ram, 0x40d9b4, 1) | inferred |
| 34 | 0x40d98c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x40d98c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 36 | 0x40d994 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 37 | 0x40d998 | if ((register, 0x108, 1)) goto (ram, 0x40da74, 1) |  | (ram, 0x40da74, 1), (register, 0x108, 1) | inferred |
| 38 | 0x40d9a0 | *((unique, 0xc000, 8)) = (const, 0x1013, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1013, 4) | exact |
| 39 | 0x40d9a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 40 | 0x40d9a4 | *((unique, 0x100000be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 1) | exact |
| 41 | 0x40d9a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 42 | 0x40d9a4 | (unique, 0x100000be, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x40d9a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 44 | 0x40d9a8 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 45 | 0x40d9a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c6, 8), (const, 0x4, 8) | inferred |
| 46 | 0x40d9ac | branch((ram, 0x40da74, 1)) |  | (ram, 0x40da74, 1) | inferred |
| 47 | 0x40d9b0 | (unique, 0x1000004f, 1) = copy((const, 0x1, 1)) | (unique, 0x1000004f, 1) | (const, 0x1, 1) | inferred |
| 48 | 0x40d9b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x40d9b4 | (unique, 0x1000004d, 1) = phi((unique, 0x10000050, 1), (unique, 0x1000004f, 1)) | (unique, 0x1000004d, 1) | (unique, 0x10000050, 1), (unique, 0x1000004f, 1) | inferred |
| 50 | 0x40d9b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 51 | 0x40d9bc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 52 | 0x40d9c0 | if ((register, 0x108, 1)) goto (ram, 0x40d9d4, 1) |  | (ram, 0x40d9d4, 1), (register, 0x108, 1) | inferred |
| 53 | 0x40d9c4 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 54 | 0x40d9c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000de, 8), (const, 0x10, 8) | inferred |
| 55 | 0x40d9d0 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x2d00, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 56 | 0x40d9d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x40d9d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 58 | 0x40d9dc | *((unique, 0xc000, 8)) = (const, 0x1012, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1012, 4) | exact |
| 59 | 0x40d9dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 60 | 0x40d9e0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1013, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1013, 4) | inferred |
| 61 | 0x40d9e4 | if ((register, 0x108, 1)) goto (ram, 0x40d9f0, 1) |  | (ram, 0x40d9f0, 1), (register, 0x108, 1) | inferred |
| 62 | 0x40d9e8 | *((unique, 0x100001cf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x0, 4) | exact |
| 63 | 0x40d9e8 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 64 | 0x40d9e8 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 65 | 0x40d9e8 | *((unique, 0x100001d7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0x0, 4) | exact |
| 66 | 0x40d9ec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 67 | 0x40d9ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 68 | 0x40d9f0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x40d9f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 70 | 0x40d9f4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 71 | 0x40d9f8 | if ((register, 0x100, 1)) goto (ram, 0x40da04, 1) |  | (ram, 0x40da04, 1), (register, 0x100, 1) | inferred |
| 72 | 0x40da00 | (ram, 0x410180, 8)((register, 0x4000, 8)) |  | (ram, 0x410180, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x40da04 | if ((unique, 0x1000004d, 1)) goto (ram, 0x40da44, 1) |  | (ram, 0x40da44, 1), (unique, 0x1000004d, 1) | inferred |
| 74 | 0x40da08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x40da08 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 76 | 0x40da0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x40da0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 78 | 0x40da10 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 79 | 0x40da10 | if ((unique, 0x31500, 1)) goto (ram, 0x40da44, 1) |  | (ram, 0x40da44, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x40da14 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x40da14 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 82 | 0x40da14 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x88, 8) | inferred |
| 83 | 0x40da1c | (unique, 0x2400, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 84 | 0x40da1c | if ((unique, 0x2400, 1)) goto (ram, 0x40da84, 1) |  | (ram, 0x40da84, 1), (unique, 0x2400, 1) | inferred |
| 85 | 0x40da20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x40da20 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x80, 8) | inferred |
| 87 | 0x40da24 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x40da28 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x40da28 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x40da28 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 91 | 0x40da2c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x40da30 | if ((register, 0x108, 1)) goto (ram, 0x40da88, 1) |  | (ram, 0x40da88, 1), (register, 0x108, 1) | inferred |
| 93 | 0x40da34 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 94 | 0x40da3c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 95 | 0x40da3c | if ((unique, 0x2400, 1)) goto (ram, 0x40da28, 1) |  | (ram, 0x40da28, 1), (unique, 0x2400, 1) | inferred |
| 96 | 0x40da44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x40da44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 98 | 0x40da4c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1011, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1011, 4) | inferred |
| 99 | 0x40da50 | if ((register, 0x108, 1)) goto (ram, 0x40da6c, 1) |  | (ram, 0x40da6c, 1), (register, 0x108, 1) | inferred |
| 100 | 0x40da58 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 101 | 0x40da58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 102 | 0x40da5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x40da5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 104 | 0x40da60 | *((unique, 0x1000015e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1) | exact |
| 105 | 0x40da60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 106 | 0x40da60 | (unique, 0x1000015e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x40da64 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 108 | 0x40da64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 109 | 0x40da68 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 110 | 0x40da68 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 111 | 0x40da68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016e, 8), (const, 0x4, 8) | inferred |
| 112 | 0x40da70 | *((unique, 0xc200, 8)) = (const, 0xbff0000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xbff0000000000000, 8) | exact |
| 113 | 0x40da70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 114 | 0x40da80 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x40da80 | return  |  | (const, 0x0, 8) | inferred |
| 116 | 0x40da80 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x40da84 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x40da88 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x4cd00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x4cd00, 4) | inferred |
| 119 | 0x40da88 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 120 | 0x40da88 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x40da8c | if ((register, 0x108, 1)) goto (ram, 0x40da74, 1) |  | (ram, 0x40da74, 1), (register, 0x108, 1) | inferred |
| 122 | 0x40da90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x40da90 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x80, 8) | inferred |
| 124 | 0x40da94 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 125 | 0x40da98 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 126 | 0x40da98 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x88, 8) | inferred |
| 127 | 0x40da9c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 128 | 0x40da9c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x40d904\n0x40d93c"]
    BB1["Block 1\n0x40d98c\n0x40d998"]
    BB2["Block 2\n0x40d99c\n0x40d9ac"]
    BB3["Block 3\n0x40d964\n0x40d968"]
    BB4["Block 4\n0x40d968\n0x40d968"]
    BB5["Block 5\n0x40d96c\n0x40d970"]
    BB6["Block 6\n0x40d974\n0x40d978"]
    BB7["Block 7\n0x40d9b0\n0x40d9b0"]
    BB8["Block 8\n0x40d97c\n0x40d980"]
    BB9["Block 9\n0x40d984\n0x40d988"]
    BB10["Block 10\n0x40d9b4\n0x40d9c0"]
    BB11["Block 11\n0x40d9c4\n0x40d9d0"]
    BB12["Block 12\n0x40d9d4\n0x40d9e4"]
    BB13["Block 13\n0x40d9e8\n0x40d9ec"]
    BB14["Block 14\n0x40d9f0\n0x40d9f8"]
    BB15["Block 15\n0x40d9fc\n0x40da00"]
    BB16["Block 16\n0x40da04\n0x40da04"]
    BB17["Block 17\n0x40da08\n0x40da10"]
    BB18["Block 18\n0x40da14\n0x40da1c"]
    BB19["Block 19\n0x40da84\n0x40da84"]
    BB20["Block 20\n0x40da20\n0x40da24"]
    BB21["Block 21\n0x40da28\n0x40da30"]
    BB22["Block 22\n0x40da34\n0x40da3c"]
    BB23["Block 23\n0x40da88\n0x40da8c"]
    BB24["Block 24\n0x40da74\n0x40daa0"]
    BB25["Block 25\n0x40da74\n0x40da80"]
    BB26["Block 26\n0x40da44\n0x40da50"]
    BB27["Block 27\n0x40da54\n0x40da64"]
    BB28["Block 28\n0x40d940\n0x40d94c"]
    BB29["Block 29\n0x40d950\n0x40d960"]
    BB30["Block 30\n0x40da68\n0x40da68"]
    BB31["Block 31\n0x40da6c\n0x40da70"]
    BB32["Block 32\n0x40da74\n0x40da80"]
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB32
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB32
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB21
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB32
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40d904 | 0x40d93c | 0 | 5 |
| 1 | 0x40d98c | 0x40d998 | 1 | 2 |
| 2 | 0x40d99c | 0x40d9ac | 1 | 1 |
| 3 | 0x40d964 | 0x40d968 | 1 | 1 |
| 4 | 0x40d968 | 0x40d968 | 2 | 2 |
| 5 | 0x40d96c | 0x40d970 | 1 | 2 |
| 6 | 0x40d974 | 0x40d978 | 1 | 2 |
| 7 | 0x40d9b0 | 0x40d9b0 | 1 | 1 |
| 8 | 0x40d97c | 0x40d980 | 2 | 1 |
| 9 | 0x40d984 | 0x40d988 | 1 | 1 |
| 10 | 0x40d9b4 | 0x40d9c0 | 2 | 2 |
| 11 | 0x40d9c4 | 0x40d9d0 | 1 | 1 |
| 12 | 0x40d9d4 | 0x40d9e4 | 2 | 2 |
| 13 | 0x40d9e8 | 0x40d9ec | 1 | 1 |
| 14 | 0x40d9f0 | 0x40d9f8 | 2 | 2 |
| 15 | 0x40d9fc | 0x40da00 | 1 | 1 |
| 16 | 0x40da04 | 0x40da04 | 2 | 2 |
| 17 | 0x40da08 | 0x40da10 | 1 | 2 |
| 18 | 0x40da14 | 0x40da1c | 1 | 2 |
| 19 | 0x40da84 | 0x40da84 | 1 | 1 |
| 20 | 0x40da20 | 0x40da24 | 1 | 1 |
| 21 | 0x40da28 | 0x40da30 | 2 | 2 |
| 22 | 0x40da34 | 0x40da3c | 1 | 2 |
| 23 | 0x40da88 | 0x40da8c | 3 | 2 |
| 24 | 0x40da74 | 0x40daa0 | 1 | 0 |
| 25 | 0x40da74 | 0x40da80 | 1 | 0 |
| 26 | 0x40da44 | 0x40da50 | 3 | 2 |
| 27 | 0x40da54 | 0x40da64 | 1 | 1 |
| 28 | 0x40d940 | 0x40d94c | 1 | 2 |
| 29 | 0x40d950 | 0x40d960 | 1 | 1 |
| 30 | 0x40da68 | 0x40da68 | 2 | 1 |
| 31 | 0x40da6c | 0x40da70 | 3 | 1 |
| 32 | 0x40da74 | 0x40da80 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x40d904\n0x40d92b"]
    BB1["Block 1\n0x40d92c\n0x40d93b"]
    BB2["Block 2\n0x40d93c\n0x40d93f"]
    BB3["Block 3\n0x40d940\n0x40d94f"]
    BB4["Block 4\n0x40d950\n0x40d963"]
    BB5["Block 5\n0x40d964\n0x40d96b"]
    BB6["Block 6\n0x40d96c\n0x40d973"]
    BB7["Block 7\n0x40d974\n0x40d97b"]
    BB8["Block 8\n0x40d97c\n0x40d983"]
    BB9["Block 9\n0x40d984\n0x40d98b"]
    BB10["Block 10\n0x40d98c\n0x40d99b"]
    BB11["Block 11\n0x40d99c\n0x40d9af"]
    BB12["Block 12\n0x40d9b0\n0x40d9b3"]
    BB13["Block 13\n0x40d9b4\n0x40d9c3"]
    BB14["Block 14\n0x40d9c4\n0x40d9d3"]
    BB15["Block 15\n0x40d9d4\n0x40d9e7"]
    BB16["Block 16\n0x40d9e8\n0x40d9ef"]
    BB17["Block 17\n0x40d9f0\n0x40d9fb"]
    BB18["Block 18\n0x40d9fc\n0x40da03"]
    BB19["Block 19\n0x40da04\n0x40da07"]
    BB20["Block 20\n0x40da08\n0x40da13"]
    BB21["Block 21\n0x40da14\n0x40da1f"]
    BB22["Block 22\n0x40da20\n0x40da27"]
    BB23["Block 23\n0x40da28\n0x40da33"]
    BB24["Block 24\n0x40da34\n0x40da3f"]
    BB25["Block 25\n0x40da40\n0x40da43"]
    BB26["Block 26\n0x40da44\n0x40da53"]
    BB27["Block 27\n0x40da54\n0x40da67"]
    BB28["Block 28\n0x40da68\n0x40da6b"]
    BB29["Block 29\n0x40da6c\n0x40da73"]
    BB30["Block 30\n0x40da74\n0x40da83"]
    BB31["Block 31\n0x40da84\n0x40da87"]
    BB32["Block 32\n0x40da88\n0x40da8f"]
    BB33["Block 33\n0x40da90\n0x40daa3"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB26
    BB3 -->|"CONDITIONAL JUMP"| BB29
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB28
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB30
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB32
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB30
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40d904 | 0x40d92b | 10 |
| 1 | 0x40d92c | 0x40d93b | 4 |
| 2 | 0x40d93c | 0x40d93f | 1 |
| 3 | 0x40d940 | 0x40d94f | 4 |
| 4 | 0x40d950 | 0x40d963 | 5 |
| 5 | 0x40d964 | 0x40d96b | 2 |
| 6 | 0x40d96c | 0x40d973 | 2 |
| 7 | 0x40d974 | 0x40d97b | 2 |
| 8 | 0x40d97c | 0x40d983 | 2 |
| 9 | 0x40d984 | 0x40d98b | 2 |
| 10 | 0x40d98c | 0x40d99b | 4 |
| 11 | 0x40d99c | 0x40d9af | 5 |
| 12 | 0x40d9b0 | 0x40d9b3 | 1 |
| 13 | 0x40d9b4 | 0x40d9c3 | 4 |
| 14 | 0x40d9c4 | 0x40d9d3 | 4 |
| 15 | 0x40d9d4 | 0x40d9e7 | 5 |
| 16 | 0x40d9e8 | 0x40d9ef | 2 |
| 17 | 0x40d9f0 | 0x40d9fb | 3 |
| 18 | 0x40d9fc | 0x40da03 | 2 |
| 19 | 0x40da04 | 0x40da07 | 1 |
| 20 | 0x40da08 | 0x40da13 | 3 |
| 21 | 0x40da14 | 0x40da1f | 3 |
| 22 | 0x40da20 | 0x40da27 | 2 |
| 23 | 0x40da28 | 0x40da33 | 3 |
| 24 | 0x40da34 | 0x40da3f | 3 |
| 25 | 0x40da40 | 0x40da43 | 1 |
| 26 | 0x40da44 | 0x40da53 | 4 |
| 27 | 0x40da54 | 0x40da67 | 5 |
| 28 | 0x40da68 | 0x40da6b | 1 |
| 29 | 0x40da6c | 0x40da73 | 2 |
| 30 | 0x40da74 | 0x40da83 | 4 |
| 31 | 0x40da84 | 0x40da87 | 1 |
| 32 | 0x40da88 | 0x40da8f | 2 |
| 33 | 0x40da90 | 0x40daa3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 4 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 18 | 23 |
| 0 | 26 |
| 26 | 27 |
| 0 | 28 |
| 28 | 29 |
| 0 | 30 |
| 0 | 31 |
| 0 | 32 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 28, 3, 1, 26, 32 | out_edges=5 |
| indirect_branch | 0 | 0x40d93c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Source | ALsource * |
| parameter | Context | ALCcontext * |
| parameter | state | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000be, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001cf, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x410180, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000015e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    SetSourceState["SetSourceState"]
    alProcessUpdatesSOFT_caller["alProcessUpdatesSOFT"]
    alProcessUpdatesSOFT_caller --> SetSourceState
    alSourcePlayv_caller["alSourcePlayv"]
    alSourcePlayv_caller --> SetSourceState
    memset_callee["memset"]
    SetSourceState -->|"call"| memset_callee
    ApplyOffset_callee["ApplyOffset"]
    SetSourceState -->|"call"| ApplyOffset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alProcessUpdatesSOFT` | `—` | `0x411614` |
| `alSourcePlayv` | `—` | `0x40d708` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x40d9d0` | No | Yes | memset |
| `ApplyOffset` | `—` | `0x410180` | `0x40da00` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c868` | — | — | INDIRECTION | No | Yes |
| `0x89f120` | — | — | DATA | No | Yes |
| `0x40d7f4` | alSourcePlayv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4117a4` | alProcessUpdatesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | SetSourceState | — | WRITE | Yes | Yes |
