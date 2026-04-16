# Function: `alGetListenerf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408334` |
| **Signature** | `void alGetListenerf(ALenum param, ALfloat * value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x408334` .. `0x408427` |

## Function Metadata

**Comment:**

alListener.c:258
DWARF DIE: 21b849
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x408334
 * Signature: void alGetListenerf(ALenum param, ALfloat * value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alListener.c:258
   DWARF DIE: 21b849
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetListenerf(ALenum param,ALfloat *value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  if (value == (ALfloat *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_00408410;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (param == 0x20004) {
    *value = context->Listener->MetersPerUnit;
  }
  else if (param == 0x100a) {
    *value = context->Listener->Gain;
  }
  else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_00408410;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_00408414:
  ALCcontext_DecRef(context);
  return;
LAB_00408410:
  ClearExclusiveLocal();
  goto LAB_00408414;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40834c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40834c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x408354` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x408354` | **CBRANCH** | `` | `(ram, 0x408388, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x408358` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x408358` | **CBRANCH** | `` | `(ram, 0x408398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x408364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20004, 4)` | Integer equality comparison (==) |
| 7 | `0x408368` | **CBRANCH** | `` | `(ram, 0x4083cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x408370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x100a, 4)` | Integer equality comparison (==) |
| 9 | `0x408374` | **CBRANCH** | `` | `(ram, 0x4083dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x408378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x408378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x40837c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x40837c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x408380` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x408380` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x408384` | **BRANCH** | `` | `(ram, 0x408414, 1)` | Unconditional jump to target address |
| 17 | `0x408394` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x408394` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 19 | `0x4083a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x4083a4` | **CBRANCH** | `` | `(ram, 0x4083b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4083ac` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 22 | `0x4083ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4083b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4083b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4083b8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 26 | `0x4083b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4083bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x4083bc` | **CBRANCH** | `` | `(ram, 0x408410, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4083c0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x4083c0` | **CALLOTHER** | `(unique, 0x10000060, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x4083c0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4083c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 33 | `0x4083c0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x4083c0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4083c0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4083c0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4083c0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000060, 1)` | Type cast without changing bit representation |
| 38 | `0x4083c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x4083c4` | **CBRANCH** | `` | `(ram, 0x4083b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4083cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x4083cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4083d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x4083d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4083d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x4083d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4083d8` | **BRANCH** | `` | `(ram, 0x408414, 1)` | Unconditional jump to target address |
| 47 | `0x4083e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x4083e8` | **CBRANCH** | `` | `(ram, 0x4083f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4083f0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 50 | `0x4083f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4083f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4083f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4083fc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 54 | `0x4083fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x408400` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x408400` | **CBRANCH** | `` | `(ram, 0x408410, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x408404` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x408404` | **CALLOTHER** | `(unique, 0x10000061, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x408404` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 60 | `0x408404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 61 | `0x408404` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x408404` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x408404` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x408404` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x408404` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000061, 1)` | Type cast without changing bit representation |
| 66 | `0x408408` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x408408` | **CBRANCH** | `` | `(ram, 0x4083fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x408410` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 69 | `0x408410` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x408414` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x408424` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x408424` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x408424` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x408424` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 150 | 492 | 342 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 105 | 495 | 390 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 161 | 224 | 63 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 154 | 224 | 70 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 159 | 224 | 65 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 116 | 220 | 104 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 109 | 220 | 111 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 114 | 220 | 106 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 157 | 496 | 339 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 112 | 497 | 385 |
| context | (register, 0x4000, 8) | ? | — | 25 | 495 | 470 |
| param | (register, 0x4000, 4) | ? | — | 39 | 50 | 11 |
| value | (register, 0x4008, 8) | ? | — | 29 | 129 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | typedef ALenum int | 1 |
| value | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x4083c0 | INT_NOTEQUAL@0x4083c4 |
| cVar2 | (unique, 0x71f00, 1) | 0x408404 | INT_NOTEQUAL@0x408408 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 36

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x408334 | — |
| block_1 | BlockNode | B1 | 0x408388 | — |
| block_2 | BlockNode | B2 | 0x408358 | — |
| block_3 | BlockNode | B3 | 0x408398 | — |
| block_4 | BlockNode | B4 | 0x4083a8 | — |
| block_5 | BlockNode | B5 | 0x4083b0 | — |
| block_6 | BlockNode | B6 | 0x4083b8 | — |
| block_7 | BlockNode | B7 | 0x4083c0 | — |
| block_8 | BlockNode | B8 | 0x4083c0 | — |
| block_9 | BlockNode | B9 | 0x4083c0 | — |
| block_10 | BlockNode | B10 | 0x40835c | — |
| block_11 | BlockNode | B11 | 0x4083cc | — |
| block_12 | BlockNode | B12 | 0x40836c | — |
| block_13 | BlockNode | B13 | 0x4083dc | — |
| block_14 | BlockNode | B14 | 0x4083ec | — |
| block_15 | BlockNode | B15 | 0x4083f4 | — |
| block_16 | BlockNode | B16 | 0x4083fc | — |
| block_17 | BlockNode | B17 | 0x408410 | — |
| block_18 | BlockNode | B18 | 0x408404 | — |
| block_19 | BlockNode | B19 | 0x408404 | — |
| block_20 | BlockNode | B20 | 0x408404 | — |
| block_21 | BlockNode | B21 | 0x408378 | — |
| block_22 | BlockNode | B22 | 0x408414 | — |
| stmt_0 | StmtNode | call | 0x40834c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40834c | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x408354 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x408354 | 3 |
| expr_7 | ExprNode | None (ram, 0x408388, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x408358 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x408358 | 5 |
| expr_11 | ExprNode | None (ram, 0x408398, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x408364 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20004, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x408368 | 7 |
| expr_15 | ExprNode | None (ram, 0x4083cc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x408370 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x100a, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x408374 | 9 |
| expr_19 | ExprNode | None (ram, 0x4083dc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x408378 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x408378 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x40837c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x40837c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | store | 0x408380 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x408380 | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x408384 | 16 |
| expr_33 | ExprNode | None (ram, 0x408414, 1) | — | — |
| stmt_34 | StmtNode | return | 0x408394 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x408394 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4083a4 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4083a4 | 20 |
| expr_41 | ExprNode | None (ram, 0x4083b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x4083ac | 21 |
| expr_43 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4083ac | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4083b0 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4083b0 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4083b8 | 25 |
| expr_51 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4083b8 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4083bc | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4083bc | 28 |
| expr_57 | ExprNode | None (ram, 0x408410, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4083c0 | 29 |
| expr_59 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4083c0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000060, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4083c0 | 31 |
| expr_63 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_64 | StmtNode | store | 0x4083c0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_66 | StmtNode | call | 0x4083c0 | 33 |
| expr_67 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4083c0 | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4083c0 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4083c0 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4083c0 | 37 |
| expr_75 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000060, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4083c4 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4083c4 | 39 |
| expr_79 | ExprNode | None (ram, 0x4083b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | load | 0x4083cc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4083cc | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4083d0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4083d0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_88 | StmtNode | store | 0x4083d4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4083d4 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x81, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4083d8 | 46 |
| expr_93 | ExprNode | None (ram, 0x408414, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4083e8 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x4083e8 | 48 |
| expr_97 | ExprNode | None (ram, 0x4083f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x4083f0 | 49 |
| expr_99 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4083f0 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x60, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4083f4 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4083f4 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4083fc | 53 |
| expr_107 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4083fc | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x408400 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x408400 | 56 |
| expr_113 | ExprNode | None (ram, 0x408410, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x408404 | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | call | 0x408404 | 58 |
| expr_117 | ExprNode | (unique, 0x10000061, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x408404 | 59 |
| expr_119 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_120 | StmtNode | store | 0x408404 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_122 | StmtNode | call | 0x408404 | 61 |
| expr_123 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x408404 | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x408404 | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x71, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x408404 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x408404 | 65 |
| expr_131 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000061, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x408408 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x408408 | 67 |
| expr_135 | ExprNode | None (ram, 0x4083fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | call | 0x408410 | 68 |
| expr_137 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x408410 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x408414 | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_142 | StmtNode | call | 0x408424 | 71 |
| expr_143 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | return | 0x408424 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x408424 | 73 |
| expr_147 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x54, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x408424 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40834c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40834c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x19, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x19, 4) | inferred |
| 2 | 0x408354 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x408354 | if ((unique, 0x31600, 1)) goto (ram, 0x408388, 1) |  | (ram, 0x408388, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x408358 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x408358 | if ((unique, 0x31600, 1)) goto (ram, 0x408398, 1) |  | (ram, 0x408398, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x408364 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20004, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20004, 4) | inferred |
| 7 | 0x408368 | if ((register, 0x108, 1)) goto (ram, 0x4083cc, 1) |  | (ram, 0x4083cc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x408370 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x100a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x100a, 4) | inferred |
| 9 | 0x408374 | if ((register, 0x108, 1)) goto (ram, 0x4083dc, 1) |  | (ram, 0x4083dc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x408378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x408378 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x40837c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x40837c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x408380 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 15 | 0x408380 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x42, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x42, 4) | inferred |
| 16 | 0x408384 | branch((ram, 0x408414, 1)) |  | (ram, 0x408414, 1) | inferred |
| 17 | 0x408394 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x408394 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 19 | 0x4083a4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 20 | 0x4083a4 | if ((unique, 0x31500, 1)) goto (ram, 0x4083b0, 1) |  | (ram, 0x4083b0, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x4083ac | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 22 | 0x4083ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8d, 4) | inferred |
| 23 | 0x4083b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 24 | 0x4083b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 25 | 0x4083b8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 26 | 0x4083b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x4083bc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 28 | 0x4083bc | if ((unique, 0x31300, 1)) goto (ram, 0x408410, 1) |  | (ram, 0x408410, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x4083c0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x4083c0 | (unique, 0x10000060, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000060, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 31 | 0x4083c0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 32 | 0x4083c0 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 33 | 0x4083c0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 34 | 0x4083c0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 35 | 0x4083c0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9e, 4) | inferred |
| 36 | 0x4083c0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 37 | 0x4083c0 | (unique, 0x72200, 1) = cast((unique, 0x10000060, 1)) | (unique, 0x72200, 1) | (unique, 0x10000060, 1) | inferred |
| 38 | 0x4083c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 39 | 0x4083c4 | if ((unique, 0x31300, 1)) goto (ram, 0x4083b8, 1) |  | (ram, 0x4083b8, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x4083cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x4083cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4083d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x4083d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 44 | 0x4083d4 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 45 | 0x4083d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x81, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x81, 4) | inferred |
| 46 | 0x4083d8 | branch((ram, 0x408414, 1)) |  | (ram, 0x408414, 1) | inferred |
| 47 | 0x4083e8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 48 | 0x4083e8 | if ((unique, 0x31500, 1)) goto (ram, 0x4083f4, 1) |  | (ram, 0x4083f4, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x4083f0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 50 | 0x4083f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x60, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x60, 4) | inferred |
| 51 | 0x4083f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x4083f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 53 | 0x4083fc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 54 | 0x4083fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x408400 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 56 | 0x408400 | if ((unique, 0x31300, 1)) goto (ram, 0x408410, 1) |  | (ram, 0x408410, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x408404 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x408404 | (unique, 0x10000061, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000061, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 59 | 0x408404 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 60 | 0x408404 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 61 | 0x408404 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 62 | 0x408404 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 63 | 0x408404 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x71, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x71, 4) | inferred |
| 64 | 0x408404 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 65 | 0x408404 | (unique, 0x72200, 1) = cast((unique, 0x10000061, 1)) | (unique, 0x72200, 1) | (unique, 0x10000061, 1) | inferred |
| 66 | 0x408408 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 67 | 0x408408 | if ((unique, 0x31300, 1)) goto (ram, 0x4083fc, 1) |  | (ram, 0x4083fc, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x408410 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 69 | 0x408410 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 70 | 0x408414 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 71 | 0x408424 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x408424 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x408424 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x54, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x54, 4) | inferred |
| 74 | 0x408424 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x408334\n0x408354"]
    BB1["Block 1\n0x408388\n0x408394"]
    BB2["Block 2\n0x408358\n0x408358"]
    BB3["Block 3\n0x408398\n0x4083a4"]
    BB4["Block 4\n0x4083a8\n0x4083ac"]
    BB5["Block 5\n0x4083b0\n0x4083b4"]
    BB6["Block 6\n0x4083b8\n0x4083bc"]
    BB7["Block 7\n0x4083c0\n0x4083c0"]
    BB8["Block 8\n0x4083c0\n0x4083c0"]
    BB9["Block 9\n0x4083c0\n0x4083c4"]
    BB10["Block 10\n0x40835c\n0x408368"]
    BB11["Block 11\n0x4083cc\n0x4083d8"]
    BB12["Block 12\n0x40836c\n0x408374"]
    BB13["Block 13\n0x4083dc\n0x4083e8"]
    BB14["Block 14\n0x4083ec\n0x4083f0"]
    BB15["Block 15\n0x4083f4\n0x4083f8"]
    BB16["Block 16\n0x4083fc\n0x408400"]
    BB17["Block 17\n0x408410\n0x408410"]
    BB18["Block 18\n0x408404\n0x408404"]
    BB19["Block 19\n0x408404\n0x408404"]
    BB20["Block 20\n0x408404\n0x408408"]
    BB21["Block 21\n0x408378\n0x408384"]
    BB22["Block 22\n0x408414\n0x408424"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB16
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408334 | 0x408354 | 0 | 2 |
| 1 | 0x408388 | 0x408394 | 1 | 0 |
| 2 | 0x408358 | 0x408358 | 1 | 2 |
| 3 | 0x408398 | 0x4083a4 | 1 | 2 |
| 4 | 0x4083a8 | 0x4083ac | 1 | 1 |
| 5 | 0x4083b0 | 0x4083b4 | 2 | 1 |
| 6 | 0x4083b8 | 0x4083bc | 2 | 2 |
| 7 | 0x4083c0 | 0x4083c0 | 1 | 2 |
| 8 | 0x4083c0 | 0x4083c0 | 1 | 1 |
| 9 | 0x4083c0 | 0x4083c4 | 2 | 2 |
| 10 | 0x40835c | 0x408368 | 1 | 2 |
| 11 | 0x4083cc | 0x4083d8 | 1 | 1 |
| 12 | 0x40836c | 0x408374 | 1 | 2 |
| 13 | 0x4083dc | 0x4083e8 | 1 | 2 |
| 14 | 0x4083ec | 0x4083f0 | 1 | 1 |
| 15 | 0x4083f4 | 0x4083f8 | 2 | 1 |
| 16 | 0x4083fc | 0x408400 | 2 | 2 |
| 17 | 0x408410 | 0x408410 | 2 | 1 |
| 18 | 0x408404 | 0x408404 | 1 | 2 |
| 19 | 0x408404 | 0x408404 | 1 | 1 |
| 20 | 0x408404 | 0x408408 | 2 | 2 |
| 21 | 0x408378 | 0x408384 | 1 | 1 |
| 22 | 0x408414 | 0x408424 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x408334\n0x408357"]
    BB1["Block 1\n0x408358\n0x40835b"]
    BB2["Block 2\n0x40835c\n0x40836b"]
    BB3["Block 3\n0x40836c\n0x408377"]
    BB4["Block 4\n0x408378\n0x408387"]
    BB5["Block 5\n0x408388\n0x408397"]
    BB6["Block 6\n0x408398\n0x4083a7"]
    BB7["Block 7\n0x4083a8\n0x4083af"]
    BB8["Block 8\n0x4083b0\n0x4083b7"]
    BB9["Block 9\n0x4083b8\n0x4083bf"]
    BB10["Block 10\n0x4083c0\n0x4083c7"]
    BB11["Block 11\n0x4083c8\n0x4083cb"]
    BB12["Block 12\n0x4083cc\n0x4083db"]
    BB13["Block 13\n0x4083dc\n0x4083eb"]
    BB14["Block 14\n0x4083ec\n0x4083f3"]
    BB15["Block 15\n0x4083f4\n0x4083fb"]
    BB16["Block 16\n0x4083fc\n0x408403"]
    BB17["Block 17\n0x408404\n0x40840b"]
    BB18["Block 18\n0x40840c\n0x40840f"]
    BB19["Block 19\n0x408410\n0x408413"]
    BB20["Block 20\n0x408414\n0x408427"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB20
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB20
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x408334 | 0x408357 | 9 |
| 1 | 0x408358 | 0x40835b | 1 |
| 2 | 0x40835c | 0x40836b | 4 |
| 3 | 0x40836c | 0x408377 | 3 |
| 4 | 0x408378 | 0x408387 | 4 |
| 5 | 0x408388 | 0x408397 | 4 |
| 6 | 0x408398 | 0x4083a7 | 4 |
| 7 | 0x4083a8 | 0x4083af | 2 |
| 8 | 0x4083b0 | 0x4083b7 | 2 |
| 9 | 0x4083b8 | 0x4083bf | 2 |
| 10 | 0x4083c0 | 0x4083c7 | 2 |
| 11 | 0x4083c8 | 0x4083cb | 1 |
| 12 | 0x4083cc | 0x4083db | 4 |
| 13 | 0x4083dc | 0x4083eb | 4 |
| 14 | 0x4083ec | 0x4083f3 | 2 |
| 15 | 0x4083f4 | 0x4083fb | 2 |
| 16 | 0x4083fc | 0x408403 | 2 |
| 17 | 0x408404 | 0x40840b | 2 |
| 18 | 0x40840c | 0x40840f | 1 |
| 19 | 0x408410 | 0x408413 | 1 |
| 20 | 0x408414 | 0x408427 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | typedef ALenum int |
| parameter | value | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alGetListenerf["alGetListenerf"]
    GetContextRef_callee["GetContextRef"]
    alGetListenerf -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alGetListenerf -->|"call"| raise_callee
    None_callee[""]
    alGetListenerf -->|"call"| None_callee
    None_callee[""]
    alGetListenerf -->|"call"| None_callee
    raise_callee["raise"]
    alGetListenerf -->|"call"| raise_callee
    None_callee[""]
    alGetListenerf -->|"call"| None_callee
    None_callee[""]
    alGetListenerf -->|"call"| None_callee
    None_callee[""]
    alGetListenerf -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetListenerf -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40834c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4083ac` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4083c0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4083c0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4083f0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408404` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408404` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x408410` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x408424` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922f78` | — | — | DATA | No | Yes |
| `0x86c720` | — | — | INDIRECTION | No | Yes |
| `0x89eb00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetListenerf | — | WRITE | Yes | Yes |
