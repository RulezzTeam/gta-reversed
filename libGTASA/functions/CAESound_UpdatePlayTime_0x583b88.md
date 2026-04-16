# Function: `UpdatePlayTime`

> **Qualified Name:** `CAESound::UpdatePlayTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583b88` |
| **Signature** | `void UpdatePlayTime(CAESound * this, Int16 VirtualChannelSoundLength, Int16 VirtualChannelSoundLoopStartTime, Int16 TimeElapsed)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x583b88` .. `0x583c07` |

## Function Metadata

**Comment:**

AESoundManager.cpp:684
DWARF DIE: 8f5817
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdatePlayTime(CAESound * this, Int16 VirtualChannelSoundLength, Int16 VirtualChannelSoundLoopStartTime, Int16 TimeElapsed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583b88
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void UpdatePlayTime(CAESound * this, Int16 VirtualChannelSoundLength, Int16 VirtualChannelSoundLoopStartTime, Int16 TimeElapsed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESound * | CAESound
 * TYPE: int | int
 * TYPE: short | short
 */

/* AESoundManager.cpp:684
   DWARF DIE: 8f5817
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdatePlayTime(CAESound * this, Int16 VirtualChannelSoundLength,
   Int16 VirtualChannelSoundLoopStartTime, Int16 TimeElapsed) */

void __thiscall
CAESound::UpdatePlayTime
          (CAESound *this,Int16 VirtualChannelSoundLength,Int16 VirtualChannelSoundLoopStartTime,
          Int16 TimeElapsed)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  this->m_nLength = VirtualChannelSoundLength;
  if (this->m_bPhysicallyPlaying == 0) {
    if (this->m_bRequestedStopped != 0) {
      this->m_nPlayTime = -1;
      return;
    }
    iVar2 = (int)((float)(int)this->m_nPlayTime +
                 (float)(int)TimeElapsed * this->m_RelativePlaybackFrequency);
    iVar1 = (int)VirtualChannelSoundLength;
    this->m_nPlayTime = (short)iVar2;
    if (iVar1 <= iVar2) {
      sVar3 = -1;
      if ((VirtualChannelSoundLength != 0) && (VirtualChannelSoundLoopStartTime != -1)) {
        sVar3 = 0;
        if (iVar1 != 0) {
          sVar3 = (short)(iVar2 / iVar1);
        }
        sVar3 = ((short)iVar2 - sVar3 * VirtualChannelSoundLength) +
                VirtualChannelSoundLoopStartTime;
      }
      this->m_nPlayTime = sVar3;
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583b88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x583b88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 3 | `0x583b8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x583b90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5 | `0x583b90` | **CBRANCH** | `` | `(ram, 0x583b98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x583b94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x583b98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x583b98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x583b9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x583b9c` | **CBRANCH** | `` | `(ram, 0x583bac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x583ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 12 | `0x583ba4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x583ba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x583bac` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x583bac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x583bb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x583bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x583bb4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x583bb8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 20 | `0x583bc0` | **INT2FLOAT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 21 | `0x583bc0` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x583bc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 23 | `0x583bc4` | **FLOAT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x583bc8` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10000020, 4)` | P-code operation |
| 25 | `0x583bcc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x583bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 27 | `0x583bd4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x583bd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x583bd8` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 30 | `0x583bd8` | **CBRANCH** | `` | `(ram, 0x583b94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x583be0` | **COPY** | `(register, 0x4050, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 32 | `0x583be4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 33 | `0x583be4` | **CBRANCH** | `` | `(ram, 0x583c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x583bf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 35 | `0x583bf0` | **CBRANCH** | `` | `(ram, 0x583c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x583bf4` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x7cb00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x583bf4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x583bf4` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4040, 4), (unique, 0x7cb00, 4)` | Signed integer division |
| 39 | `0x583bf4` | **COPY** | `(unique, 0x6bf00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 40 | `0x583bf4` | **SUBPIECE** | `(unique, 0x6bf00, 2)` | `(unique, 0x6bf00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x583bf4` | **MULTIEQUAL** | `(unique, 0x6bf00, 2)` | `(unique, 0x6bf00, 2), (unique, 0x6bf00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x583bf8` | **INT_MULT** | `(unique, 0x1000003f, 2)` | `(unique, 0x6bf00, 2), (register, 0x4008, 2)` | Integer multiplication |
| 43 | `0x583bf8` | **INT_SUB** | `(unique, 0x10000037, 2)` | `(unique, 0x74a00, 2), (unique, 0x1000003f, 2)` | Integer subtraction |
| 44 | `0x583bfc` | **INT_ADD** | `(unique, 0x22400, 2)` | `(unique, 0x10000037, 2), (register, 0x4010, 2)` | Integer addition |
| 45 | `0x583c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 46 | `0x583c00` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (register, 0x4050, 2), (unique, 0x22400, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x583c00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x583c04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| VirtualChannelSoundLoopStartTime | (register, 0x4010, 2) | ? | — | 87 | 104 | 17 |
| this | (register, 0x4000, 8) | ? | — | 289 | 296 | 7 |
| VirtualChannelSoundLength | (register, 0x4008, 2) | ? | — | 5 | 94 | 89 |
| iVar1 | (unique, 0x7cb00, 4) | ? | — | 60 | 92 | 32 |
| iVar2 | (register, 0x4040, 4) | ? | — | 57 | 138 | 81 |
| TimeElapsed | (register, 0x4018, 2) | ? | — | 36 | 36 | 0 |
| sVar3 | (unique, 0x22400, 2) | ? | — | 104 | 277 | 173 |
| sVar3 | (unique, 0x6bf00, 2) | ? | — | 94 | 288 | 194 |
| sVar3 | (unique, 0x6bf00, 2) | ? | — | 286 | 288 | 2 |
| sVar3 | (unique, 0x6bf00, 2) | ? | — | 287 | 288 | 1 |
| sVar3 | (register, 0x4050, 2) | ? | — | 110 | 277 | 167 |
| sVar3 | (register, 0x4050, 2) | ? | — | 275 | 277 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| VirtualChannelSoundLoopStartTime | typedef Int16 sword | 1 |
| this | CAESound * | 1 |
| VirtualChannelSoundLength | typedef Int16 sword | 1 |
| TimeElapsed | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar3 | (unique, 0x6bf00, 2) | 0x583bf4 | INT_MULT@0x583bf8 |
| sVar3 | (register, 0x4050, 2) | 0x583c00 | STORE@0x583c00 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 36

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583b88 | — |
| block_1 | BlockNode | B1 | 0x583b98 | — |
| block_2 | BlockNode | B2 | 0x583bac | — |
| block_3 | BlockNode | B3 | 0x583bdc | — |
| block_4 | BlockNode | B4 | 0x583be8 | — |
| block_5 | BlockNode | B5 | 0x583bf4 | — |
| block_6 | BlockNode | B6 | 0x583bf4 | — |
| block_7 | BlockNode | B7 | 0x583bf4 | — |
| block_8 | BlockNode | B8 | 0x583c00 | — |
| block_9 | BlockNode | B9 | 0x583ba0 | — |
| block_10 | BlockNode | B10 | 0x583b94 | — |
| stmt_0 | StmtNode | load | 0x583b88 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583b88 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_4 | StmtNode | store | 0x583b8c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x583b8c | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x583b90 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x583b90 | 5 |
| expr_11 | ExprNode | None (ram, 0x583b98, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | return | 0x583b94 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x583b98 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x583b98 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x583b9c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x583b9c | 10 |
| expr_21 | ExprNode | None (ram, 0x583bac, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | store | 0x583ba4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x583ba4 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | return | 0x583ba8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x583bac | 14 |
| expr_29 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x583bac | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_32 | StmtNode | load | 0x583bb0 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x583bb0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x583bb4 | 18 |
| expr_37 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4018, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x583bb8 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x583bc0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001c, 4) (unique, 0x10000000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x583bc0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000000, 4) (register, 0x5000, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x583bc4 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x583bc4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000020, 4) (unique, 0x1000001c, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x583bc8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x10000020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x583bcc | 25 |
| expr_51 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_52 | StmtNode | store | 0x583bd4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x583bd4 | 27 |
| expr_55 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x583bd4 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x583bd8 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x583bd8 | 30 |
| expr_61 | ExprNode | None (ram, 0x583b94, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x583be0 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 2) (const, 0xffff, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x583be4 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x583be4 | 33 |
| expr_67 | ExprNode | None (ram, 0x583c00, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x583bf0 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x583bf0 | 35 |
| expr_71 | ExprNode | None (ram, 0x583c00, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x583bf4 | 36 |
| expr_73 | ExprNode | (unique, 0x6c000, 1) (unique, 0x7cb00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x583bf4 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x583bf4 | 38 |
| expr_77 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4040, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x583bf4 | 39 |
| expr_79 | ExprNode | (unique, 0x6bf00, 2) (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x583bf4 | 40 |
| expr_81 | ExprNode | (unique, 0x6bf00, 2) (unique, 0x6bf00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x583bf4 | 41 |
| expr_83 | ExprNode | (unique, 0x6bf00, 2) (unique, 0x6bf00, 2), (unique, 0x6bf00, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x583bf8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000003f, 2) (unique, 0x6bf00, 2), (register, 0x4008, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x583bf8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000037, 2) (unique, 0x74a00, 2), (unique, 0x1000003f, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x583bfc | 44 |
| expr_89 | ExprNode | (unique, 0x22400, 2) (unique, 0x10000037, 2), (register, 0x4010, 2) | — | — |
| stmt_90 | StmtNode | store | 0x583c00 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x583c00 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 2) (register, 0x4050, 2), (register, 0x4050, 2), (unique, ... | — | — |
| stmt_94 | StmtNode | assignment | 0x583c00 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_96 | StmtNode | return | 0x583c04 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583b88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x583b88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 2 | 0x583b8c | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 3 | 0x583b8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 4 | 0x583b90 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 5 | 0x583b90 | if ((unique, 0x31500, 1)) goto (ram, 0x583b98, 1) |  | (ram, 0x583b98, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x583b94 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x583b98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x583b98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 9 | 0x583b9c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 10 | 0x583b9c | if ((unique, 0x31500, 1)) goto (ram, 0x583bac, 1) |  | (ram, 0x583bac, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x583ba4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 12 | 0x583ba4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 13 | 0x583ba8 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x583bac | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x583bac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 16 | 0x583bb0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x583bb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 18 | 0x583bb4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4018, 2)) | (unique, 0x7cb00, 4) | (register, 0x4018, 2) | inferred |
| 19 | 0x583bb8 | (register, 0x5040, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5040, 4) | (unique, 0x7cb00, 4) | inferred |
| 20 | 0x583bc0 | (unique, 0x1000001c, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x1000001c, 4) | (unique, 0x10000000, 4) | inferred |
| 21 | 0x583bc0 | (unique, 0x10000000, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000000, 4) | (register, 0x5000, 2) | inferred |
| 22 | 0x583bc4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x583bc4 | (unique, 0x10000020, 4) = float_add((unique, 0x1000001c, 4), (unique, 0x176400, 4)) | (unique, 0x10000020, 4) | (unique, 0x1000001c, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x583bc8 | (register, 0x4040, 4) = trunc((unique, 0x10000020, 4)) | (register, 0x4040, 4) | (unique, 0x10000020, 4) | inferred |
| 25 | 0x583bcc | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 26 | 0x583bd4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 27 | 0x583bd4 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 28 | 0x583bd4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 29 | 0x583bd8 | (unique, 0x2400, 1) = int_slessequal((unique, 0x7cb00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (register, 0x4040, 4) | inferred |
| 30 | 0x583bd8 | if ((unique, 0x2400, 1)) goto (ram, 0x583b94, 1) |  | (ram, 0x583b94, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x583be0 | (register, 0x4050, 2) = copy((const, 0xffff, 2)) | (register, 0x4050, 2) | (const, 0xffff, 2) | inferred |
| 32 | 0x583be4 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0x0, 2) | inferred |
| 33 | 0x583be4 | if ((unique, 0x31500, 1)) goto (ram, 0x583c00, 1) |  | (ram, 0x583c00, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x583bf0 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 35 | 0x583bf0 | if ((unique, 0x31500, 1)) goto (ram, 0x583c00, 1) |  | (ram, 0x583c00, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x583bf4 | (unique, 0x6c000, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x7cb00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x583bf4 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 38 | 0x583bf4 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4040, 4), (unique, 0x7cb00, 4)) | (unique, 0x6bf00, 4) | (register, 0x4040, 4), (unique, 0x7cb00, 4) | inferred |
| 39 | 0x583bf4 | (unique, 0x6bf00, 2) = copy((const, 0x0, 2)) | (unique, 0x6bf00, 2) | (const, 0x0, 2) | inferred |
| 40 | 0x583bf4 | (unique, 0x6bf00, 2) = subpiece((unique, 0x6bf00, 4), (const, 0x0, 4)) | (unique, 0x6bf00, 2) | (unique, 0x6bf00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x583bf4 | (unique, 0x6bf00, 2) = phi((unique, 0x6bf00, 2), (unique, 0x6bf00, 2)) | (unique, 0x6bf00, 2) | (unique, 0x6bf00, 2), (unique, 0x6bf00, 2) | inferred |
| 42 | 0x583bf8 | (unique, 0x1000003f, 2) = int_mult((unique, 0x6bf00, 2), (register, 0x4008, 2)) | (unique, 0x1000003f, 2) | (unique, 0x6bf00, 2), (register, 0x4008, 2) | inferred |
| 43 | 0x583bf8 | (unique, 0x10000037, 2) = (unique, 0x74a00, 2) - (unique, 0x1000003f, 2) | (unique, 0x10000037, 2) | (unique, 0x74a00, 2), (unique, 0x1000003f, 2) | exact |
| 44 | 0x583bfc | (unique, 0x22400, 2) = (unique, 0x10000037, 2) + (register, 0x4010, 2) | (unique, 0x22400, 2) | (unique, 0x10000037, 2), (register, 0x4010, 2) | exact |
| 45 | 0x583c00 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 46 | 0x583c00 | (register, 0x4050, 2) = phi((register, 0x4050, 2), (register, 0x4050, 2), (unique, 0x22400, 2)) | (register, 0x4050, 2) | (register, 0x4050, 2), (register, 0x4050, 2), (unique, 0x22400, 2) | inferred |
| 47 | 0x583c00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 48 | 0x583c04 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x583b88\n0x583b90"]
    BB1["Block 1\n0x583b98\n0x583b9c"]
    BB2["Block 2\n0x583bac\n0x583bd8"]
    BB3["Block 3\n0x583bdc\n0x583be4"]
    BB4["Block 4\n0x583be8\n0x583bf0"]
    BB5["Block 5\n0x583bf4\n0x583bf4"]
    BB6["Block 6\n0x583bf4\n0x583bf4"]
    BB7["Block 7\n0x583bf4\n0x583bfc"]
    BB8["Block 8\n0x583c00\n0x583c04"]
    BB9["Block 9\n0x583ba0\n0x583ba8"]
    BB10["Block 10\n0x583b94\n0x583b94"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583b88 | 0x583b90 | 0 | 2 |
| 1 | 0x583b98 | 0x583b9c | 1 | 2 |
| 2 | 0x583bac | 0x583bd8 | 1 | 2 |
| 3 | 0x583bdc | 0x583be4 | 1 | 2 |
| 4 | 0x583be8 | 0x583bf0 | 1 | 2 |
| 5 | 0x583bf4 | 0x583bf4 | 1 | 2 |
| 6 | 0x583bf4 | 0x583bf4 | 1 | 1 |
| 7 | 0x583bf4 | 0x583bfc | 2 | 1 |
| 8 | 0x583c00 | 0x583c04 | 3 | 0 |
| 9 | 0x583ba0 | 0x583ba8 | 1 | 0 |
| 10 | 0x583b94 | 0x583b94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x583b88\n0x583b93"]
    BB1["Block 1\n0x583b94\n0x583b97"]
    BB2["Block 2\n0x583b98\n0x583b9f"]
    BB3["Block 3\n0x583ba0\n0x583bab"]
    BB4["Block 4\n0x583bac\n0x583bdb"]
    BB5["Block 5\n0x583bdc\n0x583be7"]
    BB6["Block 6\n0x583be8\n0x583bf3"]
    BB7["Block 7\n0x583bf4\n0x583bff"]
    BB8["Block 8\n0x583c00\n0x583c07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583b88 | 0x583b93 | 3 |
| 1 | 0x583b94 | 0x583b97 | 1 |
| 2 | 0x583b98 | 0x583b9f | 2 |
| 3 | 0x583ba0 | 0x583bab | 3 |
| 4 | 0x583bac | 0x583bdb | 12 |
| 5 | 0x583bdc | 0x583be7 | 3 |
| 6 | 0x583be8 | 0x583bf3 | 3 |
| 7 | 0x583bf4 | 0x583bff | 3 |
| 8 | 0x583c00 | 0x583c07 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | VirtualChannelSoundLoopStartTime | typedef Int16 sword |
| parameter | this | CAESound * |
| parameter | VirtualChannelSoundLength | typedef Int16 sword |
| parameter | TimeElapsed | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876d50` | — | — | INDIRECTION | No | Yes |
| `0x8c9198` | — | — | DATA | No | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

