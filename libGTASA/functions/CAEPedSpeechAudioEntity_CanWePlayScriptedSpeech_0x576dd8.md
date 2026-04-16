# Function: `CanWePlayScriptedSpeech`

> **Qualified Name:** `CAEPedSpeechAudioEntity::CanWePlayScriptedSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x576dd8` |
| **Signature** | `Int16 CanWePlayScriptedSpeech(CAEPedSpeechAudioEntity * this)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x576dd8` .. `0x576f1b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2680
DWARF DIE: 8c31a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 CanWePlayScriptedSpeech(CAEPedSpeechAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x576dd8
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 CanWePlayScriptedSpeech(CAEPedSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: int | int
 */

/* AEPedSpeechAudioEntity.cpp:2680
   DWARF DIE: 8c31a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16 CanWePlayScriptedSpeech(CAEPedSpeechAudioEntity * this) */

Int16 __thiscall CAEPedSpeechAudioEntity::CanWePlayScriptedSpeech(CAEPedSpeechAudioEntity *this)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: Int16 FreeSlot@[???] */
                    /* Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
  iVar1 = (int)s_NextSpeechSlot +
          (((int)s_NextSpeechSlot / 5 + ((int)s_NextSpeechSlot >> 0x1f)) -
          (int)((long)s_NextSpeechSlot * 0x66666667 >> 0x3f)) * -5;
  if (s_PedSpeechSlots[(short)iVar1].m_InUse != 0) {
    iVar1 = (s_NextSpeechSlot + 1) % 5;
    if (s_PedSpeechSlots[(short)iVar1].m_InUse != 0) {
      iVar2 = (int)s_NextSpeechSlot;
      iVar1 = (iVar2 + 2) % 5;
      if (s_PedSpeechSlots[(short)iVar1].m_InUse != 0) {
        iVar1 = (iVar2 + 3) % 5;
        if (s_PedSpeechSlots[(short)iVar1].m_InUse != 0) {
          iVar1 = (iVar2 + 4) % 5;
          if (s_PedSpeechSlots[(short)iVar1].m_InUse != 0) {
            return -1;
          }
        }
      }
    }
  }
  iVar2 = iVar1 + 1;
  s_NextSpeechSlot =
       (short)iVar2 +
       ((short)(uint)((ulong)((long)iVar2 * 0x66666667) >> 0x21) - (short)(iVar2 >> 0x1f)) * -5;
  return (Int16)iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x576dec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xcab940, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x576df0` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x66666667, 8)` | Integer multiplication |
| 2 | `0x576dfc` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x10000008, 4)` | Integer subtraction |
| 3 | `0x576dfc` | **INT_ADD** | `(register, 0x4060, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000bc, 4)` | Integer addition |
| 4 | `0x576dfc` | **SUBPIECE** | `(unique, 0x10000008, 4)` | `(unique, 0x100001a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x576dfc` | **INT_SEXT** | `(unique, 0x100000b4, 4)` | `(ram, 0xcab940, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x576dfc` | **INT_SDIV** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (const, 0x5, 4)` | Signed integer division |
| 7 | `0x576dfc` | **INT_SRIGHT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b4, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 8 | `0x576dfc` | **INT_SRIGHT** | `(unique, 0x100001a9, 8)` | `(register, 0x4060, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 9 | `0x576e04` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (unique, 0x100000a0, 4)` | Integer addition |
| 10 | `0x576e04` | **INT_SEXT** | `(register, 0x4050, 4)` | `(ram, 0xcab940, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x576e04` | **INT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x23d00, 4), (const, 0xfffffffb, 4)` | Integer multiplication |
| 12 | `0x576e08` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x576e08` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x576e18` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 15 | `0x576e18` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x576e18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000131, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x576e18` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x576e1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 19 | `0x576e1c` | **CBRANCH** | `` | `(ram, 0x576ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x576e20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x576e38` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| 22 | `0x576e3c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x576e3c` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x576e48` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 25 | `0x576e48` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x576e48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000139, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x576e48` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x576e4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 29 | `0x576e4c` | **CBRANCH** | `` | `(ram, 0x576ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x576e54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer addition |
| 31 | `0x576e54` | **INT_SEXT** | `(register, 0x4050, 4)` | `(ram, 0xcab940, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x576e70` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| 33 | `0x576e74` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x576e74` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x576e80` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 36 | `0x576e80` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x576e80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000141, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x576e80` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x576e84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 40 | `0x576e84` | **CBRANCH** | `` | `(ram, 0x576ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x576e88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x3, 4)` | Integer addition |
| 42 | `0x576ea0` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| 43 | `0x576ea4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x576ea4` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x576eb0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 46 | `0x576eb0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x576eb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000149, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x576eb0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x576eb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 50 | `0x576eb4` | **CBRANCH** | `` | `(ram, 0x576ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x576ebc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x576ed8` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| 53 | `0x576edc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x576edc` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x576ee8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 56 | `0x576ee8` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x576ee8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000151, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x576ee8` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x576eec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 60 | `0x576eec` | **CBRANCH** | `` | `(ram, 0x576ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x576ef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 62 | `0x576ef4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 63 | `0x576ef4` | **COPY** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2)` | Direct copy/assignment of a value |
| 64 | `0x576ef8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x576ef8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x576efc` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x576efc` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x70200, 8), (const, 0x66666667, 8)` | Integer multiplication |
| 68 | `0x576f08` | **INT_SUB** | `(unique, 0x10000098, 2)` | `(unique, 0x10000105, 2), (unique, 0x10000109, 2)` | Integer subtraction |
| 69 | `0x576f08` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x100001b1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x576f08` | **INT_RIGHT** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001bd, 8), (const, 0x21, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x576f08` | **CAST** | `(unique, 0x100001bd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 72 | `0x576f10` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000090, 2), (unique, 0x1000012f, 2)` | Integer addition |
| 73 | `0x576f10` | **INT_MULT** | `(unique, 0x1000012f, 2)` | `(unique, 0x10000098, 2), (const, 0xfffb, 2)` | Integer multiplication |
| 74 | `0x576f14` | **COPY** | `(ram, 0xcab940, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 75 | `0x576f14` | **SUBPIECE** | `(unique, 0x10000090, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x576f14` | **SUBPIECE** | `(unique, 0x10000105, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x576f14` | **SUBPIECE** | `(unique, 0x10000109, 2)` | `(unique, 0x100001b9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x576f14` | **INT_SRIGHT** | `(unique, 0x100001b9, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 79 | `0x576f18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 80 | `0x576f18` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x576f18` | **COPY** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SDIV | Signed integer division |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SREM | Signed integer remainder / modulo |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 29 | 395 | 366 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 72 | 395 | 323 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 117 | 395 | 278 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 158 | 395 | 237 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 203 | 395 | 192 |
| iVar1 | (register, 0x4000, 4) | ? | — | 225 | 395 | 170 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 225 | 522 | 297 |
| iVar2 | (register, 0x4050, 4) | ? | — | 90 | 310 | 220 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x576ef8 | INT_ADD@0x576ef8, SUBPIECE@0x576f18 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x576dd8 | — |
| block_1 | BlockNode | B1 | 0x576e20 | — |
| block_2 | BlockNode | B2 | 0x576e50 | — |
| block_3 | BlockNode | B3 | 0x576e88 | — |
| block_4 | BlockNode | B4 | 0x576eb8 | — |
| block_5 | BlockNode | B5 | 0x576ef8 | — |
| block_6 | BlockNode | B6 | 0x576ef0 | — |
| stmt_0 | StmtNode | assignment | 0x576dec | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (ram, 0xcab940, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x576df0 | 1 |
| expr_3 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0x66666667, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x576dfc | 2 |
| expr_5 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (unique, 0x10000008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x576dfc | 3 |
| expr_7 | ExprNode | (register, 0x4060, 4) (unique, 0x100000b8, 4), (unique, 0x100000bc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x576dfc | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 4) (unique, 0x100001a9, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x576dfc | 5 |
| expr_11 | ExprNode | (unique, 0x100000b4, 4) (ram, 0xcab940, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x576dfc | 6 |
| expr_13 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x100000b4, 4), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x576dfc | 7 |
| expr_15 | ExprNode | (unique, 0x100000bc, 4) (unique, 0x100000b4, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x576dfc | 8 |
| expr_17 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4060, 8), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x576e04 | 9 |
| expr_19 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (unique, 0x100000a0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x576e04 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 4) (ram, 0xcab940, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x576e04 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x23d00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x576e08 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (unique, 0x7c400, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x576e08 | 13 |
| expr_27 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x576e18 | 14 |
| expr_29 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x576e18 | 15 |
| expr_31 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x576e18 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000131, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x576e18 | 17 |
| expr_35 | ExprNode | (unique, 0x10000181, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x576e1c | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x576e1c | 19 |
| expr_39 | ExprNode | None (ram, 0x576ef8, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x576e20 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x576e38 | 21 |
| expr_43 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x576e3c | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (unique, 0x7c400, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x576e3c | 23 |
| expr_47 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x576e48 | 24 |
| expr_49 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x576e48 | 25 |
| expr_51 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x576e48 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000139, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x576e48 | 27 |
| expr_55 | ExprNode | (unique, 0x10000189, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x576e4c | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x576e4c | 29 |
| expr_59 | ExprNode | None (ram, 0x576ef8, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x576e54 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x576e54 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 4) (ram, 0xcab940, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x576e70 | 32 |
| expr_65 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x576e74 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (unique, 0x7c400, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x576e74 | 34 |
| expr_69 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x576e80 | 35 |
| expr_71 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x576e80 | 36 |
| expr_73 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x576e80 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000141, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x576e80 | 38 |
| expr_77 | ExprNode | (unique, 0x10000191, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x576e84 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x576e84 | 40 |
| expr_81 | ExprNode | None (ram, 0x576ef8, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x576e88 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x576ea0 | 42 |
| expr_85 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x576ea4 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (unique, 0x7c400, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x576ea4 | 44 |
| expr_89 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | load | 0x576eb0 | 45 |
| expr_91 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x576eb0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x576eb0 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000149, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x576eb0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000199, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x576eb4 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x576eb4 | 50 |
| expr_101 | ExprNode | None (ram, 0x576ef8, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x576ebc | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x576ed8 | 52 |
| expr_105 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x576edc | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (unique, 0x7c400, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x576edc | 54 |
| expr_109 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x576ee8 | 55 |
| expr_111 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x576ee8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000151, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x576ee8 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000151, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x576ee8 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x576eec | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x576eec | 60 |
| expr_121 | ExprNode | None (ram, 0x576ef8, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | return | 0x576ef4 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x576ef4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x576ef4 | 63 |
| expr_127 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x576ef8 | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x576ef8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x... | — | — |
| stmt_132 | StmtNode | assignment | 0x576efc | 66 |
| expr_133 | ExprNode | (unique, 0x70200, 8) (unique, 0x22f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x576efc | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (unique, 0x70200, 8), (const, 0x66666667, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x576f08 | 68 |
| expr_137 | ExprNode | (unique, 0x10000098, 2) (unique, 0x10000105, 2), (unique, 0x10000109, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x576f08 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 4) (unique, 0x100001b1, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x576f08 | 70 |
| expr_141 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001bd, 8), (const, 0x21, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x576f08 | 71 |
| expr_143 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x576f10 | 72 |
| expr_145 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000090, 2), (unique, 0x1000012f, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x576f10 | 73 |
| expr_147 | ExprNode | (unique, 0x1000012f, 2) (unique, 0x10000098, 2), (const, 0xfffb, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x576f14 | 74 |
| expr_149 | ExprNode | (ram, 0xcab940, 2) (unique, 0x74a00, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x576f14 | 75 |
| expr_151 | ExprNode | (unique, 0x10000090, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x576f14 | 76 |
| expr_153 | ExprNode | (unique, 0x10000105, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x576f14 | 77 |
| expr_155 | ExprNode | (unique, 0x10000109, 2) (unique, 0x100001b9, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x576f14 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b9, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_158 | StmtNode | return | 0x576f18 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x576f18 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x576f18 | 81 |
| expr_163 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x576dec | (register, 0x4050, 8) = int_sext((ram, 0xcab940, 2)) | (register, 0x4050, 8) | (ram, 0xcab940, 2) | inferred |
| 1 | 0x576df0 | (register, 0x4060, 8) = int_mult((register, 0x4050, 8), (const, 0x66666667, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0x66666667, 8) | inferred |
| 2 | 0x576dfc | (unique, 0x23d00, 4) = (register, 0x4060, 4) - (unique, 0x10000008, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x10000008, 4) | exact |
| 3 | 0x576dfc | (register, 0x4060, 4) = (unique, 0x100000b8, 4) + (unique, 0x100000bc, 4) | (register, 0x4060, 4) | (unique, 0x100000b8, 4), (unique, 0x100000bc, 4) | exact |
| 4 | 0x576dfc | (unique, 0x10000008, 4) = subpiece((unique, 0x100001a9, 8), (const, 0x0, 4)) | (unique, 0x10000008, 4) | (unique, 0x100001a9, 8), (const, 0x0, 4) | inferred |
| 5 | 0x576dfc | (unique, 0x100000b4, 4) = int_sext((ram, 0xcab940, 2)) | (unique, 0x100000b4, 4) | (ram, 0xcab940, 2) | inferred |
| 6 | 0x576dfc | (unique, 0x100000b8, 4) = int_sdiv((unique, 0x100000b4, 4), (const, 0x5, 4)) | (unique, 0x100000b8, 4) | (unique, 0x100000b4, 4), (const, 0x5, 4) | inferred |
| 7 | 0x576dfc | (unique, 0x100000bc, 4) = int_sright((unique, 0x100000b4, 4), (const, 0x1f, 4)) | (unique, 0x100000bc, 4) | (unique, 0x100000b4, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x576dfc | (unique, 0x100001a9, 8) = int_sright((register, 0x4060, 8), (const, 0x3f, 4)) | (unique, 0x100001a9, 8) | (register, 0x4060, 8), (const, 0x3f, 4) | inferred |
| 9 | 0x576e04 | (unique, 0x79a00, 4) = (register, 0x4050, 4) + (unique, 0x100000a0, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (unique, 0x100000a0, 4) | exact |
| 10 | 0x576e04 | (register, 0x4050, 4) = int_sext((ram, 0xcab940, 2)) | (register, 0x4050, 4) | (ram, 0xcab940, 2) | inferred |
| 11 | 0x576e04 | (unique, 0x100000a0, 4) = int_mult((unique, 0x23d00, 4), (const, 0xfffffffb, 4)) | (unique, 0x100000a0, 4) | (unique, 0x23d00, 4), (const, 0xfffffffb, 4) | inferred |
| 12 | 0x576e08 | (register, 0x4060, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4060, 8) | (unique, 0x7c400, 2) | inferred |
| 13 | 0x576e08 | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x576e18 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 15 | 0x576e18 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 16 | 0x576e18 | (unique, 0xe300, 8) = ptradd((unique, 0x10000131, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000131, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 17 | 0x576e18 | (unique, 0x10000181, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 18 | 0x576e1c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 19 | 0x576e1c | if ((unique, 0x31500, 1)) goto (ram, 0x576ef8, 1) |  | (ram, 0x576ef8, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x576e20 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 21 | 0x576e38 | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 22 | 0x576e3c | (register, 0x4060, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4060, 8) | (unique, 0x7c400, 2) | inferred |
| 23 | 0x576e3c | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x576e48 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 25 | 0x576e48 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 26 | 0x576e48 | (unique, 0xe300, 8) = ptradd((unique, 0x10000139, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000139, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 27 | 0x576e48 | (unique, 0x10000189, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 28 | 0x576e4c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 29 | 0x576e4c | if ((unique, 0x31500, 1)) goto (ram, 0x576ef8, 1) |  | (ram, 0x576ef8, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x576e54 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | exact |
| 31 | 0x576e54 | (register, 0x4050, 4) = int_sext((ram, 0xcab940, 2)) | (register, 0x4050, 4) | (ram, 0xcab940, 2) | inferred |
| 32 | 0x576e70 | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 33 | 0x576e74 | (register, 0x4068, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4068, 8) | (unique, 0x7c400, 2) | inferred |
| 34 | 0x576e74 | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x576e80 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 36 | 0x576e80 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 37 | 0x576e80 | (unique, 0xe300, 8) = ptradd((unique, 0x10000141, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000141, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 38 | 0x576e80 | (unique, 0x10000191, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 39 | 0x576e84 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 40 | 0x576e84 | if ((unique, 0x31500, 1)) goto (ram, 0x576ef8, 1) |  | (ram, 0x576ef8, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x576e88 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x3, 4) | exact |
| 42 | 0x576ea0 | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 43 | 0x576ea4 | (register, 0x4060, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4060, 8) | (unique, 0x7c400, 2) | inferred |
| 44 | 0x576ea4 | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 45 | 0x576eb0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 46 | 0x576eb0 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 47 | 0x576eb0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000149, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000149, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 48 | 0x576eb0 | (unique, 0x10000199, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 49 | 0x576eb4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 50 | 0x576eb4 | if ((unique, 0x31500, 1)) goto (ram, 0x576ef8, 1) |  | (ram, 0x576ef8, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x576ebc | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x4, 4) | exact |
| 52 | 0x576ed8 | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 53 | 0x576edc | (register, 0x4050, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4050, 8) | (unique, 0x7c400, 2) | inferred |
| 54 | 0x576edc | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x576ee8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 56 | 0x576ee8 | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 57 | 0x576ee8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000151, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000151, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 58 | 0x576ee8 | (unique, 0x100001a1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 59 | 0x576eec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 60 | 0x576eec | if ((unique, 0x31500, 1)) goto (ram, 0x576ef8, 1) |  | (ram, 0x576ef8, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x576ef4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 62 | 0x576ef4 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 63 | 0x576ef4 | (ram, 0xcab940, 2) = copy((ram, 0xcab940, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2) | inferred |
| 64 | 0x576ef8 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 65 | 0x576ef8 | (register, 0x4000, 4) = phi((unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (... | inferred |
| 66 | 0x576efc | (unique, 0x70200, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x70200, 8) | (unique, 0x22f00, 4) | inferred |
| 67 | 0x576efc | (register, 0x4048, 8) = int_mult((unique, 0x70200, 8), (const, 0x66666667, 8)) | (register, 0x4048, 8) | (unique, 0x70200, 8), (const, 0x66666667, 8) | inferred |
| 68 | 0x576f08 | (unique, 0x10000098, 2) = (unique, 0x10000105, 2) - (unique, 0x10000109, 2) | (unique, 0x10000098, 2) | (unique, 0x10000105, 2), (unique, 0x10000109, 2) | exact |
| 69 | 0x576f08 | (register, 0x4048, 4) = subpiece((unique, 0x100001b1, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x100001b1, 8), (const, 0x0, 4) | inferred |
| 70 | 0x576f08 | (unique, 0x100001b1, 8) = int_right((unique, 0x100001bd, 8), (const, 0x21, 4)) | (unique, 0x100001b1, 8) | (unique, 0x100001bd, 8), (const, 0x21, 4) | inferred |
| 71 | 0x576f08 | (unique, 0x100001bd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001bd, 8) | (register, 0x4048, 8) | inferred |
| 72 | 0x576f10 | (unique, 0x74a00, 2) = (unique, 0x10000090, 2) + (unique, 0x1000012f, 2) | (unique, 0x74a00, 2) | (unique, 0x10000090, 2), (unique, 0x1000012f, 2) | exact |
| 73 | 0x576f10 | (unique, 0x1000012f, 2) = int_mult((unique, 0x10000098, 2), (const, 0xfffb, 2)) | (unique, 0x1000012f, 2) | (unique, 0x10000098, 2), (const, 0xfffb, 2) | inferred |
| 74 | 0x576f14 | (ram, 0xcab940, 2) = copy((unique, 0x74a00, 2)) | (ram, 0xcab940, 2) | (unique, 0x74a00, 2) | inferred |
| 75 | 0x576f14 | (unique, 0x10000090, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x10000090, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x576f14 | (unique, 0x10000105, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000105, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 77 | 0x576f14 | (unique, 0x10000109, 2) = subpiece((unique, 0x100001b9, 4), (const, 0x0, 4)) | (unique, 0x10000109, 2) | (unique, 0x100001b9, 4), (const, 0x0, 4) | inferred |
| 78 | 0x576f14 | (unique, 0x100001b9, 4) = int_sright((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x100001b9, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 79 | 0x576f18 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 80 | 0x576f18 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 81 | 0x576f18 | (ram, 0xcab940, 2) = copy((ram, 0xcab940, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x576dd8\n0x576e1c"]
    BB1["Block 1\n0x576e20\n0x576e4c"]
    BB2["Block 2\n0x576e50\n0x576e84"]
    BB3["Block 3\n0x576e88\n0x576eb4"]
    BB4["Block 4\n0x576eb8\n0x576eec"]
    BB5["Block 5\n0x576ef8\n0x576f18"]
    BB6["Block 6\n0x576ef0\n0x576ef4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x576dd8 | 0x576e1c | 0 | 2 |
| 1 | 0x576e20 | 0x576e4c | 1 | 2 |
| 2 | 0x576e50 | 0x576e84 | 1 | 2 |
| 3 | 0x576e88 | 0x576eb4 | 1 | 2 |
| 4 | 0x576eb8 | 0x576eec | 1 | 2 |
| 5 | 0x576ef8 | 0x576f18 | 5 | 0 |
| 6 | 0x576ef0 | 0x576ef4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x576dd8\n0x576e1f"]
    BB1["Block 1\n0x576e20\n0x576e4f"]
    BB2["Block 2\n0x576e50\n0x576e87"]
    BB3["Block 3\n0x576e88\n0x576eb7"]
    BB4["Block 4\n0x576eb8\n0x576eef"]
    BB5["Block 5\n0x576ef0\n0x576ef7"]
    BB6["Block 6\n0x576ef8\n0x576f1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x576dd8 | 0x576e1f | 18 |
| 1 | 0x576e20 | 0x576e4f | 12 |
| 2 | 0x576e50 | 0x576e87 | 14 |
| 3 | 0x576e88 | 0x576eb7 | 12 |
| 4 | 0x576eb8 | 0x576eef | 14 |
| 5 | 0x576ef0 | 0x576ef7 | 2 |
| 6 | 0x576ef8 | 0x576f1b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8767d8` | — | — | INDIRECTION | No | Yes |
| `0x8c7c78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CAEPedSpeechAudioEntity::CanWePlayScriptedSpeech | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
