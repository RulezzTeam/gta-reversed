# Function: `Service`

> **Qualified Name:** `CAEAudioHardware::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56cb9c` |
| **Signature** | `void Service(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x56cb9c` .. `0x56cc47` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:709
DWARF DIE: 873d0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56cb9c
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void Service(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OALService @ 0x326910 | (global)
 * CALLEE: RescaleChannelVolumes @ 0x56cc48 | CAEAudioHardware
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: UpdateVirtualChannels @ 0x32e190 | CAEMP3BankLoader
 * CALLEE: Service @ 0x324a50 | CAEMP3BankLoader
 * CALLEE: Check @ 0x326530 | CAEStreamThread
 * TYPE: long | long
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:709
   DWARF DIE: 873d0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAEAudioHardware * this) */

void __thiscall CAEAudioHardware::Service(CAEAudioHardware *this)

{
  long lVar1;
  long lVar2;
  
  OALService();
  RescaleChannelVolumes(this);
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if (1 < this->m_nNumAudioChannels) {
    lVar2 = 0x180;
    do {
      (**(code **)(**(long **)(this->m_nRequestedChannelSoundFlagsList + lVar2 * 4 + -3) + 0x38))();
      lVar1 = lVar2 + -0x17e;
      lVar2 = lVar2 + 1;
    } while (lVar1 < (long)(ulong)this->m_nNumAudioChannels);
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
    if (1 < this->m_nNumAudioChannels) {
      lVar2 = 0x180;
      do {
        (**(code **)(**(long **)(this->m_nRequestedChannelSoundFlagsList + lVar2 * 4 + -3) + 0x10))
                  ();
        lVar1 = lVar2 + -0x17e;
        lVar2 = lVar2 + 1;
      } while (lVar1 < (long)(ulong)this->m_nNumAudioChannels);
    }
  }
  CAEMP3BankLoader::UpdateVirtualChannels
            (this->m_pBankLoader,&this->m_VirtualChannelSettings,this->m_VirtualChannelSoundLengths,
             this->m_VirtualChannelLoopTimes);
  CAEMP3BankLoader::Service(this->m_pBankLoader);
  CAEStreamThread::Check(&this->m_streamThread);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56cbac` | **CALL** | `` | `(ram, 0x326910, 8)` | Direct function call |
| 1 | `0x56cbb4` | **CALL** | `` | `(ram, 0x56cc48, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x56cbb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x56cbb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56cbbc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 5 | `0x56cbc0` | **CBRANCH** | `` | `(ram, 0x56cc1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56cbc4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 7 | `0x56cbc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 8 | `0x56cbc8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x56cbc8` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56cbc8` | **INT_MULT** | `(unique, 0x100000d9, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer multiplication |
| 11 | `0x56cbc8` | **INT_ADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 12 | `0x56cbc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000071, 8), (unique, 0x100000e1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x56cbc8` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 14 | `0x56cbcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 15 | `0x56cbd0` | **INT_ADD** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 16 | `0x56cbd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x56cbd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 18 | `0x56cbd4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x56cbd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x56cbd8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x56cbd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x56cbdc` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffe82, 8)` | Integer addition |
| 23 | `0x56cbe0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x56cbe8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (unique, 0x10000119, 8)` | Signed integer less-than (<) |
| 25 | `0x56cbe8` | **CBRANCH** | `` | `(ram, 0x56cbc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x56cbe8` | **CAST** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 27 | `0x56cbec` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 28 | `0x56cbf0` | **CBRANCH** | `` | `(ram, 0x56cc1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 29 | `0x56cbf4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 30 | `0x56cbf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 31 | `0x56cbf8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x56cbf8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x56cbf8` | **INT_MULT** | `(unique, 0x100000f1, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer multiplication |
| 34 | `0x56cbf8` | **INT_ADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 35 | `0x56cbf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000091, 8), (unique, 0x100000f9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x56cbf8` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 37 | `0x56cbfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 38 | `0x56cc00` | **INT_ADD** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 39 | `0x56cc00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x56cc00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 41 | `0x56cc04` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x56cc08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x56cc08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x56cc08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x56cc0c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffe82, 8)` | Integer addition |
| 46 | `0x56cc10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x56cc18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (unique, 0x10000131, 8)` | Signed integer less-than (<) |
| 48 | `0x56cc18` | **CBRANCH** | `` | `(ram, 0x56cbf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x56cc18` | **CAST** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 50 | `0x56cc1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x56cc1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb78, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x56cc20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x56cc24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x918, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x56cc28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6c0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x56cc2c` | **CALL** | `` | `(ram, 0x32e190, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 56 | `0x56cc30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x56cc30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb78, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x56cc34` | **CALL** | `` | `(ram, 0x324a50, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x56cc3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xba0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x56cc44` | **CALL** | `` | `(ram, 0x326530, 8), (unique, 0x23700, 8)` | Direct function call |
| 61 | `0x56cc44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 62 | 387 | 325 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 111 | 386 | 275 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 58 | 452 | 394 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 42 | 387 | 345 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 107 | 455 | 348 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 91 | 386 | 295 |
| lVar1 | (register, 0x4048, 8) | ? | — | 58 | 75 | 17 |
| lVar1 | (register, 0x4048, 8) | ? | — | 107 | 124 | 17 |
| this | (register, 0x4000, 8) | ? | — | 24 | 451 | 427 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x56cbc8 | INT_MULT@0x56cbc8, INT_ADD@0x56cbdc, INT_ADD@0x56cbe0 |
| lVar2 | (register, 0x40a0, 8) | 0x56cbf8 | INT_MULT@0x56cbf8, INT_ADD@0x56cc0c, INT_ADD@0x56cc10 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 32

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56cb9c | — |
| block_1 | BlockNode | B1 | 0x56cbc4 | — |
| block_2 | BlockNode | B2 | 0x56cbc8 | — |
| block_3 | BlockNode | B3 | 0x56cbec | — |
| block_4 | BlockNode | B4 | 0x56cbf4 | — |
| block_5 | BlockNode | B5 | 0x56cbf8 | — |
| block_6 | BlockNode | B6 | 0x56cc1c | — |
| stmt_0 | StmtNode | call | 0x56cbac | 0 |
| expr_1 | ExprNode | None (ram, 0x326910, 8) | — | — |
| stmt_2 | StmtNode | call | 0x56cbb4 | 1 |
| expr_3 | ExprNode | None (ram, 0x56cc48, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x56cbb8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56cbb8 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56cbbc | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x1, 2), (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x56cbc0 | 5 |
| expr_11 | ExprNode | None (ram, 0x56cc1c, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x56cbc4 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x180, 8) | — | — |
| stmt_14 | StmtNode | load | 0x56cbc8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56cbc8 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56cbc8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56cbc8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d9, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56cbc8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0xfffffffffffffffd, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56cbc8 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000071, 8), (unique, 0x100000e1, 8), (const,... | — | — |
| stmt_26 | StmtNode | assignment | 0x56cbc8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000109, 8) (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | load | 0x56cbcc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56cbd0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | load | 0x56cbd0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56cbd0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8) | — | — |
| stmt_36 | StmtNode | call | 0x56cbd4 | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | load | 0x56cbd8 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56cbd8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x56cbd8 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56cbdc | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffe82, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56cbe0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56cbe8 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (unique, 0x10000119, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x56cbe8 | 25 |
| expr_51 | ExprNode | None (ram, 0x56cbc8, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x56cbe8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56cbec | 27 |
| expr_55 | ExprNode | (register, 0x105, 1) (const, 0x1, 2), (unique, 0x4a500, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x56cbf0 | 28 |
| expr_57 | ExprNode | None (ram, 0x56cc1c, 1), (register, 0x105, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x56cbf4 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (const, 0x180, 8) | — | — |
| stmt_60 | StmtNode | load | 0x56cbf8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x56cbf8 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56cbf8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56cbf8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f1, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x56cbf8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0xfffffffffffffffd, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56cbf8 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000091, 8), (unique, 0x100000f9, 8), (const,... | — | — |
| stmt_72 | StmtNode | assignment | 0x56cbf8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000121, 8) (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | load | 0x56cbfc | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56cc00 | 38 |
| expr_77 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | load | 0x56cc00 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56cc00 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000129, 8) | — | — |
| stmt_82 | StmtNode | call | 0x56cc04 | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | load | 0x56cc08 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56cc08 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x56cc08 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56cc0c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffe82, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56cc10 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x56cc18 | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (unique, 0x10000131, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x56cc18 | 48 |
| expr_97 | ExprNode | None (ram, 0x56cbf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x56cc18 | 49 |
| expr_99 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | load | 0x56cc1c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x56cc1c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb78, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x56cc20 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x56cc24 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x918, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56cc28 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x6c0, 8) | — | — |
| stmt_110 | StmtNode | call | 0x56cc2c | 55 |
| expr_111 | ExprNode | None (ram, 0x32e190, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_112 | StmtNode | load | 0x56cc30 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56cc30 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb78, 8) | — | — |
| stmt_116 | StmtNode | call | 0x56cc34 | 58 |
| expr_117 | ExprNode | None (ram, 0x324a50, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x56cc3c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xba0, 8) | — | — |
| stmt_120 | StmtNode | call | 0x56cc44 | 60 |
| expr_121 | ExprNode | None (ram, 0x326530, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | return | 0x56cc44 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56cbac | (ram, 0x326910, 8)() |  | (ram, 0x326910, 8) | inferred |
| 1 | 0x56cbb4 | (ram, 0x56cc48, 8)((register, 0x4000, 8)) |  | (ram, 0x56cc48, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x56cbb8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x56cbb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 4 | 0x56cbbc | (register, 0x105, 1) = int_less((const, 0x1, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (const, 0x1, 2), (unique, 0x4a500, 2) | inferred |
| 5 | 0x56cbc0 | if ((register, 0x105, 1)) goto (ram, 0x56cc1c, 1) |  | (ram, 0x56cc1c, 1), (register, 0x105, 1) | inferred |
| 6 | 0x56cbc4 | (register, 0x40a0, 8) = copy((const, 0x180, 8)) | (register, 0x40a0, 8) | (const, 0x180, 8) | inferred |
| 7 | 0x56cbc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 8 | 0x56cbc8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x56cbc8 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 10 | 0x56cbc8 | (unique, 0x100000d9, 8) = int_mult((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x100000d9, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 11 | 0x56cbc8 | (unique, 0x100000e1, 8) = (unique, 0x100000d9, 8) + (const, 0xfffffffffffffffd, 8) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0xfffffffffffffffd, 8) | exact |
| 12 | 0x56cbc8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000071, 8), (unique, 0x100000e1, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000071, 8), (unique, 0x100000e1, 8), (const, 0x2, 8) | inferred |
| 13 | 0x56cbc8 | (unique, 0x10000109, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000109, 8) | (unique, 0xe300, 8) | inferred |
| 14 | 0x56cbcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 15 | 0x56cbd0 | (unique, 0x10000111, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 16 | 0x56cbd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x56cbd0 | (unique, 0xc200, 8) = cast((unique, 0x10000111, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8) | inferred |
| 18 | 0x56cbd4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 19 | 0x56cbd8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x56cbd8 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 21 | 0x56cbd8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 22 | 0x56cbdc | (register, 0x4048, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffe82, 8) | (register, 0x4048, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffe82, 8) | exact |
| 23 | 0x56cbe0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 24 | 0x56cbe8 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (unique, 0x10000119, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (unique, 0x10000119, 8) | inferred |
| 25 | 0x56cbe8 | if ((unique, 0x2400, 1)) goto (ram, 0x56cbc8, 1) |  | (ram, 0x56cbc8, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x56cbe8 | (unique, 0x10000119, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000119, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x56cbec | (register, 0x105, 1) = int_less((const, 0x1, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (const, 0x1, 2), (unique, 0x4a500, 2) | inferred |
| 28 | 0x56cbf0 | if ((register, 0x105, 1)) goto (ram, 0x56cc1c, 1) |  | (ram, 0x56cc1c, 1), (register, 0x105, 1) | inferred |
| 29 | 0x56cbf4 | (register, 0x40a0, 8) = copy((const, 0x180, 8)) | (register, 0x40a0, 8) | (const, 0x180, 8) | inferred |
| 30 | 0x56cbf8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 31 | 0x56cbf8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x56cbf8 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 33 | 0x56cbf8 | (unique, 0x100000f1, 8) = int_mult((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x100000f1, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 34 | 0x56cbf8 | (unique, 0x100000f9, 8) = (unique, 0x100000f1, 8) + (const, 0xfffffffffffffffd, 8) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0xfffffffffffffffd, 8) | exact |
| 35 | 0x56cbf8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000091, 8), (unique, 0x100000f9, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000091, 8), (unique, 0x100000f9, 8), (const, 0x2, 8) | inferred |
| 36 | 0x56cbf8 | (unique, 0x10000121, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000121, 8) | (unique, 0xe300, 8) | inferred |
| 37 | 0x56cbfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 38 | 0x56cc00 | (unique, 0x10000129, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 39 | 0x56cc00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x56cc00 | (unique, 0xc200, 8) = cast((unique, 0x10000129, 8)) | (unique, 0xc200, 8) | (unique, 0x10000129, 8) | inferred |
| 41 | 0x56cc04 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 42 | 0x56cc08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x56cc08 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 44 | 0x56cc08 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 45 | 0x56cc0c | (register, 0x4048, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffe82, 8) | (register, 0x4048, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffe82, 8) | exact |
| 46 | 0x56cc10 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 47 | 0x56cc18 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (unique, 0x10000131, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (unique, 0x10000131, 8) | inferred |
| 48 | 0x56cc18 | if ((unique, 0x2400, 1)) goto (ram, 0x56cbf8, 1) |  | (ram, 0x56cbf8, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x56cc18 | (unique, 0x10000131, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000131, 8) | (register, 0x4040, 8) | inferred |
| 50 | 0x56cc1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x56cc1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb78, 8) | inferred |
| 52 | 0x56cc20 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 53 | 0x56cc24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x918, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x918, 8) | inferred |
| 54 | 0x56cc28 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6c0, 8) | inferred |
| 55 | 0x56cc2c | (ram, 0x32e190, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e190, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 56 | 0x56cc30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x56cc30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb78, 8) | inferred |
| 58 | 0x56cc34 | (ram, 0x324a50, 8)((register, 0x4000, 8)) |  | (ram, 0x324a50, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x56cc3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xba0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xba0, 8) | inferred |
| 60 | 0x56cc44 | (ram, 0x326530, 8)((unique, 0x23700, 8)) |  | (ram, 0x326530, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x56cc44 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x56cb9c\n0x56cbc0"]
    BB1["Block 1\n0x56cbc4\n0x56cbc4"]
    BB2["Block 2\n0x56cbc8\n0x56cbe8"]
    BB3["Block 3\n0x56cbec\n0x56cbf0"]
    BB4["Block 4\n0x56cbf4\n0x56cbf4"]
    BB5["Block 5\n0x56cbf8\n0x56cc18"]
    BB6["Block 6\n0x56cc1c\n0x56cc44"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56cb9c | 0x56cbc0 | 0 | 2 |
| 1 | 0x56cbc4 | 0x56cbc4 | 1 | 1 |
| 2 | 0x56cbc8 | 0x56cbe8 | 2 | 2 |
| 3 | 0x56cbec | 0x56cbf0 | 1 | 2 |
| 4 | 0x56cbf4 | 0x56cbf4 | 1 | 1 |
| 5 | 0x56cbf8 | 0x56cc18 | 2 | 2 |
| 6 | 0x56cc1c | 0x56cc44 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x56cb9c\n0x56cbc3"]
    BB1["Block 1\n0x56cbc4\n0x56cbc7"]
    BB2["Block 2\n0x56cbc8\n0x56cbeb"]
    BB3["Block 3\n0x56cbec\n0x56cbf3"]
    BB4["Block 4\n0x56cbf4\n0x56cbf7"]
    BB5["Block 5\n0x56cbf8\n0x56cc1b"]
    BB6["Block 6\n0x56cc1c\n0x56cc47"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56cb9c | 0x56cbc3 | 10 |
| 1 | 0x56cbc4 | 0x56cbc7 | 1 |
| 2 | 0x56cbc8 | 0x56cbeb | 9 |
| 3 | 0x56cbec | 0x56cbf3 | 2 |
| 4 | 0x56cbf4 | 0x56cbf7 | 1 |
| 5 | 0x56cbf8 | 0x56cc1b | 9 |
| 6 | 0x56cc1c | 0x56cc47 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326910, 8) |
| call_arg | callee: (ram, 0x56cc48, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e190, 8) |
| call_arg | callee: (ram, 0x324a50, 8) |
| call_arg | callee: (ram, 0x326530, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    OALService_callee["OALService"]
    Service -->|"call"| OALService_callee
    RescaleChannelVolumes_callee["RescaleChannelVolumes"]
    Service -->|"call"| RescaleChannelVolumes_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    UpdateVirtualChannels_callee["UpdateVirtualChannels"]
    Service -->|"call"| UpdateVirtualChannels_callee
    Service_callee["Service"]
    Service -->|"call"| Service_callee
    Check_callee["Check"]
    Service -->|"call"| Check_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEAudioHardware` | `0x319fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OALService` | `—` | `0x326910` | `0x56cbac` | No | Yes | OALService |
| `RescaleChannelVolumes` | `CAEAudioHardware` | `0x56cc48` | `0x56cbb4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56cbd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56cc04` | Yes | No |  |
| `UpdateVirtualChannels` | `CAEMP3BankLoader` | `0x32e190` | `0x56cc2c` | No | Yes | UpdateVirtualChannels |
| `Service` | `CAEMP3BankLoader` | `0x324a50` | `0x56cc34` | No | Yes | Service |
| `Check` | `CAEStreamThread` | `0x326530` | `0x56cc44` | No | Yes | Check |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e088` | — | — | DATA | No | Yes |
| `0x319fbc` | CAEAudioHardware::Service | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876318` | — | — | INDIRECTION | No | Yes |
| `0x8c6988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEAudioHardware::Service | CAEAudioHardware | WRITE | Yes | Yes |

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

