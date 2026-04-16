# Function: `FindMaximumSpeedToStopAtStations`

> **Qualified Name:** `CTrain::FindMaximumSpeedToStopAtStations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a1f88` |
| **Signature** | `bool FindMaximumSpeedToStopAtStations(CTrain * this, float * pMaxSpeed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x7a1f88` .. `0x7a208b` |

## Function Metadata

**Comment:**

train.cpp:1791
DWARF DIE: 1193b3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool FindMaximumSpeedToStopAtStations(CTrain * this, float * pMaxSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a1f88
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: bool FindMaximumSpeedToStopAtStations(CTrain * this, float * pMaxSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float * | float
 * TYPE: CTrain * | CTrain
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:1791
   DWARF DIE: 1193b3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool FindMaximumSpeedToStopAtStations(CTrain * this, float * pMaxSpeed)
    */

bool __thiscall CTrain::FindMaximumSpeedToStopAtStations(CTrain *this,float *pMaxSpeed)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float MinDistToStation@[DW_OP_constu: 1176256512;
                       DW_OP_stack_value]
                       Unresolved local var: float DistToStation@[???] */
  *pMaxSpeed = 50.0;
  if (this->TrainType != '\0') {
    return false;
  }
  fVar2 = 10000.0;
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Station@[???] */
    for (fVar3 = (StationDist[lVar1] - this->PositionOnTrack) +
                 *(float *)(&DAT_00861ec8 + (ulong)(((ushort)this->m_nTrainFlags & 0x40) == 0) * 4);
        TotalLengthOfTrack[0] * 0.5 < fVar3; fVar3 = fVar3 - TotalLengthOfTrack[0]) {
    }
    for (; fVar3 < TotalLengthOfTrack[0] * -0.5; fVar3 = fVar3 + TotalLengthOfTrack[0]) {
    }
    if (((ushort)this->m_nTrainFlags >> 6 & 1) == 0) {
      if (fVar3 < 0.0) {
        fVar2 = (float)NEON_fminnm(fVar2,-fVar3);
      }
    }
    else if (0.0 < fVar3) {
      fVar2 = (float)NEON_fminnm(fVar3,fVar2);
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 6);
  if (500.0 <= fVar2) {
    fVar3 = 100000.0;
  }
  else {
    fVar3 = 50.0 - ((500.0 - fVar2) / 500.0) * 50.0;
  }
  *pMaxSpeed = fVar3;
  return fVar2 < 5.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a1f8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x42480000, 4)` | Store value to memory address |
| 1 | `0x7a1f8c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7a1f90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7a1f90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x778, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a1f94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x7a1f94` | **CBRANCH** | `` | `(ram, 0x7a1fa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a1f9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x7a1f9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x7a1f9c` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |
| 9 | `0x7a1fa0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x7a1fa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a1fb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000032, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 12 | `0x7a1fb0` | **INT_AND** | `(unique, 0x10000032, 2)` | `(unique, 0x10000080, 2), (const, 0x40, 2)` | Bitwise AND |
| 13 | `0x7a1fb0` | **CAST** | `(unique, 0x10000080, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 14 | `0x7a1fb4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x7a1fb8` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 16 | `0x7a1fb8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000048, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7a1fb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 18 | `0x7a1fb8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x861ec8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a1fb8` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 20 | `0x7a1fc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x7a1fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a1fd0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xdb3048, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 23 | `0x7a1fd4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 24 | `0x7a1fe0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x7a1fe4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xdb3048, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 26 | `0x7a1fe8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 27 | `0x7a1fe8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7a1fe8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7a1fe8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xdb3030, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a1fe8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000050, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7a1fec` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 32 | `0x7a1ff0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 33 | `0x7a1ff8` | **FLOAT_LESS** | `(unique, 0x1000007c, 1)` | `(register, 0x5080, 4), (unique, 0x10000078, 4)` | Floating-point less-than |
| 34 | `0x7a1ff8` | **CBRANCH** | `` | `(ram, 0x7a2010, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7a1ff8` | **MULTIEQUAL** | `(unique, 0x10000078, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7a1ffc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x10000078, 4), (ram, 0xdb3048, 4)` | Floating-point subtraction |
| 37 | `0x7a200c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (ram, 0xdb3048, 4)` | Floating-point addition |
| 38 | `0x7a2010` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000078, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7a2010` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 40 | `0x7a2014` | **CBRANCH** | `` | `(ram, 0x7a200c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7a2018` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000019, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 42 | `0x7a2018` | **CBRANCH** | `` | `(ram, 0x7a2030, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7a2018` | **INT_RIGHT** | `(unique, 0x10000017, 2)` | `(unique, 0x1000008a, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x7a2018` | **INT_AND** | `(unique, 0x10000019, 2)` | `(unique, 0x10000017, 2), (const, 0x1, 2)` | Bitwise AND |
| 45 | `0x7a2018` | **CAST** | `(unique, 0x1000008a, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 46 | `0x7a201c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 47 | `0x7a2020` | **CBRANCH** | `` | `(ram, 0x7a203c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7a2024` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point negation (unary minus) |
| 49 | `0x7a2028` | **CALLOTHER** | `(unique, 0x10000090, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x7a2028` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| 51 | `0x7a202c` | **BRANCH** | `` | `(ram, 0x7a203c, 1)` | Unconditional jump to target address |
| 52 | `0x7a2034` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 53 | `0x7a2034` | **CBRANCH** | `` | `(ram, 0x7a203c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7a2038` | **CALLOTHER** | `(unique, 0x1000008c, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x7a2038` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| 56 | `0x7a203c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x7a203c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7a2040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x6, 8)` | Integer inequality comparison (!=) |
| 59 | `0x7a2044` | **CBRANCH** | `` | `(ram, 0x7a1fe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7a2050` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43fa0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 61 | `0x7a2054` | **CBRANCH** | `` | `(ram, 0x7a2070, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7a2060` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x43fa0000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 63 | `0x7a2064` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 64 | `0x7a2068` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 65 | `0x7a2068` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x42480000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 66 | `0x7a206c` | **BRANCH** | `` | `(ram, 0x7a2078, 1)` | Unconditional jump to target address |
| 67 | `0x7a2074` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x47c35000, 4)` | Direct copy/assignment of a value |
| 68 | `0x7a2078` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 69 | `0x7a2078` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7a2078` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7a2080` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 72 | `0x7a2088` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x7a2088` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 74 | `0x7a2088` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMaxSpeed | (register, 0x4008, 8) | ? | — | 2 | 239 | 237 |
| this | (register, 0x4000, 8) | ? | — | 501 | 503 | 2 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 181 | 387 | 206 |
| lVar1 | (register, 0x4040, 8) | ? | — | 181 | 504 | 323 |
| lVar1 | (register, 0x4040, 8) | ? | — | 77 | 387 | 310 |
| fVar2 | (register, 0x5000, 4) | ? | — | 225 | 471 | 246 |
| fVar2 | (register, 0x5000, 4) | ? | — | 176 | 392 | 216 |
| fVar2 | (register, 0x5000, 4) | ? | — | 391 | 514 | 123 |
| fVar2 | (register, 0x5000, 4) | ? | — | 391 | 513 | 122 |
| fVar2 | (register, 0x5000, 4) | ? | — | 69 | 392 | 323 |
| fVar3 | (unique, 0x10000078, 4) | ? | — | 113 | 505 | 392 |
| fVar3 | (register, 0x5020, 4) | ? | — | 239 | 393 | 154 |
| fVar3 | (register, 0x5020, 4) | ? | — | 236 | 393 | 157 |
| fVar3 | (register, 0x5020, 4) | ? | — | 263 | 393 | 130 |
| fVar3 | (register, 0x50c0, 4) | ? | — | 171 | 453 | 282 |
| fVar3 | (register, 0x50c0, 4) | ? | — | 285 | 410 | 125 |
| fVar3 | (register, 0x50c0, 4) | ? | — | 95 | 505 | 410 |
| fVar3 | (register, 0x50c0, 4) | ? | — | 115 | 505 | 390 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMaxSpeed | float * | 1 |
| this | CTrain * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x7a1fe8 | PTRADD@0x7a1fe8, INT_ADD@0x7a203c |
| fVar2 | (register, 0x5000, 4) | 0x7a203c | MULTIEQUAL@0x7a1fe8, FLOAT_LESSEQUAL@0x7a2050, FLOAT_SUB@0x7a2060, FLOAT_LESS@0x7a2080 |
| fVar2 | (register, 0x5000, 4) | 0x7a1fe8 | CALLOTHER@0x7a2038, CALLOTHER@0x7a2028, MULTIEQUAL@0x7a203c, MULTIEQUAL@0x7a203c |
| fVar3 | (unique, 0x10000078, 4) | 0x7a1ff8 | FLOAT_LESS@0x7a1ff8, FLOAT_SUB@0x7a1ffc, MULTIEQUAL@0x7a2010 |
| fVar3 | (register, 0x5020, 4) | 0x7a2078 | STORE@0x7a2078 |
| fVar3 | (register, 0x50c0, 4) | 0x7a2010 | FLOAT_LESS@0x7a2010, FLOAT_LESS@0x7a2034, CALLOTHER@0x7a2038, FLOAT_LESS@0x7a201c, FLOA... |

### SSA Def-Use Graph

Nodes: 18 | Edges: 52

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a1f88 | — |
| block_1 | BlockNode | B1 | 0x7a1fa0 | — |
| block_2 | BlockNode | B2 | 0x7a1fe8 | — |
| block_3 | BlockNode | B3 | 0x7a1ff8 | — |
| block_4 | BlockNode | B4 | 0x7a1ffc | — |
| block_5 | BlockNode | B5 | 0x7a2010 | — |
| block_6 | BlockNode | B6 | 0x7a2018 | — |
| block_7 | BlockNode | B7 | 0x7a2030 | — |
| block_8 | BlockNode | B8 | 0x7a2038 | — |
| block_9 | BlockNode | B9 | 0x7a201c | — |
| block_10 | BlockNode | B10 | 0x7a2024 | — |
| block_11 | BlockNode | B11 | 0x7a203c | — |
| block_12 | BlockNode | B12 | 0x7a2048 | — |
| block_13 | BlockNode | B13 | 0x7a2070 | — |
| block_14 | BlockNode | B14 | 0x7a2058 | — |
| block_15 | BlockNode | B15 | 0x7a2078 | — |
| block_16 | BlockNode | B16 | 0x7a200c | — |
| block_17 | BlockNode | B17 | 0x7a1f98 | — |
| stmt_0 | StmtNode | store | 0x7a1f8c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x42480000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a1f8c | 1 |
| expr_3 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7a1f90 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a1f90 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x778, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a1f94 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7a1f94 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a1fa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | return | 0x7a1f9c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a1f9c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a1f9c | 8 |
| expr_17 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7a1fa0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a1fa0 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a1fb0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x10000032, 2), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a1fb0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 2) (unique, 0x10000080, 2), (const, 0x40, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a1fb0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000080, 2) (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a1fb4 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a1fb8 | 15 |
| expr_31 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a1fb8 | 16 |
| expr_33 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000048, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_34 | StmtNode | load | 0x7a1fb8 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a1fb8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x861ec8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a1fb8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7a1fc8 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a1fc8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x760, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a1fd0 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (ram, 0xdb3048, 4), (const, 0x3f000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a1fd4 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x461c4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a1fe0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a1fe4 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (ram, 0xdb3048, 4), (const, 0xbf000000, 4) | — | — |
| stmt_52 | StmtNode | load | 0x7a1fe8 | 26 |
| expr_53 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a1fe8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a1fe8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a1fe8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xdb3030, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a1fe8 | 30 |
| expr_61 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000050, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x7a1fec | 31 |
| expr_63 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a1ff0 | 32 |
| expr_65 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a1ff8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007c, 1) (register, 0x5080, 4), (unique, 0x10000078, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7a1ff8 | 34 |
| expr_69 | ExprNode | None (ram, 0x7a2010, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a1ff8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000078, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a1ffc | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000078, 4), (ram, 0xdb3048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a200c | 37 |
| expr_75 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (ram, 0xdb3048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a2010 | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000078, 4), (register, 0x50c0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a2010 | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7a2014 | 40 |
| expr_81 | ExprNode | None (ram, 0x7a200c, 1), (register, 0x100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a2018 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000019, 2), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x7a2018 | 42 |
| expr_85 | ExprNode | None (ram, 0x7a2030, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a2018 | 43 |
| expr_87 | ExprNode | (unique, 0x10000017, 2) (unique, 0x1000008a, 2), (const, 0x6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a2018 | 44 |
| expr_89 | ExprNode | (unique, 0x10000019, 2) (unique, 0x10000017, 2), (const, 0x1, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a2018 | 45 |
| expr_91 | ExprNode | (unique, 0x1000008a, 2) (unique, 0x4a500, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a201c | 46 |
| expr_93 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x7a2020 | 47 |
| expr_95 | ExprNode | None (ram, 0x7a203c, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a2024 | 48 |
| expr_97 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_98 | StmtNode | call | 0x7a2028 | 49 |
| expr_99 | ExprNode | (unique, 0x10000090, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x7a2028 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (unique, 0x10000090, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7a202c | 51 |
| expr_103 | ExprNode | None (ram, 0x7a203c, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a2034 | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x50c0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7a2034 | 53 |
| expr_107 | ExprNode | None (ram, 0x7a203c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | call | 0x7a2038 | 54 |
| expr_109 | ExprNode | (unique, 0x1000008c, 4) (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x7a2038 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (unique, 0x1000008c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a203c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a203c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x7a2040 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x6, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x7a2044 | 59 |
| expr_119 | ExprNode | None (ram, 0x7a1fe8, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a2050 | 60 |
| expr_121 | ExprNode | (register, 0x100, 1) (const, 0x43fa0000, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7a2054 | 61 |
| expr_123 | ExprNode | None (ram, 0x7a2070, 1), (register, 0x100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a2060 | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (const, 0x43fa0000, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a2064 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a2068 | 64 |
| expr_129 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a2068 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x42480000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7a206c | 66 |
| expr_133 | ExprNode | None (ram, 0x7a2078, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a2074 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x47c35000, 4) | — | — |
| stmt_136 | StmtNode | store | 0x7a2078 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a2078 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a2078 | 70 |
| expr_141 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4), (const, 0xef, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a2080 | 71 |
| expr_143 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_144 | StmtNode | return | 0x7a2088 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a2088 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a2088 | 74 |
| expr_149 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a1f8c | *((register, 0x4008, 8)) = (const, 0x42480000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x42480000, 4) | exact |
| 1 | 0x7a1f8c | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x2, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x2, 4) | inferred |
| 2 | 0x7a1f90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7a1f90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x778, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x778, 8) | inferred |
| 4 | 0x7a1f94 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7a1f94 | if ((unique, 0x31500, 1)) goto (ram, 0x7a1fa0, 1) |  | (ram, 0x7a1fa0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x7a1f9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x7a1f9c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x7a1f9c | (ram, 0xdb3048, 4) = copy((ram, 0xdb3048, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4) | inferred |
| 9 | 0x7a1fa0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x7a1fa0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 11 | 0x7a1fb0 | (register, 0x108, 1) = int_equal((unique, 0x10000032, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000032, 2), (const, 0x0, 2) | inferred |
| 12 | 0x7a1fb0 | (unique, 0x10000032, 2) = int_and((unique, 0x10000080, 2), (const, 0x40, 2)) | (unique, 0x10000032, 2) | (unique, 0x10000080, 2), (const, 0x40, 2) | inferred |
| 13 | 0x7a1fb0 | (unique, 0x10000080, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000080, 2) | (unique, 0x4a500, 2) | inferred |
| 14 | 0x7a1fb4 | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 15 | 0x7a1fb8 | (unique, 0x1a5400, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 16 | 0x7a1fb8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000048, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000048, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 17 | 0x7a1fb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 18 | 0x7a1fb8 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x861ec8, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x861ec8, 8) | inferred |
| 19 | 0x7a1fb8 | (unique, 0x10000082, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000082, 8) | (unique, 0x1a5600, 8) | inferred |
| 20 | 0x7a1fc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x7a1fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 22 | 0x7a1fd0 | (register, 0x5080, 4) = float_mult((ram, 0xdb3048, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (ram, 0xdb3048, 4), (const, 0x3f000000, 4) | inferred |
| 23 | 0x7a1fd4 | (register, 0x5000, 4) = copy((const, 0x461c4000, 4)) | (register, 0x5000, 4) | (const, 0x461c4000, 4) | inferred |
| 24 | 0x7a1fe0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x7a1fe4 | (register, 0x50a0, 4) = float_mult((ram, 0xdb3048, 4), (const, 0xbf000000, 4)) | (register, 0x50a0, 4) | (ram, 0xdb3048, 4), (const, 0xbf000000, 4) | inferred |
| 26 | 0x7a1fe8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 27 | 0x7a1fe8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x7a1fe8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x7a1fe8 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3030, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xdb3030, 8) | inferred |
| 30 | 0x7a1fe8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000050, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7a1fec | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x7a1ff0 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x7a1ff8 | (unique, 0x1000007c, 1) = float_less((register, 0x5080, 4), (unique, 0x10000078, 4)) | (unique, 0x1000007c, 1) | (register, 0x5080, 4), (unique, 0x10000078, 4) | inferred |
| 34 | 0x7a1ff8 | if ((unique, 0x1000007c, 1)) goto (ram, 0x7a2010, 1) |  | (ram, 0x7a2010, 1), (unique, 0x1000007c, 1) | inferred |
| 35 | 0x7a1ff8 | (unique, 0x10000078, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x10000078, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 36 | 0x7a1ffc | (register, 0x50c0, 4) = float_sub((unique, 0x10000078, 4), (ram, 0xdb3048, 4)) | (register, 0x50c0, 4) | (unique, 0x10000078, 4), (ram, 0xdb3048, 4) | inferred |
| 37 | 0x7a200c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (ram, 0xdb3048, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (ram, 0xdb3048, 4) | inferred |
| 38 | 0x7a2010 | (register, 0x50c0, 4) = phi((unique, 0x10000078, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x10000078, 4), (register, 0x50c0, 4) | inferred |
| 39 | 0x7a2010 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 40 | 0x7a2014 | if ((register, 0x100, 1)) goto (ram, 0x7a200c, 1) |  | (ram, 0x7a200c, 1), (register, 0x100, 1) | inferred |
| 41 | 0x7a2018 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000019, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000019, 2), (const, 0x0, 2) | inferred |
| 42 | 0x7a2018 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a2030, 1) |  | (ram, 0x7a2030, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x7a2018 | (unique, 0x10000017, 2) = int_right((unique, 0x1000008a, 2), (const, 0x6, 4)) | (unique, 0x10000017, 2) | (unique, 0x1000008a, 2), (const, 0x6, 4) | inferred |
| 44 | 0x7a2018 | (unique, 0x10000019, 2) = int_and((unique, 0x10000017, 2), (const, 0x1, 2)) | (unique, 0x10000019, 2) | (unique, 0x10000017, 2), (const, 0x1, 2) | inferred |
| 45 | 0x7a2018 | (unique, 0x1000008a, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000008a, 2) | (unique, 0x4a500, 2) | inferred |
| 46 | 0x7a201c | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 47 | 0x7a2020 | if ((register, 0x100, 1)) goto (ram, 0x7a203c, 1) |  | (ram, 0x7a203c, 1), (register, 0x100, 1) | inferred |
| 48 | 0x7a2024 | (register, 0x50c0, 4) = float_neg((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 49 | 0x7a2028 | (unique, 0x10000090, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x10000090, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 50 | 0x7a2028 | (register, 0x5000, 4) = cast((unique, 0x10000090, 4)) | (register, 0x5000, 4) | (unique, 0x10000090, 4) | inferred |
| 51 | 0x7a202c | branch((ram, 0x7a203c, 1)) |  | (ram, 0x7a203c, 1) | inferred |
| 52 | 0x7a2034 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 53 | 0x7a2034 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a203c, 1) |  | (ram, 0x7a203c, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x7a2038 | (unique, 0x1000008c, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x1000008c, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x7a2038 | (register, 0x5000, 4) = cast((unique, 0x1000008c, 4)) | (register, 0x5000, 4) | (unique, 0x1000008c, 4) | inferred |
| 56 | 0x7a203c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 57 | 0x7a203c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 58 | 0x7a2040 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x6, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x6, 8) | inferred |
| 59 | 0x7a2044 | if ((register, 0x108, 1)) goto (ram, 0x7a1fe8, 1) |  | (ram, 0x7a1fe8, 1), (register, 0x108, 1) | inferred |
| 60 | 0x7a2050 | (register, 0x100, 1) = float_lessequal((const, 0x43fa0000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x43fa0000, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x7a2054 | if ((register, 0x100, 1)) goto (ram, 0x7a2070, 1) |  | (ram, 0x7a2070, 1), (register, 0x100, 1) | inferred |
| 62 | 0x7a2060 | (register, 0x5060, 4) = float_sub((const, 0x43fa0000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (const, 0x43fa0000, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x7a2064 | (register, 0x5020, 4) = float_div((register, 0x5060, 4), (const, 0x43fa0000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x43fa0000, 4) | inferred |
| 64 | 0x7a2068 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x42480000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 65 | 0x7a2068 | (register, 0x5020, 4) = float_sub((const, 0x42480000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x42480000, 4), (unique, 0x190f00, 4) | inferred |
| 66 | 0x7a206c | branch((ram, 0x7a2078, 1)) |  | (ram, 0x7a2078, 1) | inferred |
| 67 | 0x7a2074 | (register, 0x5020, 4) = copy((const, 0x47c35000, 4)) | (register, 0x5020, 4) | (const, 0x47c35000, 4) | inferred |
| 68 | 0x7a2078 | *((register, 0x4008, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | exact |
| 69 | 0x7a2078 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x7a2078 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0xef, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0xef, 4) | inferred |
| 71 | 0x7a2080 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 72 | 0x7a2088 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x7a2088 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 74 | 0x7a2088 | (ram, 0xdb3048, 4) = copy((ram, 0xdb3048, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7a1f88\n0x7a1f94"]
    BB1["Block 1\n0x7a1fa0\n0x7a1fe4"]
    BB2["Block 2\n0x7a1fe8\n0x7a1ff8"]
    BB3["Block 3\n0x7a1ff8\n0x7a1ff8"]
    BB4["Block 4\n0x7a1ffc\n0x7a2004"]
    BB5["Block 5\n0x7a2010\n0x7a2014"]
    BB6["Block 6\n0x7a2018\n0x7a2018"]
    BB7["Block 7\n0x7a2030\n0x7a2034"]
    BB8["Block 8\n0x7a2038\n0x7a2038"]
    BB9["Block 9\n0x7a201c\n0x7a2020"]
    BB10["Block 10\n0x7a2024\n0x7a202c"]
    BB11["Block 11\n0x7a203c\n0x7a2044"]
    BB12["Block 12\n0x7a2048\n0x7a2054"]
    BB13["Block 13\n0x7a2070\n0x7a2074"]
    BB14["Block 14\n0x7a2058\n0x7a206c"]
    BB15["Block 15\n0x7a2078\n0x7a2088"]
    BB16["Block 16\n0x7a200c\n0x7a200c"]
    BB17["Block 17\n0x7a1f98\n0x7a1f9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a1f88 | 0x7a1f94 | 0 | 2 |
| 1 | 0x7a1fa0 | 0x7a1fe4 | 1 | 1 |
| 2 | 0x7a1fe8 | 0x7a1ff8 | 2 | 1 |
| 3 | 0x7a1ff8 | 0x7a1ff8 | 2 | 2 |
| 4 | 0x7a1ffc | 0x7a2004 | 1 | 1 |
| 5 | 0x7a2010 | 0x7a2014 | 2 | 2 |
| 6 | 0x7a2018 | 0x7a2018 | 1 | 2 |
| 7 | 0x7a2030 | 0x7a2034 | 1 | 2 |
| 8 | 0x7a2038 | 0x7a2038 | 1 | 1 |
| 9 | 0x7a201c | 0x7a2020 | 1 | 2 |
| 10 | 0x7a2024 | 0x7a202c | 1 | 1 |
| 11 | 0x7a203c | 0x7a2044 | 4 | 2 |
| 12 | 0x7a2048 | 0x7a2054 | 1 | 2 |
| 13 | 0x7a2070 | 0x7a2074 | 1 | 1 |
| 14 | 0x7a2058 | 0x7a206c | 1 | 1 |
| 15 | 0x7a2078 | 0x7a2088 | 2 | 0 |
| 16 | 0x7a200c | 0x7a200c | 1 | 1 |
| 17 | 0x7a1f98 | 0x7a1f9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7a1f88\n0x7a1f97"]
    BB1["Block 1\n0x7a1f98\n0x7a1f9f"]
    BB2["Block 2\n0x7a1fa0\n0x7a1fe7"]
    BB3["Block 3\n0x7a1fe8\n0x7a1ffb"]
    BB4["Block 4\n0x7a1ffc\n0x7a2007"]
    BB5["Block 5\n0x7a2008\n0x7a200b"]
    BB6["Block 6\n0x7a200c\n0x7a200f"]
    BB7["Block 7\n0x7a2010\n0x7a2017"]
    BB8["Block 8\n0x7a2018\n0x7a201b"]
    BB9["Block 9\n0x7a201c\n0x7a2023"]
    BB10["Block 10\n0x7a2024\n0x7a202f"]
    BB11["Block 11\n0x7a2030\n0x7a2037"]
    BB12["Block 12\n0x7a2038\n0x7a203b"]
    BB13["Block 13\n0x7a203c\n0x7a2047"]
    BB14["Block 14\n0x7a2048\n0x7a2057"]
    BB15["Block 15\n0x7a2058\n0x7a206f"]
    BB16["Block 16\n0x7a2070\n0x7a2077"]
    BB17["Block 17\n0x7a2078\n0x7a208b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a1f88 | 0x7a1f97 | 4 |
| 1 | 0x7a1f98 | 0x7a1f9f | 2 |
| 2 | 0x7a1fa0 | 0x7a1fe7 | 18 |
| 3 | 0x7a1fe8 | 0x7a1ffb | 5 |
| 4 | 0x7a1ffc | 0x7a2007 | 3 |
| 5 | 0x7a2008 | 0x7a200b | 1 |
| 6 | 0x7a200c | 0x7a200f | 1 |
| 7 | 0x7a2010 | 0x7a2017 | 2 |
| 8 | 0x7a2018 | 0x7a201b | 1 |
| 9 | 0x7a201c | 0x7a2023 | 2 |
| 10 | 0x7a2024 | 0x7a202f | 3 |
| 11 | 0x7a2030 | 0x7a2037 | 2 |
| 12 | 0x7a2038 | 0x7a203b | 1 |
| 13 | 0x7a203c | 0x7a2047 | 3 |
| 14 | 0x7a2048 | 0x7a2057 | 4 |
| 15 | 0x7a2058 | 0x7a206f | 6 |
| 16 | 0x7a2070 | 0x7a2077 | 2 |
| 17 | 0x7a2078 | 0x7a208b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 5 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMaxSpeed | float * |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindMaximumSpeedToStopAtStations["FindMaximumSpeedToStopAtStations"]
    None_callee[""]
    FindMaximumSpeedToStopAtStations -->|"call"| None_callee
    None_callee[""]
    FindMaximumSpeedToStopAtStations -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a2028` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a2038` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8855f0` | — | — | INDIRECTION | No | Yes |
| `0x906028` | — | — | DATA | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
