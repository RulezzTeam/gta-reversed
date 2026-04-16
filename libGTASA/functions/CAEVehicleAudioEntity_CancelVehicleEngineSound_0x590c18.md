# Function: `CancelVehicleEngineSound`

> **Qualified Name:** `CAEVehicleAudioEntity::CancelVehicleEngineSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590c18` |
| **Signature** | `void CancelVehicleEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x590c18` .. `0x590cf7` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:3883
DWARF DIE: 919d81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CancelVehicleEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x590c18
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void CancelVehicleEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CAESound * * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: short | short
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 */

/* AEVehicleAudioEntity.cpp:3883
   DWARF DIE: 919d81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CancelVehicleEngineSound(CAEVehicleAudioEntity * this, Int16
   SoundType) */

void __thiscall
CAEVehicleAudioEntity::CancelVehicleEngineSound(CAEVehicleAudioEntity *this,Int16 SoundType)

{
  CAESound **ppCVar1;
  short sVar2;
  uint32 uVar3;
  CAESound *this_00;
  Int16 IVar4;
  float fVar5;
  
                    /* Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
  this_00 = this->m_EngineSounds[SoundType].SoundPtr;
  if (this_00 == (CAESound *)0x0) {
    IVar4 = -1;
  }
  else {
                    /* Begin: inline Int16 GetLength(CAESound * this) */
    IVar4 = this_00->m_nLength;
  }
  if ((ushort)SoundType < 0xc) {
    if (this_00 != (CAESound *)0x0) {
      ppCVar1 = &this->m_EngineSounds[SoundType].SoundPtr;
      CAESound::SetIndividualEnvironment(this_00,4,0);
      CAESound::StopSound(*ppCVar1);
      *ppCVar1 = (CAESound *)0x0;
    }
    if (SoundType == 4) {
      sVar2 = this->m_ACPlayPositionThisFrame;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->m_ACPlayPositionWhenStopped = sVar2;
      uVar3 = CTimer::m_snTimeInMilliseconds;
      this->m_ACPlayPositionThisFrame = -1;
      this->m_ACPlayPositionLastFrame = -1;
      this->m_TimeACStopped = uVar3;
      if (IVar4 < 1) {
        IVar4 = 0;
      }
      else {
        fVar5 = (float)NEON_fminnm((float)(int)sVar2 / (float)(int)IVar4,0x3f800000);
        IVar4 = 0;
        if (0.0 <= fVar5) {
          IVar4 = (Int16)(int)(fVar5 * 100.0);
        }
      }
      this->m_ACPlayPercentWhenStopped = IVar4;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590c30` | **INT_SEXT** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x590c30` | **INT_SEXT** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x590c34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x590c34` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x590c34` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000005e, 8), (unique, 0x10000046, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x590c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x590c38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x590c38` | **CBRANCH** | `` | `(ram, 0x590c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x590c3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x590c3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x590c40` | **BRANCH** | `` | `(ram, 0x590c48, 1)` | Unconditional jump to target address |
| 11 | `0x590c44` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 12 | `0x590c48` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(unique, 0x4a500, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x590c50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000f0, 2), (const, 0xc, 2)` | Unsigned integer less-than (<) |
| 14 | `0x590c50` | **CBRANCH** | `` | `(ram, 0x590ce8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x590c50` | **CAST** | `(unique, 0x100000f0, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 16 | `0x590c54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x590c54` | **CBRANCH** | `` | `(ram, 0x590c74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x590c60` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x590c60` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000007e, 8), (unique, 0x1000004e, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x590c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x590c64` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 22 | `0x590c64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x590c68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 24 | `0x590c6c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x590c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x590c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x590c70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x590c74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x590c78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 30 | `0x590c7c` | **CBRANCH** | `` | `(ram, 0x590ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x590c80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x590c80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x590c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 34 | `0x590c90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x590c90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x590c90` | **COPY** | `(unique, 0x100000e6, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 37 | `0x590c98` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40a8, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x590ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0xffff, 2)` | Store value to memory address |
| 39 | `0x590ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x590ca0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x590ca0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x590ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000de, 8), (const, 0xffff, 2)` | Store value to memory address |
| 43 | `0x590ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e6, 4)` | Store value to memory address |
| 44 | `0x590ca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x590ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x590ca8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 47 | `0x590ca8` | **CBRANCH** | `` | `(ram, 0x590ce0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x590cac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 49 | `0x590cb4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x590cbc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 51 | `0x590cc4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 52 | `0x590cc8` | **CALLOTHER** | `(unique, 0x100000f2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 53 | `0x590cc8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| 54 | `0x590ccc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 55 | `0x590cd0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 56 | `0x590cd0` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x590cd4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 58 | `0x590cd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x590cd8` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 60 | `0x590cd8` | **COPY** | `(unique, 0x100000ec, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 61 | `0x590cd8` | **COPY** | `(unique, 0x100000ee, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 62 | `0x590ce0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 63 | `0x590ce0` | **COPY** | `(unique, 0x100000ea, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 64 | `0x590ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 65 | `0x590ce4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100000ea, 2), (unique, 0x100000ec, 2), (unique, 0x100000ee...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x590ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x590ce4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x590ce8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x590cf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x590cf4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 570 | 586 | 16 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 76 | 584 | 508 |
| this_00 | (register, 0x4000, 8) | ? | — | 39 | 572 | 533 |
| IVar4 | (unique, 0x4a500, 2) | ? | — | 43 | 489 | 446 |
| IVar4 | (unique, 0x100000ea, 2) | ? | — | 549 | 589 | 40 |
| IVar4 | (unique, 0x100000ec, 2) | ? | — | 549 | 590 | 41 |
| IVar4 | (unique, 0x100000ee, 2) | ? | — | 549 | 591 | 42 |
| IVar4 | (register, 0x4040, 2) | ? | — | 188 | 549 | 361 |
| IVar4 | (register, 0x40a8, 2) | ? | — | 110 | 489 | 379 |
| IVar4 | (register, 0x40a8, 2) | ? | — | 489 | 492 | 3 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 97 | 135 | 38 |
| uVar3 | (unique, 0x100000e6, 4) | ? | — | 125 | 588 | 463 |
| fVar5 | (register, 0x5000, 4) | ? | — | 159 | 593 | 434 |
| SoundType | (register, 0x4008, 2) | ? | — | 89 | 592 | 503 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| SoundType | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar4 | (register, 0x4040, 2) | 0x590ce4 | STORE@0x590ce4 |
| IVar4 | (register, 0x40a8, 2) | 0x590c48 | INT_SEXT@0x590c98 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 42

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x590c18 | — |
| block_1 | BlockNode | B1 | 0x590c44 | — |
| block_2 | BlockNode | B2 | 0x590c3c | — |
| block_3 | BlockNode | B3 | 0x590c48 | — |
| block_4 | BlockNode | B4 | 0x590c54 | — |
| block_5 | BlockNode | B5 | 0x590c58 | — |
| block_6 | BlockNode | B6 | 0x590c74 | — |
| block_7 | BlockNode | B7 | 0x590c80 | — |
| block_8 | BlockNode | B8 | 0x590ce0 | — |
| block_9 | BlockNode | B9 | 0x590cac | — |
| block_10 | BlockNode | B10 | 0x590cd8 | — |
| block_11 | BlockNode | B11 | 0x590ce4 | — |
| block_12 | BlockNode | B12 | 0x590ce8 | — |
| stmt_0 | StmtNode | assignment | 0x590c30 | 0 |
| expr_1 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x590c30 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | load | 0x590c34 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x590c34 | 3 |
| expr_7 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x590c34 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000005e, 8), (unique, 0x10000046, 8), (co... | — | — |
| stmt_10 | StmtNode | assignment | 0x590c34 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x590c38 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x590c38 | 7 |
| expr_15 | ExprNode | None (ram, 0x590c44, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x590c3c | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x590c3c | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x590c40 | 10 |
| expr_21 | ExprNode | None (ram, 0x590c48, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x590c44 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 2) (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x590c48 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 2) (unique, 0x4a500, 2), (register, 0x40a8, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x590c50 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000f0, 2), (const, 0xc, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x590c50 | 14 |
| expr_29 | ExprNode | None (ram, 0x590ce8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x590c50 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f0, 2) (register, 0x4008, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x590c54 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x590c54 | 17 |
| expr_35 | ExprNode | None (ram, 0x590c74, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x590c60 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x590c60 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000007e, 8), (unique, 0x1000004e, 8), (co... | — | — |
| stmt_40 | StmtNode | assignment | 0x590c60 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c6, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x590c64 | 21 |
| expr_43 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x590c64 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_46 | StmtNode | load | 0x590c68 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | call | 0x590c6c | 24 |
| expr_49 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x590c6c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | store | 0x590c70 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x590c70 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x590c74 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x590c78 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x4, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x590c7c | 30 |
| expr_61 | ExprNode | None (ram, 0x590ce8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x590c80 | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x590c80 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_66 | StmtNode | store | 0x590c90 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x590c90 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x590c90 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x590c90 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e6, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x590c98 | 37 |
| expr_75 | ExprNode | (unique, 0x7cb00, 4) (register, 0x40a8, 2) | — | — |
| stmt_76 | StmtNode | store | 0x590ca0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0xffff, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x590ca0 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x590ca0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x590ca0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_84 | StmtNode | store | 0x590ca0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000de, 8), (const, 0xffff, 2) | — | — |
| stmt_86 | StmtNode | store | 0x590ca4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x590ca4 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x590ca4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x590ca8 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x590ca8 | 47 |
| expr_95 | ExprNode | None (ram, 0x590ce0, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x590cac | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x590cb4 | 49 |
| expr_99 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x590cbc | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x590cc4 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | call | 0x590cc8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f2, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_106 | StmtNode | assignment | 0x590cc8 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (unique, 0x100000f2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x590ccc | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x590cd0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x590cd0 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x590cd4 | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x590cd8 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x590cd8 | 59 |
| expr_119 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x590cd8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ec, 2) (unique, 0x3b200, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x590cd8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ee, 2) (register, 0x4040, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x590ce0 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x590ce0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ea, 2) (register, 0x4040, 2) | — | — |
| stmt_128 | StmtNode | store | 0x590ce4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x590ce4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 2) (unique, 0x100000ea, 2), (unique, 0x100000ec, 2), (uniq... | — | — |
| stmt_132 | StmtNode | assignment | 0x590ce4 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x590ce4 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x590ce8 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_138 | StmtNode | return | 0x590cf4 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x590cf4 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x590c30 | (unique, 0x10000046, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x10000046, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x590c30 | (unique, 0x1000004e, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x1000004e, 8) | (register, 0x4008, 2) | inferred |
| 2 | 0x590c34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x590c34 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 4 | 0x590c34 | (unique, 0x100000b6, 8) = ptradd((unique, 0x1000005e, 8), (unique, 0x10000046, 8), (const, 0x10, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000005e, 8), (unique, 0x10000046, 8), (const, 0x10, 8) | inferred |
| 5 | 0x590c34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 6 | 0x590c38 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x590c38 | if ((unique, 0x31600, 1)) goto (ram, 0x590c44, 1) |  | (ram, 0x590c44, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x590c3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x590c3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 10 | 0x590c40 | branch((ram, 0x590c48, 1)) |  | (ram, 0x590c48, 1) | inferred |
| 11 | 0x590c44 | (register, 0x40a8, 2) = copy((const, 0xffff, 2)) | (register, 0x40a8, 2) | (const, 0xffff, 2) | inferred |
| 12 | 0x590c48 | (register, 0x40a8, 2) = phi((unique, 0x4a500, 2), (register, 0x40a8, 2)) | (register, 0x40a8, 2) | (unique, 0x4a500, 2), (register, 0x40a8, 2) | inferred |
| 13 | 0x590c50 | (unique, 0x1d00, 1) = int_less((unique, 0x100000f0, 2), (const, 0xc, 2)) | (unique, 0x1d00, 1) | (unique, 0x100000f0, 2), (const, 0xc, 2) | inferred |
| 14 | 0x590c50 | if ((unique, 0x1d00, 1)) goto (ram, 0x590ce8, 1) |  | (ram, 0x590ce8, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x590c50 | (unique, 0x100000f0, 2) = cast((register, 0x4008, 2)) | (unique, 0x100000f0, 2) | (register, 0x4008, 2) | inferred |
| 16 | 0x590c54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x590c54 | if ((unique, 0x31600, 1)) goto (ram, 0x590c74, 1) |  | (ram, 0x590c74, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x590c60 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 19 | 0x590c60 | (unique, 0x100000c6, 8) = ptradd((unique, 0x1000007e, 8), (unique, 0x1000004e, 8), (const, 0x10, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000007e, 8), (unique, 0x1000004e, 8), (const, 0x10, 8) | inferred |
| 20 | 0x590c60 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c6, 8), (const, 0x8, 8) | inferred |
| 21 | 0x590c64 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 22 | 0x590c64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 23 | 0x590c68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 24 | 0x590c6c | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x590c6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 26 | 0x590c70 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 27 | 0x590c70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 28 | 0x590c74 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 29 | 0x590c78 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x4, 2) | inferred |
| 30 | 0x590c7c | if ((register, 0x108, 1)) goto (ram, 0x590ce8, 1) |  | (ram, 0x590ce8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x590c80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x590c80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 33 | 0x590c90 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 34 | 0x590c90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 35 | 0x590c90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 36 | 0x590c90 | (unique, 0x100000e6, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000e6, 4) | (ram, 0xcdc558, 4) | inferred |
| 37 | 0x590c98 | (unique, 0x7cb00, 4) = int_sext((register, 0x40a8, 2)) | (unique, 0x7cb00, 4) | (register, 0x40a8, 2) | inferred |
| 38 | 0x590ca0 | *((unique, 0x100000d6, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0xffff, 2) | exact |
| 39 | 0x590ca0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 40 | 0x590ca0 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 41 | 0x590ca0 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 42 | 0x590ca0 | *((unique, 0x100000de, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000de, 8), (const, 0xffff, 2) | exact |
| 43 | 0x590ca4 | *((unique, 0xc000, 8)) = (unique, 0x100000e6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e6, 4) | exact |
| 44 | 0x590ca4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 45 | 0x590ca4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 46 | 0x590ca8 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 47 | 0x590ca8 | if ((unique, 0x2400, 1)) goto (ram, 0x590ce0, 1) |  | (ram, 0x590ce0, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x590cac | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 49 | 0x590cb4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 50 | 0x590cbc | (register, 0x5060, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5060, 4) | (unique, 0x7cb00, 4) | inferred |
| 51 | 0x590cc4 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x590cc8 | (unique, 0x100000f2, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100000f2, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 53 | 0x590cc8 | (register, 0x5000, 4) = cast((unique, 0x100000f2, 4)) | (register, 0x5000, 4) | (unique, 0x100000f2, 4) | inferred |
| 54 | 0x590ccc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 55 | 0x590cd0 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 56 | 0x590cd0 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 57 | 0x590cd4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x590cd8 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 59 | 0x590cd8 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 60 | 0x590cd8 | (unique, 0x100000ec, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100000ec, 2) | (unique, 0x3b200, 2) | inferred |
| 61 | 0x590cd8 | (unique, 0x100000ee, 2) = copy((register, 0x4040, 2)) | (unique, 0x100000ee, 2) | (register, 0x4040, 2) | inferred |
| 62 | 0x590ce0 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 63 | 0x590ce0 | (unique, 0x100000ea, 2) = copy((register, 0x4040, 2)) | (unique, 0x100000ea, 2) | (register, 0x4040, 2) | inferred |
| 64 | 0x590ce4 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 65 | 0x590ce4 | (register, 0x4040, 2) = phi((unique, 0x100000ea, 2), (unique, 0x100000ec, 2), (unique, 0x100000ee, 2)) | (register, 0x4040, 2) | (unique, 0x100000ea, 2), (unique, 0x100000ec, 2), (unique, 0x100000... | inferred |
| 66 | 0x590ce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 67 | 0x590ce4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 68 | 0x590ce8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 69 | 0x590cf4 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x590cf4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x590c18\n0x590c38"]
    BB1["Block 1\n0x590c44\n0x590c44"]
    BB2["Block 2\n0x590c3c\n0x590c40"]
    BB3["Block 3\n0x590c48\n0x590c50"]
    BB4["Block 4\n0x590c54\n0x590c54"]
    BB5["Block 5\n0x590c58\n0x590c70"]
    BB6["Block 6\n0x590c74\n0x590c7c"]
    BB7["Block 7\n0x590c80\n0x590ca8"]
    BB8["Block 8\n0x590ce0\n0x590ce0"]
    BB9["Block 9\n0x590cac\n0x590cd8"]
    BB10["Block 10\n0x590cd8\n0x590cd8"]
    BB11["Block 11\n0x590ce4\n0x590ce4"]
    BB12["Block 12\n0x590ce8\n0x590cf4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590c18 | 0x590c38 | 0 | 2 |
| 1 | 0x590c44 | 0x590c44 | 1 | 1 |
| 2 | 0x590c3c | 0x590c40 | 1 | 1 |
| 3 | 0x590c48 | 0x590c50 | 2 | 2 |
| 4 | 0x590c54 | 0x590c54 | 1 | 2 |
| 5 | 0x590c58 | 0x590c70 | 1 | 1 |
| 6 | 0x590c74 | 0x590c7c | 2 | 2 |
| 7 | 0x590c80 | 0x590ca8 | 1 | 2 |
| 8 | 0x590ce0 | 0x590ce0 | 1 | 1 |
| 9 | 0x590cac | 0x590cd8 | 1 | 2 |
| 10 | 0x590cd8 | 0x590cd8 | 1 | 1 |
| 11 | 0x590ce4 | 0x590ce4 | 3 | 1 |
| 12 | 0x590ce8 | 0x590cf4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x590c18\n0x590c3b"]
    BB1["Block 1\n0x590c3c\n0x590c43"]
    BB2["Block 2\n0x590c44\n0x590c47"]
    BB3["Block 3\n0x590c48\n0x590c53"]
    BB4["Block 4\n0x590c54\n0x590c57"]
    BB5["Block 5\n0x590c58\n0x590c73"]
    BB6["Block 6\n0x590c74\n0x590c7f"]
    BB7["Block 7\n0x590c80\n0x590cab"]
    BB8["Block 8\n0x590cac\n0x590cdf"]
    BB9["Block 9\n0x590ce0\n0x590ce3"]
    BB10["Block 10\n0x590ce4\n0x590ce7"]
    BB11["Block 11\n0x590ce8\n0x590cf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x590c18 | 0x590c3b | 9 |
| 1 | 0x590c3c | 0x590c43 | 2 |
| 2 | 0x590c44 | 0x590c47 | 1 |
| 3 | 0x590c48 | 0x590c53 | 3 |
| 4 | 0x590c54 | 0x590c57 | 1 |
| 5 | 0x590c58 | 0x590c73 | 7 |
| 6 | 0x590c74 | 0x590c7f | 3 |
| 7 | 0x590c80 | 0x590cab | 11 |
| 8 | 0x590cac | 0x590cdf | 13 |
| 9 | 0x590ce0 | 0x590ce3 | 1 |
| 10 | 0x590ce4 | 0x590ce7 | 1 |
| 11 | 0x590ce8 | 0x590cf7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 7 | 11 |
| 3 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | SoundType | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000d6, 8) |
| global_write | addr: (unique, 0x100000de, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelVehicleEngineSound["CancelVehicleEngineSound"]
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    CancelVehicleEngineSound -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    CancelVehicleEngineSound -->|"call"| StopSound_callee
    None_callee[""]
    CancelVehicleEngineSound -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x590c64` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x590c6c` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x590cc8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8771f8` | — | — | INDIRECTION | No | Yes |
| `0x8ca4d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEVehicleAudioEntity::CancelVehicleEngineSound | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
