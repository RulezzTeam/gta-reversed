# Function: `RetryLoadFile`

> **Qualified Name:** `CStreaming::RetryLoadFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x494220` |
| **Signature** | `void RetryLoadFile(int32 ch)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x494220` .. `0x494337` |

## Function Metadata

**Comment:**

streaming.cpp:832
DWARF DIE: 4871c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x494220
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RetryLoadFile(int32 ch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopPadsShaking @ 0x329c20 | CPad
 * CALLEE: Pause @ 0x31be50 | CLoadingScreen
 * CALLEE: CdStreamGetStatus @ 0x32ad40 | (global)
 * CALLEE: CdStreamRead @ 0x323c20 | (global)
 * CALLEE: ProcessLoadingChannel @ 0x494338 | CStreaming
 * CALLEE: Continue @ 0x320920 | CLoadingScreen
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Status | Status
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* streaming.cpp:832
   DWARF DIE: 4871c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RetryLoadFile(int32 ch)

{
  Status SVar1;
  bool bVar2;
  int iVar3;
  Status *pSVar4;
  
                    /* Unresolved local var: int32 cdStreamStatus@[???] */
  CPad::StopPadsShaking();
  if (ms_channelError != -1) {
    CLoadingScreen::Pause();
  }
LAB_00494258:
  do {
    while( true ) {
      if (ms_channelError == -1) goto LAB_00494324;
      pSVar4 = &ms_channel[ch].status;
      SVar1 = *pSVar4;
      if (SVar1 != STATUS_IDLE) break;
LAB_004942c8:
      CdStreamRead(ch,ms_pStreamingBuffer[ch],ms_channel[ch].loadStart,ms_channel[ch].loadSize);
      *pSVar4 = STATUS_LOADING;
      ms_channel[ch].loadTime = -600;
    }
    if (SVar1 != STATUS_LOADING) {
      if (SVar1 == STATUS_ERROR) {
        ms_channel[ch].attempts = ms_channel[ch].attempts + 1;
        iVar3 = CdStreamGetStatus(ch);
        if ((iVar3 != 0xfa) && ((iVar3 != 0xff || (iVar3 = CdStreamGetStatus(ch), iVar3 != 0xff))))
        goto LAB_004942c8;
      }
      goto LAB_00494258;
    }
    bVar2 = ProcessLoadingChannel(ch);
    if (bVar2) {
      if (*pSVar4 == STATUS_LOADING_LARGEFILE) {
        ProcessLoadingChannel(ch);
      }
      ms_channelError = -1;
LAB_00494324:
      CLoadingScreen::Continue();
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x494238` | **CALL** | `` | `(ram, 0x329c20, 8)` | Direct function call |
| 1 | `0x494238` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x494248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a98, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3 | `0x49424c` | **CBRANCH** | `` | `(ram, 0x494258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x494250` | **CALL** | `` | `(ram, 0x31be50, 8)` | Direct function call |
| 5 | `0x494250` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x494258` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a98, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 7 | `0x494258` | **MULTIEQUAL** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x49425c` | **CBRANCH** | `` | `(ram, 0x494324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x49426c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x49426c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x49426c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x49426c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x49426c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x49426c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x494270` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x494274` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 17 | `0x494274` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x494274` | **PTRADD** | `(unique, 0x10000107, 8)` | `(unique, 0x10000067, 8), (unique, 0x6db00, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x494274` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000107, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x494278` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x494278` | **CBRANCH** | `` | `(ram, 0x4942c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x49427c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 23 | `0x494280` | **CBRANCH** | `` | `(ram, 0x4942fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x494284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 25 | `0x494288` | **CBRANCH** | `` | `(ram, 0x494254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x494294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x494294` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x494294` | **PTRADD** | `(unique, 0x10000117, 8)` | `(unique, 0x100000a7, 8), (register, 0x40b8, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x494294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000117, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49429c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x4942a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 32 | `0x4942a0` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4942a0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4942a0` | **PTRADD** | `(unique, 0x10000127, 8)` | `(unique, 0x100000b7, 8), (register, 0x40b8, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4942a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4942a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad40, 8), (register, 0x4000, 4)` | Direct function call |
| 37 | `0x4942a4` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4942a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfa, 4)` | Integer inequality comparison (!=) |
| 39 | `0x4942ac` | **CBRANCH** | `` | `(ram, 0x494254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4942b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 41 | `0x4942b4` | **CBRANCH** | `` | `(ram, 0x4942c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4942bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad40, 8), (register, 0x4000, 4)` | Direct function call |
| 43 | `0x4942bc` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4942c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 45 | `0x4942c4` | **CBRANCH** | `` | `(ram, 0x494254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4942c8` | **MULTIEQUAL** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4942d8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 48 | `0x4942d8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 49 | `0x4942d8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4942d8` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4942d8` | **PTRADD** | `(unique, 0x10000137, 8)` | `(unique, 0x10000087, 8), (register, 0x40b8, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4942d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000137, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4942d8` | **PTRADD** | `(unique, 0x10000147, 8)` | `(unique, 0x10000097, 8), (register, 0x40b8, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4942d8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000147, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4942dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x4942dc` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xa72bd8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4942dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c7, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4942e4` | **CALL** | `` | `(ram, 0x323c20, 8), (register, 0x4000, 4), (register, 0x4008, 8), (un...` | Direct function call |
| 59 | `0x4942e4` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4942f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x1, 4)` | Store value to memory address |
| 61 | `0x4942f0` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4942f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xfffffda8, 4)` | Store value to memory address |
| 63 | `0x4942f4` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4942f4` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4942f4` | **PTRADD** | `(unique, 0x10000157, 8)` | `(unique, 0x10000077, 8), (register, 0x40b8, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4942f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4942f8` | **BRANCH** | `` | `(ram, 0x494254, 1)` | Unconditional jump to target address |
| 68 | `0x494300` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x494338, 8), (register, 0x4000, 4)` | Direct function call |
| 69 | `0x494300` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x494304` | **CBRANCH** | `` | `(ram, 0x494254, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 71 | `0x494308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 72 | `0x49430c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 73 | `0x494310` | **CBRANCH** | `` | `(ram, 0x49431c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x494318` | **CALL** | `` | `(ram, 0x494338, 8), (register, 0x4000, 4)` | Direct function call |
| 75 | `0x494318` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x494320` | **COPY** | `(ram, 0xa72a98, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 77 | `0x494324` | **MULTIEQUAL** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (ram, 0xa72a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x494334` | **CALL** | `` | `(ram, 0x320920, 8)` | Direct function call |
| 79 | `0x494334` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x494334` | **INDIRECT** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x494334` | **COPY** | `(ram, 0xa72a98, 4)` | `(ram, 0xa72a98, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ch | (register, 0x4000, 4) | ? | — | 69 | 785 | 716 |
| SVar1 | (unique, 0x49300, 4) | ? | — | 74 | 94 | 20 |
| bVar2 | (register, 0x4000, 1) | ? | — | 187 | 192 | 5 |
| iVar3 | (register, 0x4000, 4) | ? | — | 118 | 135 | 17 |
| iVar3 | (register, 0x4000, 4) | ? | — | 144 | 150 | 6 |
| pSVar4 | (register, 0x40a8, 8) | ? | — | 74 | 768 | 694 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ch | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 27

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x494220 | — |
| block_1 | BlockNode | B1 | 0x494250 | — |
| block_2 | BlockNode | B2 | 0x494258 | — |
| block_3 | BlockNode | B3 | 0x494260 | — |
| block_4 | BlockNode | B4 | 0x49427c | — |
| block_5 | BlockNode | B5 | 0x494284 | — |
| block_6 | BlockNode | B6 | 0x49428c | — |
| block_7 | BlockNode | B7 | 0x4942b0 | — |
| block_8 | BlockNode | B8 | 0x4942b8 | — |
| block_9 | BlockNode | B9 | 0x4942fc | — |
| block_10 | BlockNode | B10 | 0x494308 | — |
| block_11 | BlockNode | B11 | 0x494314 | — |
| block_12 | BlockNode | B12 | 0x49431c | — |
| block_13 | BlockNode | B13 | 0x494324 | — |
| block_14 | BlockNode | B14 | 0x4942c8 | — |
| stmt_0 | StmtNode | call | 0x494238 | 0 |
| expr_1 | ExprNode | None (ram, 0x329c20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x494238 | 1 |
| expr_3 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x494248 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa72a98, 4), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x49424c | 3 |
| expr_7 | ExprNode | None (ram, 0x494258, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x494250 | 4 |
| expr_9 | ExprNode | None (ram, 0x31be50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x494250 | 5 |
| expr_11 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x494258 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xa72a98, 4), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x494258 | 7 |
| expr_15 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4)... | — | — |
| stmt_16 | StmtNode | branch | 0x49425c | 8 |
| expr_17 | ExprNode | None (ram, 0x494324, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x49426c | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49426c | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49426c | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x49426c | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x49426c | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49426c | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x494270 | 15 |
| expr_31 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | load | 0x494274 | 16 |
| expr_33 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x494274 | 17 |
| expr_35 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x494274 | 18 |
| expr_37 | ExprNode | (unique, 0x10000107, 8) (unique, 0x10000067, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_38 | StmtNode | assignment | 0x494274 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000107, 8), (const, 0x80, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x494278 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x494278 | 21 |
| expr_43 | ExprNode | None (ram, 0x4942c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x49427c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x494280 | 23 |
| expr_47 | ExprNode | None (ram, 0x4942fc, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x494284 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x494288 | 25 |
| expr_51 | ExprNode | None (ram, 0x494254, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x494294 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x494294 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x494294 | 28 |
| expr_57 | ExprNode | (unique, 0x10000117, 8) (unique, 0x100000a7, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x494294 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000117, 8), (const, 0x90, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49429c | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | store | 0x4942a0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4942a0 | 32 |
| expr_65 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0x74, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4942a0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4942a0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100000b7, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x4942a0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8), (const, 0x90, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4942a4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad40, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4942a4 | 37 |
| expr_75 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0x76, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4942a8 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfa, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4942ac | 39 |
| expr_79 | ExprNode | None (ram, 0x494254, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4942b0 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4942b4 | 41 |
| expr_83 | ExprNode | None (ram, 0x4942c8, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | call | 0x4942bc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad40, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4942bc | 43 |
| expr_87 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0x90, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4942c0 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4942c4 | 45 |
| expr_91 | ExprNode | None (ram, 0x494254, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4942c8 | 46 |
| expr_93 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4) | — | — |
| stmt_94 | StmtNode | load | 0x4942d8 | 47 |
| expr_95 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4942d8 | 48 |
| expr_97 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4942d8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4942d8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4942d8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000087, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x4942d8 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000137, 8), (const, 0x88, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4942d8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000097, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x4942d8 | 54 |
| expr_109 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000147, 8), (const, 0x8c, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4942dc | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4942dc | 56 |
| expr_113 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xa72bd8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4942dc | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c7, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | call | 0x4942e4 | 58 |
| expr_117 | ExprNode | None (ram, 0x323c20, 8), (register, 0x4000, 4), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_118 | StmtNode | assignment | 0x4942e4 | 59 |
| expr_119 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0xb1, 4) | — | — |
| stmt_120 | StmtNode | store | 0x4942f0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4942f0 | 61 |
| expr_123 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0xb5, 4) | — | — |
| stmt_124 | StmtNode | store | 0x4942f4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xfffffda8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4942f4 | 63 |
| expr_127 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0xb7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4942f4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4942f4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000157, 8) (unique, 0x10000077, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x4942f4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (const, 0x84, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x4942f8 | 67 |
| expr_135 | ExprNode | None (ram, 0x494254, 1) | — | — |
| stmt_136 | StmtNode | call | 0x494300 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (ram, 0x494338, 8), (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x494300 | 69 |
| expr_139 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0xbb, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x494304 | 70 |
| expr_141 | ExprNode | None (ram, 0x494254, 1), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | load | 0x494308 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x49430c | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x494310 | 73 |
| expr_147 | ExprNode | None (ram, 0x49431c, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | call | 0x494318 | 74 |
| expr_149 | ExprNode | None (ram, 0x494338, 8), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x494318 | 75 |
| expr_151 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0xd2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x494320 | 76 |
| expr_153 | ExprNode | (ram, 0xa72a98, 4) (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x494324 | 77 |
| expr_155 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (ram, 0xa72a98, 4) | — | — |
| stmt_156 | StmtNode | call | 0x494334 | 78 |
| expr_157 | ExprNode | None (ram, 0x320920, 8) | — | — |
| stmt_158 | StmtNode | return | 0x494334 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x494334 | 80 |
| expr_161 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4), (const, 0xeb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x494334 | 81 |
| expr_163 | ExprNode | (ram, 0xa72a98, 4) (ram, 0xa72a98, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x494238 | (ram, 0x329c20, 8)() |  | (ram, 0x329c20, 8) | inferred |
| 1 | 0x494238 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x1e, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x494248 | (register, 0x108, 1) = int_notequal((ram, 0xa72a98, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72a98, 4), (const, 0xffffffff, 4) | inferred |
| 3 | 0x49424c | if ((register, 0x108, 1)) goto (ram, 0x494258, 1) |  | (ram, 0x494258, 1), (register, 0x108, 1) | inferred |
| 4 | 0x494250 | (ram, 0x31be50, 8)() |  | (ram, 0x31be50, 8) | inferred |
| 5 | 0x494250 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x31, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x31, 4) | inferred |
| 6 | 0x494258 | (register, 0x108, 1) = int_equal((ram, 0xa72a98, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72a98, 4), (const, 0xffffffff, 4) | inferred |
| 7 | 0x494258 | (ram, 0xa72a98, 4) = phi((ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0... | inferred |
| 8 | 0x49425c | if ((register, 0x108, 1)) goto (ram, 0x494324, 1) |  | (ram, 0x494324, 1), (register, 0x108, 1) | inferred |
| 9 | 0x49426c | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x49426c | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x49426c | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x49426c | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x49426c | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x49426c | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x494270 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x494274 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 17 | 0x494274 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 18 | 0x494274 | (unique, 0x10000107, 8) = ptradd((unique, 0x10000067, 8), (unique, 0x6db00, 8), (const, 0x98, 8)) | (unique, 0x10000107, 8) | (unique, 0x10000067, 8), (unique, 0x6db00, 8), (const, 0x98, 8) | inferred |
| 19 | 0x494274 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x80, 8)) | (register, 0x40a8, 8) | (unique, 0x10000107, 8), (const, 0x80, 8) | inferred |
| 20 | 0x494278 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 21 | 0x494278 | if ((unique, 0x31500, 1)) goto (ram, 0x4942c8, 1) |  | (ram, 0x4942c8, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x49427c | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x1, 4) | inferred |
| 23 | 0x494280 | if ((register, 0x108, 1)) goto (ram, 0x4942fc, 1) |  | (ram, 0x4942fc, 1), (register, 0x108, 1) | inferred |
| 24 | 0x494284 | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x3, 4) | inferred |
| 25 | 0x494288 | if ((register, 0x108, 1)) goto (ram, 0x494254, 1) |  | (ram, 0x494254, 1), (register, 0x108, 1) | inferred |
| 26 | 0x494294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x494294 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 28 | 0x494294 | (unique, 0x10000117, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x40b8, 8), (const, 0x98, 8)) | (unique, 0x10000117, 8) | (unique, 0x100000a7, 8), (register, 0x40b8, 8), (const, 0x98, 8) | inferred |
| 29 | 0x494294 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (unique, 0x10000117, 8), (const, 0x90, 8) | inferred |
| 30 | 0x49429c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 31 | 0x4942a0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 32 | 0x4942a0 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x74, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x74, 4) | inferred |
| 33 | 0x4942a0 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 34 | 0x4942a0 | (unique, 0x10000127, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x40b8, 8), (const, 0x98, 8)) | (unique, 0x10000127, 8) | (unique, 0x100000b7, 8), (register, 0x40b8, 8), (const, 0x98, 8) | inferred |
| 35 | 0x4942a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8), (const, 0x90, 8) | inferred |
| 36 | 0x4942a4 | (register, 0x4000, 4) = (ram, 0x32ad40, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32ad40, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x4942a4 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x76, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x76, 4) | inferred |
| 38 | 0x4942a8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfa, 4) | inferred |
| 39 | 0x4942ac | if ((register, 0x108, 1)) goto (ram, 0x494254, 1) |  | (ram, 0x494254, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4942b0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 41 | 0x4942b4 | if ((register, 0x108, 1)) goto (ram, 0x4942c8, 1) |  | (ram, 0x4942c8, 1), (register, 0x108, 1) | inferred |
| 42 | 0x4942bc | (register, 0x4000, 4) = (ram, 0x32ad40, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32ad40, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x4942bc | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0x90, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0x90, 4) | inferred |
| 44 | 0x4942c0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 45 | 0x4942c4 | if ((register, 0x108, 1)) goto (ram, 0x494254, 1) |  | (ram, 0x494254, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4942c8 | (ram, 0xa72a98, 4) = phi((ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (ram, 0xa72a98, 4), (ram, 0xa72a98, 4) | inferred |
| 47 | 0x4942d8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 48 | 0x4942d8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 49 | 0x4942d8 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 50 | 0x4942d8 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 51 | 0x4942d8 | (unique, 0x10000137, 8) = ptradd((unique, 0x10000087, 8), (register, 0x40b8, 8), (const, 0x98, 8)) | (unique, 0x10000137, 8) | (unique, 0x10000087, 8), (register, 0x40b8, 8), (const, 0x98, 8) | inferred |
| 52 | 0x4942d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x88, 8)) | (unique, 0xef00, 8) | (unique, 0x10000137, 8), (const, 0x88, 8) | inferred |
| 53 | 0x4942d8 | (unique, 0x10000147, 8) = ptradd((unique, 0x10000097, 8), (register, 0x40b8, 8), (const, 0x98, 8)) | (unique, 0x10000147, 8) | (unique, 0x10000097, 8), (register, 0x40b8, 8), (const, 0x98, 8) | inferred |
| 54 | 0x4942d8 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x8c, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000147, 8), (const, 0x8c, 8) | inferred |
| 55 | 0x4942dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x4942dc | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bd8, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xa72bd8, 8) | inferred |
| 57 | 0x4942dc | (unique, 0xe300, 8) = ptradd((unique, 0x100000c7, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c7, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4942e4 | (ram, 0x323c20, 8)((register, 0x4000, 4), (register, 0x4008, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (ram, 0x323c20, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 59 | 0x4942e4 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0xb1, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0xb1, 4) | inferred |
| 60 | 0x4942f0 | *((register, 0x40a8, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x1, 4) | exact |
| 61 | 0x4942f0 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0xb5, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0xb5, 4) | inferred |
| 62 | 0x4942f4 | *((unique, 0xc000, 8)) = (const, 0xfffffda8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xfffffda8, 4) | exact |
| 63 | 0x4942f4 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0xb7, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0xb7, 4) | inferred |
| 64 | 0x4942f4 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 65 | 0x4942f4 | (unique, 0x10000157, 8) = ptradd((unique, 0x10000077, 8), (register, 0x40b8, 8), (const, 0x98, 8)) | (unique, 0x10000157, 8) | (unique, 0x10000077, 8), (register, 0x40b8, 8), (const, 0x98, 8) | inferred |
| 66 | 0x4942f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (const, 0x84, 8) | inferred |
| 67 | 0x4942f8 | branch((ram, 0x494254, 1)) |  | (ram, 0x494254, 1) | inferred |
| 68 | 0x494300 | (register, 0x4000, 1) = (ram, 0x494338, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x494338, 8), (register, 0x4000, 4) | inferred |
| 69 | 0x494300 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0xbb, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0xbb, 4) | inferred |
| 70 | 0x494304 | if ((register, 0x4000, 1)) goto (ram, 0x494254, 1) |  | (ram, 0x494254, 1), (register, 0x4000, 1) | inferred |
| 71 | 0x494308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 72 | 0x49430c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 73 | 0x494310 | if ((register, 0x108, 1)) goto (ram, 0x49431c, 1) |  | (ram, 0x49431c, 1), (register, 0x108, 1) | inferred |
| 74 | 0x494318 | (ram, 0x494338, 8)((register, 0x4000, 4)) |  | (ram, 0x494338, 8), (register, 0x4000, 4) | inferred |
| 75 | 0x494318 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0xd2, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0xd2, 4) | inferred |
| 76 | 0x494320 | (ram, 0xa72a98, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72a98, 4) | (const, 0xffffffff, 4) | inferred |
| 77 | 0x494324 | (ram, 0xa72a98, 4) = phi((ram, 0xa72a98, 4), (ram, 0xa72a98, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (ram, 0xa72a98, 4) | inferred |
| 78 | 0x494334 | (ram, 0x320920, 8)() |  | (ram, 0x320920, 8) | inferred |
| 79 | 0x494334 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x494334 | (ram, 0xa72a98, 4) = indirect((ram, 0xa72a98, 4), (const, 0xeb, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4), (const, 0xeb, 4) | inferred |
| 81 | 0x494334 | (ram, 0xa72a98, 4) = copy((ram, 0xa72a98, 4)) | (ram, 0xa72a98, 4) | (ram, 0xa72a98, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x494220\n0x49424c"]
    BB1["Block 1\n0x494250\n0x494250"]
    BB2["Block 2\n0x494258\n0x49425c"]
    BB3["Block 3\n0x494260\n0x494278"]
    BB4["Block 4\n0x49427c\n0x494280"]
    BB5["Block 5\n0x494284\n0x494288"]
    BB6["Block 6\n0x49428c\n0x4942ac"]
    BB7["Block 7\n0x4942b0\n0x4942b4"]
    BB8["Block 8\n0x4942b8\n0x4942c4"]
    BB9["Block 9\n0x4942fc\n0x494304"]
    BB10["Block 10\n0x494308\n0x494310"]
    BB11["Block 11\n0x494314\n0x494318"]
    BB12["Block 12\n0x49431c\n0x494320"]
    BB13["Block 13\n0x494324\n0x494334"]
    BB14["Block 14\n0x4942c8\n0x4942f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB2
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB2
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB2
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB2
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x494220 | 0x49424c | 0 | 2 |
| 1 | 0x494250 | 0x494250 | 1 | 1 |
| 2 | 0x494258 | 0x49425c | 7 | 2 |
| 3 | 0x494260 | 0x494278 | 1 | 2 |
| 4 | 0x49427c | 0x494280 | 1 | 2 |
| 5 | 0x494284 | 0x494288 | 1 | 2 |
| 6 | 0x49428c | 0x4942ac | 1 | 2 |
| 7 | 0x4942b0 | 0x4942b4 | 1 | 2 |
| 8 | 0x4942b8 | 0x4942c4 | 1 | 2 |
| 9 | 0x4942fc | 0x494304 | 1 | 2 |
| 10 | 0x494308 | 0x494310 | 1 | 2 |
| 11 | 0x494314 | 0x494318 | 1 | 1 |
| 12 | 0x49431c | 0x494320 | 2 | 1 |
| 13 | 0x494324 | 0x494334 | 2 | 0 |
| 14 | 0x4942c8 | 0x4942f8 | 3 | 1 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x494220\n0x49424f"]
    BB1["Block 1\n0x494250\n0x494253"]
    BB2["Block 2\n0x494254\n0x494257"]
    BB3["Block 3\n0x494258\n0x49425f"]
    BB4["Block 4\n0x494260\n0x49427b"]
    BB5["Block 5\n0x49427c\n0x494283"]
    BB6["Block 6\n0x494284\n0x49428b"]
    BB7["Block 7\n0x49428c\n0x4942af"]
    BB8["Block 8\n0x4942b0\n0x4942b7"]
    BB9["Block 9\n0x4942b8\n0x4942c7"]
    BB10["Block 10\n0x4942c8\n0x4942fb"]
    BB11["Block 11\n0x4942fc\n0x494307"]
    BB12["Block 12\n0x494308\n0x494313"]
    BB13["Block 13\n0x494314\n0x49431b"]
    BB14["Block 14\n0x49431c\n0x494323"]
    BB15["Block 15\n0x494324\n0x494337"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB2
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x494220 | 0x49424f | 12 |
| 1 | 0x494250 | 0x494253 | 1 |
| 2 | 0x494254 | 0x494257 | 1 |
| 3 | 0x494258 | 0x49425f | 2 |
| 4 | 0x494260 | 0x49427b | 7 |
| 5 | 0x49427c | 0x494283 | 2 |
| 6 | 0x494284 | 0x49428b | 2 |
| 7 | 0x49428c | 0x4942af | 9 |
| 8 | 0x4942b0 | 0x4942b7 | 2 |
| 9 | 0x4942b8 | 0x4942c7 | 4 |
| 10 | 0x4942c8 | 0x4942fb | 13 |
| 11 | 0x4942fc | 0x494307 | 3 |
| 12 | 0x494308 | 0x494313 | 3 |
| 13 | 0x494314 | 0x49431b | 2 |
| 14 | 0x49431c | 0x494323 | 2 |
| 15 | 0x494324 | 0x494337 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 2 | 13 |
| 3 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ch | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329c20, 8) |
| call_arg | callee: (ram, 0x31be50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ad40, 8) |
| call_arg | callee: (ram, 0x32ad40, 8) |
| call_arg | callee: (ram, 0x323c20, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x494338, 8) |
| call_arg | callee: (ram, 0x494338, 8) |
| call_arg | callee: (ram, 0x320920, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RetryLoadFile["RetryLoadFile"]
    ProcessLoadingChannel_caller["ProcessLoadingChannel"]
    ProcessLoadingChannel_caller --> RetryLoadFile
    StopPadsShaking_callee["StopPadsShaking"]
    RetryLoadFile -->|"call"| StopPadsShaking_callee
    Pause_callee["Pause"]
    RetryLoadFile -->|"call"| Pause_callee
    CdStreamGetStatus_callee["CdStreamGetStatus"]
    RetryLoadFile -->|"call"| CdStreamGetStatus_callee
    CdStreamGetStatus_callee["CdStreamGetStatus"]
    RetryLoadFile -->|"call"| CdStreamGetStatus_callee
    CdStreamRead_callee["CdStreamRead"]
    RetryLoadFile -->|"call"| CdStreamRead_callee
    ProcessLoadingChannel_callee["ProcessLoadingChannel"]
    RetryLoadFile -->|"call"| ProcessLoadingChannel_callee
    ProcessLoadingChannel_callee["ProcessLoadingChannel"]
    RetryLoadFile -->|"call"| ProcessLoadingChannel_callee
    Continue_callee["Continue"]
    RetryLoadFile -->|"call"| Continue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopPadsShaking` | `CPad` | `0x329c20` | `0x494238` | No | Yes | StopPadsShaking |
| `Pause` | `CLoadingScreen` | `0x31be50` | `0x494250` | No | Yes | Pause |
| `CdStreamGetStatus` | `—` | `0x32ad40` | `0x4942a4` | No | Yes | CdStreamGetStatus |
| `CdStreamGetStatus` | `—` | `0x32ad40` | `0x4942bc` | No | Yes | CdStreamGetStatus |
| `CdStreamRead` | `—` | `0x323c20` | `0x4942e4` | No | Yes | CdStreamRead |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` | `0x494300` | No | No |  |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` | `0x494318` | No | No |  |
| `Continue` | `CLoadingScreen` | `0x320920` | `0x494334` | No | Yes | Continue |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870a30` | — | — | INDIRECTION | No | Yes |
| `0x8affc8` | — | — | DATA | No | Yes |
| `0x49444c` | CStreaming::ProcessLoadingChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStreaming::RetryLoadFile | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

