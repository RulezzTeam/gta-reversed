# Function: `GetVoiceAndTypeForSpecialPed`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetVoiceAndTypeForSpecialPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578c20` |
| **Signature** | `Bool8 GetVoiceAndTypeForSpecialPed(CAEPedSpeechAudioEntity * this, uint32 HashKey)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x578c20` .. `0x578cdf` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1843
DWARF DIE: 8c5a9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 GetVoiceAndTypeForSpecialPed(CAEPedSpeechAudioEntity * this, uint32 HashKey)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578c20
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 GetVoiceAndTypeForSpecialPed(CAEPedSpeechAudioEntity * this, uint32 HashKey)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: char[20] * | char[20
 * TYPE: short | short
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: bool | bool
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:1843
   DWARF DIE: 8c5a9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 GetVoiceAndTypeForSpecialPed(CAEPedSpeechAudioEntity * this,
   uint32 HashKey) */

Bool8 __thiscall
CAEPedSpeechAudioEntity::GetVoiceAndTypeForSpecialPed(CAEPedSpeechAudioEntity *this,uint32 HashKey)

{
  bool bVar1;
  long lVar2;
  short sVar3;
  short sVar4;
  Int16 IVar5;
  Bool8 BVar6;
  uint32 uVar7;
  long lVar8;
  char (*pString) [20];
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: Int16 nVoice@[???]
                       Unresolved local var: Int16 nPedType@[???]
                       Unresolved local var: Bool8 bFemale@[???] */
  pString = gSpecialPedVoiceNameLookup;
  lVar8 = 0;
  do {
    uVar7 = CKeyGen::GetUppercaseKey(*pString);
    if (uVar7 == HashKey) goto LAB_00578c80;
    lVar2 = lVar8 + 1;
    pString = pString + 1;
    bVar1 = lVar8 < 0x2c;
    lVar8 = lVar2;
  } while (bVar1);
  if (((uint)lVar2 & 0xffff) == 0x2d) {
    BVar6 = '\0';
  }
  else {
LAB_00578c80:
    sVar4 = (short)lVar8;
    BVar6 = '\0';
    if ((gSpecialPedVoiceLookup[sVar4][0] != -1) &&
       (sVar3 = gSpecialPedVoiceLookup[sVar4][1], sVar3 != -1)) {
      IVar5 = gSpecialPedVoiceLookup[sVar4][2];
      this->m_VoiceID = gSpecialPedVoiceLookup[sVar4][0];
      this->m_PedType = sVar3;
      BVar6 = '\x01';
      this->m_bFemale = (ushort)(byte)IVar5;
    }
  }
  return BVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578c34` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0x9807f6, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x578c40` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x578c40` | **COPY** | `(unique, 0x100000d5, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 3 | `0x578c44` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x578c44` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100000d5, 8), (unique, 0x100000dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x578c48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100000e5, 8)` | Direct function call |
| 6 | `0x578c48` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x578c4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 8 | `0x578c50` | **CBRANCH** | `` | `(ram, 0x578c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x578c54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x578c5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x578c64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Signed integer less-than (<) |
| 12 | `0x578c64` | **CBRANCH** | `` | `(ram, 0x578c44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x578c64` | **COPY** | `(unique, 0x100000dd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x578c68` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 15 | `0x578c68` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x578c6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| 17 | `0x578c70` | **CBRANCH** | `` | `(ram, 0x578c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x578c74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x578c78` | **BRANCH** | `` | `(ram, 0x578cd0, 1)` | Unconditional jump to target address |
| 20 | `0x578c80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000dd, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x578c88` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x578c88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x578c88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x578c88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x578c94` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x980b7a, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x578c94` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x578c98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 28 | `0x578c98` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x578c9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x578ca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 31 | `0x578ca4` | **CBRANCH** | `` | `(ram, 0x578cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x578ca8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x578ca8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x980b7a, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x578ca8` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x578ca8` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x578ca8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000083, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x578cac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 38 | `0x578cb0` | **CBRANCH** | `` | `(ram, 0x578cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x578cbc` | **LOAD** | `(unique, 0x100000cb, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x578cbc` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x578cbc` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x980b7a, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x578cbc` | **PTRADD** | `(unique, 0x10000093, 8)` | `(unique, 0x1000003b, 8), (register, 0x4040, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x578cbc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x578cbc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009b, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x578cbc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000cb, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x578cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 47 | `0x578cc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x578cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 49 | `0x578cc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x578cc8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x578ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 52 | `0x578ccc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x578cd0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x578cdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x578cdc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar6 | (register, 0x4000, 1) | ? | — | 248 | 343 | 95 |
| BVar6 | (register, 0x4000, 1) | ? | — | 340 | 343 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 341 | 343 | 2 |
| BVar6 | (register, 0x4000, 1) | ? | — | 342 | 343 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 33 | 38 | 5 |
| lVar8 | (unique, 0x100000d5, 8) | ? | — | 305 | 370 | 65 |
| lVar8 | (unique, 0x100000dd, 8) | ? | — | 267 | 371 | 104 |
| lVar8 | (register, 0x4040, 8) | ? | — | 212 | 267 | 55 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 47 | 305 | 258 |
| pString | (unique, 0x23700, 8) | ? | — | 302 | 361 | 59 |
| pString | (register, 0x40a8, 8) | ? | — | 302 | 372 | 70 |
| pString | (register, 0x40a8, 8) | ? | — | 27 | 302 | 275 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 47 | 371 | 324 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 138 | 163 | 25 |
| HashKey | (register, 0x4008, 4) | ? | — | 38 | 38 | 0 |
| sVar4 | (unique, 0x7c400, 2) | ? | — | 212 | 367 | 155 |
| IVar5 | (unique, 0x100000cb, 2) | ? | — | 156 | 368 | 212 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 69 | 70 | 1 |
| this | (register, 0x4000, 8) | ? | — | 352 | 354 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| HashKey | typedef uint32 dword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar6 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar6 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar6 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar6 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar6 | (register, 0x4000, 1) | 0x578cd0 | COPY@0x578cdc |
| lVar8 | (register, 0x4040, 8) | 0x578c80 | SUBPIECE@0x578c88 |
| lVar8 | (register, 0x40b0, 8) | 0x578c44 | INT_ADD@0x578c54, INT_SLESS@0x578c64, MULTIEQUAL@0x578c80 |
| pString | (register, 0x40a8, 8) | 0x578c44 | PTRSUB@0x578c48, PTRADD@0x578c5c |

### SSA Def-Use Graph

Nodes: 19 | Edges: 47

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578c20 | — |
| block_1 | BlockNode | B1 | 0x578c44 | — |
| block_2 | BlockNode | B2 | 0x578c54 | — |
| block_3 | BlockNode | B3 | 0x578c68 | — |
| block_4 | BlockNode | B4 | 0x578c80 | — |
| block_5 | BlockNode | B5 | 0x578ca8 | — |
| block_6 | BlockNode | B6 | 0x578cb4 | — |
| block_7 | BlockNode | B7 | 0x578c74 | — |
| block_8 | BlockNode | B8 | 0x578cd0 | — |
| stmt_0 | StmtNode | assignment | 0x578c34 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0x9807f6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x578c40 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x578c40 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d5, 8) (register, 0x40b0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x578c44 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x578c44 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000d5, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_10 | StmtNode | call | 0x578c48 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x578c48 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e5, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x578c4c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x578c50 | 8 |
| expr_17 | ExprNode | None (ram, 0x578c7c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x578c54 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x578c5c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x578c64 | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x578c64 | 12 |
| expr_25 | ExprNode | None (ram, 0x578c44, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x578c64 | 13 |
| expr_27 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x578c68 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x578c68 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x578c6c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x578c70 | 17 |
| expr_35 | ExprNode | None (ram, 0x578c80, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x578c74 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x578c78 | 19 |
| expr_39 | ExprNode | None (ram, 0x578cd0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x578c80 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x100000dd, 8), (register, 0x40b0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x578c88 | 21 |
| expr_43 | ExprNode | (unique, 0x7c400, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x578c88 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x578c88 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x578c88 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x578c94 | 25 |
| expr_51 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x980b7a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x578c94 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (unique, 0x10000023, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_54 | StmtNode | load | 0x578c98 | 27 |
| expr_55 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x578c98 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x578c9c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x578ca0 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x578ca4 | 31 |
| expr_63 | ExprNode | None (ram, 0x578cd0, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x578ca8 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x578ca8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x980b7a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x578ca8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000002b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x578ca8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x578ca8 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000083, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x578cac | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x578cb0 | 38 |
| expr_77 | ExprNode | None (ram, 0x578cd0, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x578cbc | 39 |
| expr_79 | ExprNode | (unique, 0x100000cb, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x578cbc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 2) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x578cbc | 41 |
| expr_83 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x980b7a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x578cbc | 42 |
| expr_85 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000003b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x578cbc | 43 |
| expr_87 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x578cbc | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009b, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x578cbc | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000cb, 2), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | store | 0x578cc0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x578cc0 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_96 | StmtNode | store | 0x578cc4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x578cc4 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x578cc8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | store | 0x578ccc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x578ccc | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbe, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x578cd0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_108 | StmtNode | return | 0x578cdc | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x578cdc | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578c34 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0x9807f6, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0x9807f6, 8) | inferred |
| 1 | 0x578c40 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x578c40 | (unique, 0x100000d5, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100000d5, 8) | (register, 0x40b0, 8) | inferred |
| 3 | 0x578c44 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x578c44 | (register, 0x40b0, 8) = phi((unique, 0x100000d5, 8), (unique, 0x100000dd, 8)) | (register, 0x40b0, 8) | (unique, 0x100000d5, 8), (unique, 0x100000dd, 8) | inferred |
| 5 | 0x578c48 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x100000e5, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x100000e5, 8) | inferred |
| 6 | 0x578c48 | (unique, 0x100000e5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100000e5, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 7 | 0x578c4c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 8 | 0x578c50 | if ((register, 0x108, 1)) goto (ram, 0x578c7c, 1) |  | (ram, 0x578c7c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x578c54 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 10 | 0x578c5c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 11 | 0x578c64 | (unique, 0x2400, 1) = int_sless((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0x2400, 1) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x578c64 | if ((unique, 0x2400, 1)) goto (ram, 0x578c44, 1) |  | (ram, 0x578c44, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x578c64 | (unique, 0x100000dd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000dd, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x578c68 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 15 | 0x578c68 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 16 | 0x578c6c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2d, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x578c70 | if ((register, 0x108, 1)) goto (ram, 0x578c80, 1) |  | (ram, 0x578c80, 1), (register, 0x108, 1) | inferred |
| 18 | 0x578c74 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x578c78 | branch((ram, 0x578cd0, 1)) |  | (ram, 0x578cd0, 1) | inferred |
| 20 | 0x578c80 | (register, 0x4040, 8) = phi((unique, 0x100000dd, 8), (register, 0x40b0, 8)) | (register, 0x4040, 8) | (unique, 0x100000dd, 8), (register, 0x40b0, 8) | inferred |
| 21 | 0x578c88 | (unique, 0x7c400, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 22 | 0x578c88 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 23 | 0x578c88 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 24 | 0x578c88 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 25 | 0x578c94 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x980b7a, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x980b7a, 8) | inferred |
| 26 | 0x578c94 | (register, 0x4058, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x6, 8)) | (register, 0x4058, 8) | (unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 27 | 0x578c98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 28 | 0x578c98 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 29 | 0x578c9c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x578ca0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 31 | 0x578ca4 | if ((register, 0x108, 1)) goto (ram, 0x578cd0, 1) |  | (ram, 0x578cd0, 1), (register, 0x108, 1) | inferred |
| 32 | 0x578ca8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x578ca8 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x980b7a, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x980b7a, 8) | inferred |
| 34 | 0x578ca8 | (unique, 0x1000007b, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 35 | 0x578ca8 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 36 | 0x578ca8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000083, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000083, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 37 | 0x578cac | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 38 | 0x578cb0 | if ((register, 0x108, 1)) goto (ram, 0x578cd0, 1) |  | (ram, 0x578cd0, 1), (register, 0x108, 1) | inferred |
| 39 | 0x578cbc | (unique, 0x100000cb, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000cb, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x578cbc | (register, 0x4040, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 2) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x578cbc | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x980b7a, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x980b7a, 8) | inferred |
| 42 | 0x578cbc | (unique, 0x10000093, 8) = ptradd((unique, 0x1000003b, 8), (register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000003b, 8), (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 43 | 0x578cbc | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 44 | 0x578cbc | (unique, 0xbc00, 8) = ptradd((unique, 0x1000009b, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009b, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 45 | 0x578cbc | (unique, 0x4a100, 1) = subpiece((unique, 0x100000cb, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000cb, 2), (const, 0x0, 4) | inferred |
| 46 | 0x578cc0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 47 | 0x578cc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 48 | 0x578cc4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 49 | 0x578cc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 50 | 0x578cc8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x578ccc | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 52 | 0x578ccc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbe, 8) | inferred |
| 53 | 0x578cd0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 54 | 0x578cdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x578cdc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x578c20\n0x578c40"]
    BB1["Block 1\n0x578c44\n0x578c50"]
    BB2["Block 2\n0x578c54\n0x578c64"]
    BB3["Block 3\n0x578c68\n0x578c70"]
    BB4["Block 4\n0x578c80\n0x578ca4"]
    BB5["Block 5\n0x578ca8\n0x578cb0"]
    BB6["Block 6\n0x578cb4\n0x578ccc"]
    BB7["Block 7\n0x578c74\n0x578c78"]
    BB8["Block 8\n0x578cd0\n0x578cdc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578c20 | 0x578c40 | 0 | 1 |
| 1 | 0x578c44 | 0x578c50 | 2 | 2 |
| 2 | 0x578c54 | 0x578c64 | 1 | 2 |
| 3 | 0x578c68 | 0x578c70 | 1 | 2 |
| 4 | 0x578c80 | 0x578ca4 | 2 | 2 |
| 5 | 0x578ca8 | 0x578cb0 | 1 | 2 |
| 6 | 0x578cb4 | 0x578ccc | 1 | 1 |
| 7 | 0x578c74 | 0x578c78 | 1 | 1 |
| 8 | 0x578cd0 | 0x578cdc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x578c20\n0x578c43"]
    BB1["Block 1\n0x578c44\n0x578c53"]
    BB2["Block 2\n0x578c54\n0x578c67"]
    BB3["Block 3\n0x578c68\n0x578c73"]
    BB4["Block 4\n0x578c74\n0x578c7b"]
    BB5["Block 5\n0x578c7c\n0x578c7f"]
    BB6["Block 6\n0x578c80\n0x578ca7"]
    BB7["Block 7\n0x578ca8\n0x578cb3"]
    BB8["Block 8\n0x578cb4\n0x578ccf"]
    BB9["Block 9\n0x578cd0\n0x578cdf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578c20 | 0x578c43 | 9 |
| 1 | 0x578c44 | 0x578c53 | 4 |
| 2 | 0x578c54 | 0x578c67 | 5 |
| 3 | 0x578c68 | 0x578c73 | 3 |
| 4 | 0x578c74 | 0x578c7b | 2 |
| 5 | 0x578c7c | 0x578c7f | 1 |
| 6 | 0x578c80 | 0x578ca7 | 10 |
| 7 | 0x578ca8 | 0x578cb3 | 3 |
| 8 | 0x578cb4 | 0x578ccf | 7 |
| 9 | 0x578cd0 | 0x578cdf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 1 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | HashKey | typedef uint32 dword |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVoiceAndTypeForSpecialPed["GetVoiceAndTypeForSpecialPed"]
    GetUppercaseKey_callee["GetUppercaseKey"]
    GetVoiceAndTypeForSpecialPed -->|"call"| GetUppercaseKey_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x578c48` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8768f0` | — | — | INDIRECTION | No | Yes |
| `0x8c8078` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedSpeechAudioEntity::GetVoiceAndTypeForSpecialPed | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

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
