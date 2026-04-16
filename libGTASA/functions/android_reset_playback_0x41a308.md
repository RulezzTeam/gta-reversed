# Function: `android_reset_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41a308` |
| **Signature** | `ALCboolean android_reset_playback(ALCdevice * device)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x41a308` .. `0x41a37f` |

## Function Metadata

**Comment:**

audiotrack.c:219
DWARF DIE: 22a4e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41a308
 * Signature: ALCboolean android_reset_playback(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* audiotrack.c:219
   DWARF DIE: 22a4e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALCboolean android_reset_playback(ALCdevice *device)

{
  uint uVar1;
  
                    /* Unresolved local var: AndroidData * data@[???] */
                    /* Begin: inline ALuint ChannelsFromDevFmt(DevFmtChannels chans) */
  uVar1 = device->FmtChans + ~DevFmtMono;
  if (((5 < uVar1) || (uVar1 == 1)) && (device->FmtChans != DevFmtX51Side)) {
    device->FmtChans = DevFmtMono;
    device->ChannelOffsets[0] = 0xffffffff;
    device->ChannelOffsets[1] = 0xffffffff;
    device->ChannelOffsets[2] = 0xffffffff;
    device->ChannelOffsets[3] = 0xffffffff;
    device->ChannelOffsets[8] = 0xffffffff;
    device->ChannelOffsets[4] = 0xffffffff;
    device->ChannelOffsets[5] = 0xffffffff;
    device->ChannelOffsets[6] = 0xffffffff;
    device->ChannelOffsets[7] = 0xffffffff;
    device->ChannelOffsets[2] = 0;
    return '\x01';
  }
                    /* Begin: inline void SetDefaultChannelOrder(ALCdevice * device)
                       Unresolved local var: ALuint i@[???]
                       Begin: inline void SetDefaultWFXChannelOrder(ALCdevice * device) */
  device->FmtChans = DevFmtChannelsDefault;
  device->ChannelOffsets[8] = 0xffffffff;
  device->ChannelOffsets[4] = 0xffffffff;
  device->ChannelOffsets[5] = 0xffffffff;
  device->ChannelOffsets[6] = 0xffffffff;
  device->ChannelOffsets[7] = 0xffffffff;
  device->ChannelOffsets[0] = 0;
  device->ChannelOffsets[1] = 1;
  device->ChannelOffsets[2] = 0xffffffff;
  device->ChannelOffsets[3] = 0xffffffff;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41a308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x41a308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x41a310` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffeaff, 4)` | Integer addition |
| 3 | `0x41a318` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 4 | `0x41a318` | **CBRANCH** | `` | `(ram, 0x41a34c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x41a31c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 6 | `0x41a320` | **CBRANCH** | `` | `(ram, 0x41a34c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x41a334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1501, 4)` | Store value to memory address |
| 8 | `0x41a334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x41a338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x41a338` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x41a338` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000001d, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x41a33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 13 | `0x41a33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 14 | `0x41a33c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x41a33c` | **PTRADD** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x41a33c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x41a33c` | **PTRADD** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x41a33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 19 | `0x41a33c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x41a33c` | **PTRADD** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x41a33c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x41a33c` | **PTRADD** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x41a33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 24 | `0x41a340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x41a340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 26 | `0x41a340` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x41a340` | **PTRADD** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x41a340` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x41a340` | **PTRADD** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x41a340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x1, 4)` | Store value to memory address |
| 31 | `0x41a340` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x41a340` | **PTRADD** | `(unique, 0x10000175, 8)` | `(unique, 0x1000016d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x41a340` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x41a340` | **PTRADD** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x41a340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 36 | `0x41a348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x41a348` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x41a350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer inequality comparison (!=) |
| 39 | `0x41a354` | **CBRANCH** | `` | `(ram, 0x41a324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x41a364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1500, 4)` | Store value to memory address |
| 41 | `0x41a364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x41a368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 43 | `0x41a368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 44 | `0x41a368` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x41a368` | **PTRADD** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x41a368` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x41a368` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000019d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x41a368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 49 | `0x41a368` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x41a368` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x41a368` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x41a368` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x41a368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 54 | `0x41a36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 55 | `0x41a36c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x41a36c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x41a370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 58 | `0x41a370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 59 | `0x41a370` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x41a370` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x41a370` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x41a370` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001dd, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x41a370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 64 | `0x41a370` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x41a370` | **PTRADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x41a370` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x41a370` | **PTRADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x41a370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 69 | `0x41a374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x41a374` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x41a374` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x41a37c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x41a37c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 7 | 29 | 22 |
| device | (register, 0x4000, 8) | ? | — | 145 | 214 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 25

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41a308 | — |
| block_1 | BlockNode | B1 | 0x41a31c | — |
| block_2 | BlockNode | B2 | 0x41a34c | — |
| block_3 | BlockNode | B3 | 0x41a358 | — |
| block_4 | BlockNode | B4 | 0x41a324 | — |
| stmt_0 | StmtNode | load | 0x41a308 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41a308 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41a310 | 2 |
| expr_5 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0xffffeaff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41a318 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (const, 0x5, 4), (unique, 0x23d00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x41a318 | 4 |
| expr_9 | ExprNode | None (ram, 0x41a34c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x41a31c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x41a320 | 6 |
| expr_13 | ExprNode | None (ram, 0x41a34c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | store | 0x41a334 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1501, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41a334 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | store | 0x41a338 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41a338 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41a338 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001d, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | store | 0x41a33c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | store | 0x41a33c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41a33c | 14 |
| expr_29 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41a33c | 15 |
| expr_31 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_32 | StmtNode | assignment | 0x41a33c | 16 |
| expr_33 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41a33c | 17 |
| expr_35 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_36 | StmtNode | store | 0x41a33c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41a33c | 19 |
| expr_39 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41a33c | 20 |
| expr_41 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_42 | StmtNode | assignment | 0x41a33c | 21 |
| expr_43 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41a33c | 22 |
| expr_45 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_46 | StmtNode | store | 0x41a33c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | store | 0x41a340 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x41a340 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41a340 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41a340 | 27 |
| expr_55 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_56 | StmtNode | assignment | 0x41a340 | 28 |
| expr_57 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41a340 | 29 |
| expr_59 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_60 | StmtNode | store | 0x41a340 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41a340 | 31 |
| expr_63 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41a340 | 32 |
| expr_65 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000016d, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_66 | StmtNode | assignment | 0x41a340 | 33 |
| expr_67 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41a340 | 34 |
| expr_69 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_70 | StmtNode | store | 0x41a340 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | return | 0x41a348 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x41a348 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x41a350 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x80000000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x41a354 | 39 |
| expr_79 | ExprNode | None (ram, 0x41a324, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | store | 0x41a364 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1500, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41a364 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_84 | StmtNode | store | 0x41a368 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | store | 0x41a368 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41a368 | 44 |
| expr_89 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41a368 | 45 |
| expr_91 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_92 | StmtNode | assignment | 0x41a368 | 46 |
| expr_93 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41a368 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000019d, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_96 | StmtNode | store | 0x41a368 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x41a368 | 49 |
| expr_99 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x41a368 | 50 |
| expr_101 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_102 | StmtNode | assignment | 0x41a368 | 51 |
| expr_103 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x41a368 | 52 |
| expr_105 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_106 | StmtNode | store | 0x41a368 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0xffffffff, 4) | — | — |
| stmt_108 | StmtNode | store | 0x41a36c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x41a36c | 55 |
| expr_111 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x41a36c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x41a370 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | store | 0x41a370 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x41a370 | 59 |
| expr_119 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x41a370 | 60 |
| expr_121 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_122 | StmtNode | assignment | 0x41a370 | 61 |
| expr_123 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x41a370 | 62 |
| expr_125 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001dd, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_126 | StmtNode | store | 0x41a370 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41a370 | 64 |
| expr_129 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41a370 | 65 |
| expr_131 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_132 | StmtNode | assignment | 0x41a370 | 66 |
| expr_133 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x41a370 | 67 |
| expr_135 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_136 | StmtNode | store | 0x41a370 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | store | 0x41a374 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41a374 | 70 |
| expr_141 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41a374 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | return | 0x41a37c | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x41a37c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41a308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x41a308 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x41a310 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0xffffeaff, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0xffffeaff, 4) | exact |
| 3 | 0x41a318 | (unique, 0x1d00, 1) = int_less((const, 0x5, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0x5, 4), (unique, 0x23d00, 4) | inferred |
| 4 | 0x41a318 | if ((unique, 0x1d00, 1)) goto (ram, 0x41a34c, 1) |  | (ram, 0x41a34c, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x41a31c | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 6 | 0x41a320 | if ((register, 0x108, 1)) goto (ram, 0x41a34c, 1) |  | (ram, 0x41a34c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x41a334 | *((unique, 0xc000, 8)) = (const, 0x1501, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1501, 4) | exact |
| 8 | 0x41a334 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x41a338 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x41a338 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 11 | 0x41a338 | (unique, 0xc000, 8) = ptradd((unique, 0x1000001d, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001d, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 12 | 0x41a33c | *((unique, 0x10000115, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0xffffffff, 4) | exact |
| 13 | 0x41a33c | *((unique, 0x10000135, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0xffffffff, 4) | exact |
| 14 | 0x41a33c | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 15 | 0x41a33c | (unique, 0x10000115, 8) = ptradd((unique, 0x1000010d, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 16 | 0x41a33c | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 17 | 0x41a33c | (unique, 0x10000125, 8) = ptradd((unique, 0x1000011d, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 18 | 0x41a33c | *((unique, 0x10000125, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0xffffffff, 4) | exact |
| 19 | 0x41a33c | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 20 | 0x41a33c | (unique, 0x10000135, 8) = ptradd((unique, 0x1000012d, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 21 | 0x41a33c | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 22 | 0x41a33c | (unique, 0x10000145, 8) = ptradd((unique, 0x1000013d, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 23 | 0x41a33c | *((unique, 0x10000145, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0xffffffff, 4) | exact |
| 24 | 0x41a340 | *((unique, 0x10000155, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 4) | exact |
| 25 | 0x41a340 | *((unique, 0x10000175, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0xffffffff, 4) | exact |
| 26 | 0x41a340 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 27 | 0x41a340 | (unique, 0x10000155, 8) = ptradd((unique, 0x1000014d, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 28 | 0x41a340 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 29 | 0x41a340 | (unique, 0x10000165, 8) = ptradd((unique, 0x1000015d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 30 | 0x41a340 | *((unique, 0x10000165, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x1, 4) | exact |
| 31 | 0x41a340 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 32 | 0x41a340 | (unique, 0x10000175, 8) = ptradd((unique, 0x1000016d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000016d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 33 | 0x41a340 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 34 | 0x41a340 | (unique, 0x10000185, 8) = ptradd((unique, 0x1000017d, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 35 | 0x41a340 | *((unique, 0x10000185, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0xffffffff, 4) | exact |
| 36 | 0x41a348 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x41a348 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x41a350 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x80000000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x80000000, 4) | inferred |
| 39 | 0x41a354 | if ((register, 0x108, 1)) goto (ram, 0x41a324, 1) |  | (ram, 0x41a324, 1), (register, 0x108, 1) | inferred |
| 40 | 0x41a364 | *((unique, 0xc000, 8)) = (const, 0x1500, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1500, 4) | exact |
| 41 | 0x41a364 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 42 | 0x41a368 | *((unique, 0x10000195, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0xffffffff, 4) | exact |
| 43 | 0x41a368 | *((unique, 0x100001b5, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0xffffffff, 4) | exact |
| 44 | 0x41a368 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 45 | 0x41a368 | (unique, 0x10000195, 8) = ptradd((unique, 0x1000018d, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 46 | 0x41a368 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 47 | 0x41a368 | (unique, 0x100001a5, 8) = ptradd((unique, 0x1000019d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000019d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 48 | 0x41a368 | *((unique, 0x100001a5, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0xffffffff, 4) | exact |
| 49 | 0x41a368 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 50 | 0x41a368 | (unique, 0x100001b5, 8) = ptradd((unique, 0x100001ad, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 51 | 0x41a368 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 52 | 0x41a368 | (unique, 0x100001c5, 8) = ptradd((unique, 0x100001bd, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 53 | 0x41a368 | *((unique, 0x100001c5, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0xffffffff, 4) | exact |
| 54 | 0x41a36c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 55 | 0x41a36c | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 56 | 0x41a36c | (unique, 0xc000, 8) = ptradd((unique, 0x10000085, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 57 | 0x41a370 | *((unique, 0x100001d5, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0xffffffff, 4) | exact |
| 58 | 0x41a370 | *((unique, 0x100001f5, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0xffffffff, 4) | exact |
| 59 | 0x41a370 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 60 | 0x41a370 | (unique, 0x100001d5, 8) = ptradd((unique, 0x100001cd, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 61 | 0x41a370 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 62 | 0x41a370 | (unique, 0x100001e5, 8) = ptradd((unique, 0x100001dd, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001dd, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 63 | 0x41a370 | *((unique, 0x100001e5, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0xffffffff, 4) | exact |
| 64 | 0x41a370 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 65 | 0x41a370 | (unique, 0x100001f5, 8) = ptradd((unique, 0x100001ed, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 66 | 0x41a370 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 67 | 0x41a370 | (unique, 0x10000205, 8) = ptradd((unique, 0x100001fd, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 68 | 0x41a370 | *((unique, 0x10000205, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0xffffffff, 4) | exact |
| 69 | 0x41a374 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 70 | 0x41a374 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 71 | 0x41a374 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 72 | 0x41a37c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x41a37c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x41a308\n0x41a318"]
    BB1["Block 1\n0x41a31c\n0x41a320"]
    BB2["Block 2\n0x41a34c\n0x41a354"]
    BB3["Block 3\n0x41a358\n0x41a37c"]
    BB4["Block 4\n0x41a324\n0x41a348"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41a308 | 0x41a318 | 0 | 2 |
| 1 | 0x41a31c | 0x41a320 | 1 | 2 |
| 2 | 0x41a34c | 0x41a354 | 2 | 2 |
| 3 | 0x41a358 | 0x41a37c | 1 | 0 |
| 4 | 0x41a324 | 0x41a348 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x41a308\n0x41a31b"]
    BB1["Block 1\n0x41a31c\n0x41a323"]
    BB2["Block 2\n0x41a324\n0x41a34b"]
    BB3["Block 3\n0x41a34c\n0x41a357"]
    BB4["Block 4\n0x41a358\n0x41a37f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41a308 | 0x41a31b | 5 |
| 1 | 0x41a31c | 0x41a323 | 2 |
| 2 | 0x41a324 | 0x41a34b | 10 |
| 3 | 0x41a34c | 0x41a357 | 3 |
| 4 | 0x41a358 | 0x41a37f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000115, 8) |
| global_write | addr: (unique, 0x10000135, 8) |
| global_write | addr: (unique, 0x10000125, 8) |
| global_write | addr: (unique, 0x10000145, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0x10000175, 8) |
| global_write | addr: (unique, 0x10000165, 8) |
| global_write | addr: (unique, 0x10000185, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000195, 8) |
| global_write | addr: (unique, 0x100001b5, 8) |
| global_write | addr: (unique, 0x100001a5, 8) |
| global_write | addr: (unique, 0x100001c5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| global_write | addr: (unique, 0x100001e5, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9247b0` | — | — | DATA | No | Yes |
| `0x86cdb0` | — | — | INDIRECTION | No | Yes |
| `0x8a06a8` | — | — | DATA | No | Yes |
