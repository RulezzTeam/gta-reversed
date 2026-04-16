# Function: `ComputeAttractPos`

> **Qualified Name:** `CPedAttractor::ComputeAttractPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ff9c` |
| **Signature** | `void ComputeAttractPos(CPedAttractor * this, int iSlot, CVector * vAttractPos)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x69ff9c` .. `0x6a0053` |

## Function Metadata

**Comment:**

PedAttractor.cpp:234
DWARF DIE: d6728b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeAttractPos(CPedAttractor * this, int iSlot, CVector * vAttractPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69ff9c
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: void ComputeAttractPos(CPedAttractor * this, int iSlot, CVector * vAttractPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:234
   DWARF DIE: d6728b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeAttractPos(CPedAttractor * this, int iSlot, CVector *
   vAttractPos) */

void __thiscall CPedAttractor::ComputeAttractPos(CPedAttractor *this,int iSlot,CVector *vAttractPos)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (this->m_pEffect != (C2dEffect *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector * vPos@[???]
                       Unresolved local var: CVector * vDir@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar3 = (this->m_vPos).super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar4 = (this->m_vQueueDir).super_RwV3d.y;
    fVar5 = (this->m_vQueueDir).super_RwV3d.z;
    fVar6 = this->m_fSpacing;
    fVar7 = (this->m_vPos).super_RwV3d.y;
    fVar2 = (float)iSlot;
    (vAttractPos->super_RwV3d).x =
         (this->m_vPos).super_RwV3d.x - fVar6 * (this->m_vQueueDir).super_RwV3d.x * fVar2;
    (vAttractPos->super_RwV3d).y = fVar7 - fVar6 * fVar4 * fVar2;
    (vAttractPos->super_RwV3d).z = fVar3 - fVar6 * fVar5 * fVar2;
    if (iSlot != 0) {
                    /* Begin: inline float ComputeDeltaPos(CPedAttractor * this) */
      fVar2 = this->m_fDeltaPos;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar1 = rand();
      (vAttractPos->super_RwV3d).x =
           (vAttractPos->super_RwV3d).x + ((fVar2 + fVar2) * (float)iVar1 * 4.656613e-10 - fVar2);
                    /* Begin: inline float ComputeDeltaPos(CPedAttractor * this) */
      fVar2 = this->m_fDeltaPos;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar1 = rand();
      (vAttractPos->super_RwV3d).y =
           (vAttractPos->super_RwV3d).y + ((fVar2 + fVar2) * (float)iVar1 * 4.656613e-10 - fVar2);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ffb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69ffb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69ffb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x69ffb8` | **CBRANCH** | `` | `(ram, 0x6a0044, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69ffbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x69ffbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8)` | Load value from memory address |
| 6 | `0x69ffbc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69ffbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69ffbc` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69ffbc` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69ffbc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69ffbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69ffc0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x69ffc0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x69ffc0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x69ffc0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69ffc0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69ffc0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69ffc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69ffc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69ffc4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x69ffc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x69ffc8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 23 | `0x69ffc8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x69ffc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69ffc8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69ffc8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x69ffc8` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x69ffc8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69ffc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000012c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69ffcc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 31 | `0x69ffd0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x69ffd4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 33 | `0x69ffd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x69ffdc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 35 | `0x69ffdc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 36 | `0x69ffe0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 37 | `0x69ffe0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 38 | `0x69ffe4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x69ffe4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 40 | `0x69ffe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (register, 0x5040, 4)` | Store value to memory address |
| 41 | `0x69ffe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 42 | `0x69ffe8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69ffe8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x69ffe8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x69ffe8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000008c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x69ffec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 47 | `0x69ffec` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69ffec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x69fff0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x69fff0` | **CBRANCH** | `` | `(ram, 0x6a0044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x69fff4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x69fff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x69fff8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 54 | `0x6a0004` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 55 | `0x6a0004` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6a0004` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6a0008` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 58 | `0x6a000c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point addition |
| 59 | `0x6a0010` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 60 | `0x6a0014` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 61 | `0x6a0014` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 62 | `0x6a0018` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 63 | `0x6a001c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 64 | `0x6a001c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6a001c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6a0020` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x6a0020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6a0024` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 69 | `0x6a0028` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x6a0028` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6a0028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6a002c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 73 | `0x6a0030` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 74 | `0x6a0034` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point addition |
| 75 | `0x6a0038` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 76 | `0x6a0038` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 77 | `0x6a003c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 78 | `0x6a0040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 79 | `0x6a0040` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6a0040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6a0050` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 467 | 489 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 112 | 126 | 14 |
| iVar1 | (register, 0x4000, 4) | ? | — | 161 | 168 | 7 |
| fVar2 | (register, 0x5000, 4) | ? | — | 71 | 86 | 15 |
| fVar2 | (register, 0x5100, 4) | ? | — | 106 | 142 | 36 |
| fVar2 | (register, 0x5100, 4) | ? | — | 155 | 184 | 29 |
| fVar3 | (register, 0x5020, 4) | ? | — | 30 | 96 | 66 |
| fVar4 | (register, 0x5060, 4) | ? | — | 42 | 81 | 39 |
| vAttractPos | (register, 0x4010, 8) | ? | — | 481 | 492 | 11 |
| fVar5 | (register, 0x5080, 4) | ? | — | 48 | 86 | 38 |
| iSlot | (register, 0x4008, 4) | ? | — | 71 | 103 | 32 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 54 | 95 | 41 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 66 | 94 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |
| vAttractPos | CVector * | 1 |
| iSlot | int | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 47

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69ff9c | — |
| block_1 | BlockNode | B1 | 0x69ffbc | — |
| block_2 | BlockNode | B2 | 0x69fff4 | — |
| block_3 | BlockNode | B3 | 0x6a0044 | — |
| stmt_0 | StmtNode | load | 0x69ffb0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69ffb0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69ffb8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x69ffb8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6a0044, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x69ffbc | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x69ffbc | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000ec, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69ffbc | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69ffbc | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69ffbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69ffbc | 9 |
| expr_19 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69ffbc | 10 |
| expr_21 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69ffbc | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x69ffc0 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x69ffc0 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69ffc0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69ffc0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69ffc0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69ffc0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69ffc0 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69ffc0 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x69ffc4 | 20 |
| expr_41 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69ffc4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_44 | StmtNode | load | 0x69ffc8 | 22 |
| expr_45 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_46 | StmtNode | load | 0x69ffc8 | 23 |
| expr_47 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69ffc8 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69ffc8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69ffc8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69ffc8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69ffc8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69ffc8 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000012c, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69ffcc | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x69ffd0 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x69ffd4 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x69ffd8 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x69ffdc | 34 |
| expr_69 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x69ffdc | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x69ffe0 | 36 |
| expr_73 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x69ffe0 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x69ffe4 | 38 |
| expr_77 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x69ffe4 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_80 | StmtNode | store | 0x69ffe8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | store | 0x69ffe8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x69ffe8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000084, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69ffe8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x69ffe8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x69ffe8 | 45 |
| expr_91 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000008c, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x69ffec | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x69ffec | 47 |
| expr_95 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69ffec | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69fff0 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x69fff0 | 50 |
| expr_101 | ExprNode | None (ram, 0x6a0044, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | load | 0x69fff4 | 51 |
| expr_103 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x69fff4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_106 | StmtNode | call | 0x69fff8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6a0004 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a0004 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a0004 | 56 |
| expr_113 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a0008 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a000c | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a0010 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a0014 | 60 |
| expr_121 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a0014 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5100, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a0018 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | store | 0x6a001c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a001c | 64 |
| expr_129 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a001c | 65 |
| expr_131 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6a0020 | 66 |
| expr_133 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a0020 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6a0024 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6a0028 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a0028 | 70 |
| expr_141 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a0028 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a002c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a0030 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a0034 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a0038 | 75 |
| expr_151 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a0038 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5100, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a003c | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | store | 0x6a0040 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a0040 | 79 |
| expr_159 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a0040 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | return | 0x6a0050 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69ffb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69ffb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x69ffb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69ffb8 | if ((unique, 0x31600, 1)) goto (ram, 0x6a0044, 1) |  | (ram, 0x6a0044, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x69ffbc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x69ffbc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000ec, 8) | exact |
| 6 | 0x69ffbc | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 7 | 0x69ffbc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 8 | 0x69ffbc | (unique, 0x10000034, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 9 | 0x69ffbc | (unique, 0x100000ec, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 10 | 0x69ffbc | (unique, 0x100000f4, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x69ffbc | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 12 | 0x69ffc0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x69ffc0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x69ffc0 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 15 | 0x69ffc0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 16 | 0x69ffc0 | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x69ffc0 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x69ffc0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 19 | 0x69ffc0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 20 | 0x69ffc4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x69ffc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 22 | 0x69ffc8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 23 | 0x69ffc8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x69ffc8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 25 | 0x69ffc8 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x69ffc8 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 27 | 0x69ffc8 | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x69ffc8 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 29 | 0x69ffc8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000012c, 8), (const, 0x4, 8) | inferred |
| 30 | 0x69ffcc | (register, 0x5000, 4) = int2float((register, 0x4008, 4)) | (register, 0x5000, 4) | (register, 0x4008, 4) | inferred |
| 31 | 0x69ffd0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x69ffd4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x69ffd8 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x69ffdc | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x69ffdc | (register, 0x5040, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 36 | 0x69ffe0 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 37 | 0x69ffe0 | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (unique, 0x190f00, 4) | inferred |
| 38 | 0x69ffe4 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x69ffe4 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 40 | 0x69ffe8 | *((unique, 0x1000013c, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (register, 0x5040, 4) | exact |
| 41 | 0x69ffe8 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 42 | 0x69ffe8 | (unique, 0x10000084, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 43 | 0x69ffe8 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 44 | 0x69ffe8 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 45 | 0x69ffe8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000008c, 8), (const, 0x4, 8) | inferred |
| 46 | 0x69ffec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 47 | 0x69ffec | (unique, 0x1000009c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 48 | 0x69ffec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 49 | 0x69fff0 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 50 | 0x69fff0 | if ((unique, 0x31500, 1)) goto (ram, 0x6a0044, 1) |  | (ram, 0x6a0044, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x69fff4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x69fff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 53 | 0x69fff8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 54 | 0x6a0004 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 55 | 0x6a0004 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6a0004 | (unique, 0x10000154, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6a0008 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 58 | 0x6a000c | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 59 | 0x6a0010 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 60 | 0x6a0014 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x6a0014 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5100, 4) | inferred |
| 62 | 0x6a0018 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x6a001c | *((unique, 0x1000015c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (register, 0x5000, 4) | exact |
| 64 | 0x6a001c | (unique, 0x100000bc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6a001c | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6a0020 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x6a0020 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 68 | 0x6a0024 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 69 | 0x6a0028 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x6a0028 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6a0028 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x4, 8) | inferred |
| 72 | 0x6a002c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 73 | 0x6a0030 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 74 | 0x6a0034 | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 75 | 0x6a0038 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x6a0038 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5100, 4) | inferred |
| 77 | 0x6a003c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x6a0040 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 79 | 0x6a0040 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6a0040 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0x4, 8) | inferred |
| 81 | 0x6a0050 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x69ff9c\n0x69ffb8"]
    BB1["Block 1\n0x69ffbc\n0x69fff0"]
    BB2["Block 2\n0x69fff4\n0x6a0040"]
    BB3["Block 3\n0x6a0044\n0x6a0050"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ff9c | 0x69ffb8 | 0 | 2 |
| 1 | 0x69ffbc | 0x69fff0 | 1 | 2 |
| 2 | 0x69fff4 | 0x6a0040 | 1 | 1 |
| 3 | 0x6a0044 | 0x6a0050 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x69ff9c\n0x69ffbb"]
    BB1["Block 1\n0x69ffbc\n0x69fff3"]
    BB2["Block 2\n0x69fff4\n0x6a0043"]
    BB3["Block 3\n0x6a0044\n0x6a0053"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69ff9c | 0x69ffbb | 8 |
| 1 | 0x69ffbc | 0x69fff3 | 14 |
| 2 | 0x69fff4 | 0x6a0043 | 20 |
| 3 | 0x6a0044 | 0x6a0053 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractor * |
| parameter | vAttractPos | CVector * |
| parameter | iSlot | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeAttractPos["ComputeAttractPos"]
    rand_callee["rand"]
    ComputeAttractPos -->|"call"| rand_callee
    rand_callee["rand"]
    ComputeAttractPos -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69fff8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6a0024` | No | Yes | rand |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cf48` | — | — | INDIRECTION | No | Yes |
| `0x8e3290` | — | — | DATA | No | Yes |
| `0x932300` | — | — | DATA | No | Yes |
| `0x9325d8` | — | — | DATA | No | Yes |
| `0x932590` | — | — | DATA | No | Yes |
| `0x932548` | — | — | DATA | No | Yes |
| `0x932500` | — | — | DATA | No | Yes |
| `0x9324b8` | — | — | DATA | No | Yes |
| `0x932468` | — | — | DATA | No | Yes |
| `0x932420` | — | — | DATA | No | Yes |
| `0x9323d8` | — | — | DATA | No | Yes |
| `0x932390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedAttractor::ComputeAttractPos | CPedAttractor | WRITE | Yes | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
