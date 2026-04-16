# Function: `SetLinksBridgeLights`

> **Qualified Name:** `CPathFind::SetLinksBridgeLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df974` |
| **Signature** | `void SetLinksBridgeLights(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, bool Value)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x4df974` .. `0x4dfa3b` |

## Function Metadata

**Comment:**

pathfind.cpp:5842
DWARF DIE: 5995fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetLinksBridgeLights(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, bool Value)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df974
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void SetLinksBridgeLights(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, bool Value)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CPathFind * | CPathFind
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CCarPathLink * | CCarPathLink
 */

/* pathfind.cpp:5842
   DWARF DIE: 5995fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetLinksBridgeLights(CPathFind * this, float MinX, float MaxX,
   float MinY, float MaxY, bool Value) */

void __thiscall
CPathFind::SetLinksBridgeLights
          (CPathFind *this,float MinX,float MaxX,float MinY,float MaxY,bool Value)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  CCarPathLink *pCVar8;
  
                    /* Unresolved local var: Int32 Links@[???] */
  lVar4 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Region@[???] */
    if ((this->pNodes[lVar4] != (CPathNode *)0x0) &&
       (iVar7 = this->NumCarPathLinks[lVar4], 0 < iVar7)) {
      lVar5 = 0;
      lVar6 = 0;
      do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CCarPathLink * pLink@[???] */
        pCVar8 = this->pLinks[lVar4];
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
        fVar1 = (float)(int)*(short *)((long)&pCVar8->CoorsX + lVar5) * 0.125;
        bVar2 = false;
        bVar3 = false;
        if (MinX < fVar1) {
          bVar2 = false;
          bVar3 = true;
          if (!NAN(fVar1) && !NAN(MaxX)) {
            bVar2 = fVar1 < MaxX;
            bVar3 = false;
          }
        }
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
        if (((bVar2 != bVar3) &&
            (fVar1 = (float)(int)*(short *)((long)&pCVar8->CoorsY + lVar5) * 0.125, MinY < fVar1))
           && (fVar1 < MaxY)) {
          *(ushort *)(&pCVar8->field_0xb + lVar5) =
               *(ushort *)(&pCVar8->field_0xb + lVar5) & 0xfbff | (Value & 1) << 10;
          iVar7 = this->NumCarPathLinks[lVar4];
        }
        lVar6 = lVar6 + 1;
        lVar5 = lVar5 + 0xe;
      } while (lVar6 < iVar7);
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x40);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df974` | **INT_ZEXT** | `(register, 0x4008, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4df974` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Bitwise AND |
| 2 | `0x4df978` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x4df988` | **INT_LEFT** | `(unique, 0x4fd00, 2)` | `(unique, 0x24300, 2), (const, 0xa, 2)` | Left bit shift |
| 4 | `0x4df990` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4df994` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4df994` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4df994` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4df998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4df998` | **CBRANCH** | `` | `(ram, 0x4dfa2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4df9a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x4df9a0` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x2328, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4df9a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000113, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4df9a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 14 | `0x4df9a8` | **CBRANCH** | `` | `(ram, 0x4dfa2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4df9b0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4df9b4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x4df9b8` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x2328, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4df9b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4df9bc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4df9bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000014b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4df9c0` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 22 | `0x4df9c0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4df9c0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4df9c0` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x48f00, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4df9c4` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 26 | `0x4df9c4` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4df9c4` | **INT_ADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (register, 0x4068, 8)` | Integer addition |
| 28 | `0x4df9c4` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 29 | `0x4df9c4` | **CAST** | `(unique, 0x1a5100, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 30 | `0x4df9cc` | **INT2FLOAT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 31 | `0x4df9cc` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x4df9d0` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 33 | `0x4df9d8` | **FLOAT_LESS** | `(unique, 0x138c00, 1)` | `(register, 0x5000, 4), (unique, 0x10000070, 4)` | Floating-point less-than |
| 34 | `0x4df9d8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x4df9d8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x4df9d8` | **CBRANCH** | `` | `(ram, 0x4df9dc, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4df9d8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x4df9d8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x4df9d8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(unique, 0x10000070, 4)` | Test whether floating-point value is NaN |
| 40 | `0x4df9d8` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 41 | `0x4df9d8` | **CBRANCH** | `` | `(ram, 0x4df9dc, 1), (unique, 0x100000bf, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4df9d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000070, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 43 | `0x4df9d8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x4df9d8` | **BOOL_AND** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000c0, 1), (unique, 0x100000c1, 1)` | Boolean AND |
| 45 | `0x4df9d8` | **BOOL_NEGATE** | `(unique, 0x100000c0, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 46 | `0x4df9d8` | **BOOL_NEGATE** | `(unique, 0x100000c1, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 47 | `0x4df9dc` | **INT_NOTEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 48 | `0x4df9dc` | **CBRANCH** | `` | `(ram, 0x4dfa1c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4df9dc` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4df9dc` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4df9e4` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 52 | `0x4df9e4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4090, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4df9e4` | **INT_ADD** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (register, 0x4068, 8)` | Integer addition |
| 54 | `0x4df9e4` | **CAST** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 55 | `0x4df9e4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000203, 8)` | Type cast without changing bit representation |
| 56 | `0x4df9ec` | **INT2FLOAT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000028, 4)` | P-code operation |
| 57 | `0x4df9ec` | **INT_SEXT** | `(unique, 0x10000028, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x4df9f0` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 59 | `0x4df9f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (unique, 0x1000007c, 4)` | Floating-point less-than |
| 60 | `0x4df9f8` | **CBRANCH** | `` | `(ram, 0x4dfa1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4df9fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000007c, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 62 | `0x4dfa00` | **CBRANCH** | `` | `(ram, 0x4dfa1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4dfa08` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 64 | `0x4dfa08` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4090, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4dfa08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001c3, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4dfa08` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 67 | `0x4dfa0c` | **INT_AND** | `(unique, 0x100000b1, 2)` | `(unique, 0x4d600, 2), (const, 0xfbff, 2)` | Bitwise AND |
| 68 | `0x4dfa10` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x100000b1, 2), (unique, 0x4fd00, 2)` | Bitwise OR |
| 69 | `0x4dfa14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 70 | `0x4dfa14` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4090, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4dfa14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001db, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4dfa14` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 73 | `0x4dfa18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 74 | `0x4dfa1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 75 | `0x4dfa1c` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4dfa20` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4080, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x4dfa24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0xe, 8)` | Integer addition |
| 78 | `0x4dfa28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 79 | `0x4dfa28` | **CBRANCH** | `` | `(ram, 0x4df9c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4dfa2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x4dfa30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 82 | `0x4dfa34` | **CBRANCH** | `` | `(ram, 0x4df990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4dfa38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x103, 1) | ? | — | 135 | 427 | 292 |
| bVar3 | (register, 0x103, 1) | ? | — | 121 | 427 | 306 |
| bVar3 | (register, 0x103, 1) | ? | — | 126 | 427 | 301 |
| bVar3 | (register, 0x103, 1) | ? | — | 134 | 427 | 293 |
| bVar2 | (register, 0x100, 1) | ? | — | 135 | 403 | 268 |
| bVar2 | (register, 0x100, 1) | ? | — | 115 | 403 | 288 |
| bVar2 | (register, 0x100, 1) | ? | — | 123 | 403 | 280 |
| bVar2 | (register, 0x100, 1) | ? | — | 131 | 403 | 272 |
| fVar1 | (unique, 0x10000070, 4) | ? | — | 93 | 131 | 38 |
| fVar1 | (unique, 0x1000007c, 4) | ? | — | 162 | 602 | 440 |
| this | (register, 0x4000, 8) | ? | — | 636 | 650 | 14 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 34 | 568 | 534 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 214 | 569 | 355 |
| iVar7 | (register, 0x4080, 4) | ? | — | 568 | 569 | 1 |
| iVar7 | (register, 0x4080, 4) | ? | — | 223 | 569 | 346 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 219 | 460 | 241 |
| lVar6 | (register, 0x4070, 8) | ? | — | 219 | 460 | 241 |
| lVar6 | (register, 0x4070, 8) | ? | — | 57 | 460 | 403 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 238 | 457 | 219 |
| lVar5 | (register, 0x4068, 8) | ? | — | 238 | 669 | 431 |
| lVar5 | (register, 0x4068, 8) | ? | — | 56 | 457 | 401 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 247 | 452 | 205 |
| lVar4 | (register, 0x4040, 8) | ? | — | 247 | 655 | 408 |
| lVar4 | (register, 0x4040, 8) | ? | — | 2 | 452 | 450 |
| pCVar8 | (register, 0x4090, 8) | ? | — | 73 | 668 | 595 |
| MaxX | (register, 0x5020, 4) | ? | — | 128 | 131 | 3 |
| MinX | (register, 0x5000, 4) | ? | — | 113 | 113 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 602 | 602 | 0 |
| MinY | (register, 0x5040, 4) | ? | — | 180 | 180 | 0 |
| Value | (register, 0x4008, 1) | ? | — | 447 | 447 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| MaxX | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MinY | float | 1 |
| Value | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x103, 1) | 0x4df9dc | INT_NOTEQUAL@0x4df9dc |
| bVar2 | (register, 0x100, 1) | 0x4df9dc | INT_NOTEQUAL@0x4df9dc |
| iVar7 | (register, 0x4080, 4) | 0x4df9c0 | MULTIEQUAL@0x4dfa1c, MULTIEQUAL@0x4dfa1c, MULTIEQUAL@0x4dfa1c |
| iVar7 | (register, 0x4080, 4) | 0x4dfa1c | MULTIEQUAL@0x4df9c0, INT_SEXT@0x4dfa20 |
| lVar6 | (register, 0x4070, 8) | 0x4df9c0 | INT_ADD@0x4dfa1c |
| lVar5 | (register, 0x4068, 8) | 0x4df9c0 | INT_ADD@0x4df9c4, INT_ADD@0x4df9e4, PTRADD@0x4dfa08, PTRADD@0x4dfa14, INT_ADD@0x4dfa24 |
| lVar4 | (register, 0x4040, 8) | 0x4df990 | PTRADD@0x4df994, PTRADD@0x4df9a0, PTRADD@0x4df9b8, PTRADD@0x4df9bc, INT_ADD@0x4dfa2c |

### SSA Def-Use Graph

Nodes: 30 | Edges: 78

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df974 | — |
| block_1 | BlockNode | B1 | 0x4df990 | — |
| block_2 | BlockNode | B2 | 0x4df99c | — |
| block_3 | BlockNode | B3 | 0x4df9ac | — |
| block_4 | BlockNode | B4 | 0x4df9c0 | — |
| block_5 | BlockNode | B5 | 0x4df9d8 | — |
| block_6 | BlockNode | B6 | 0x4df9d8 | — |
| block_7 | BlockNode | B7 | 0x4df9dc | — |
| block_8 | BlockNode | B8 | 0x4df9e0 | — |
| block_9 | BlockNode | B9 | 0x4df9fc | — |
| block_10 | BlockNode | B10 | 0x4dfa04 | — |
| block_11 | BlockNode | B11 | 0x4dfa1c | — |
| block_12 | BlockNode | B12 | 0x4dfa2c | — |
| block_13 | BlockNode | B13 | 0x4dfa38 | — |
| stmt_0 | StmtNode | assignment | 0x4df974 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4df974 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4df978 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4df988 | 3 |
| expr_7 | ExprNode | (unique, 0x4fd00, 2) (unique, 0x24300, 2), (const, 0xa, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4df990 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4df994 | 5 |
| expr_11 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4df994 | 6 |
| expr_13 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4df994 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x4df998 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4df998 | 9 |
| expr_19 | ExprNode | None (ram, 0x4dfa2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4df9a0 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4df9a0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x2328, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4df9a0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000113, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x4df9a8 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4df9a8 | 14 |
| expr_29 | ExprNode | None (ram, 0x4dfa2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4df9b0 | 15 |
| expr_31 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4df9b4 | 16 |
| expr_33 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4df9b8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x2328, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4df9b8 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000133, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_38 | StmtNode | assignment | 0x4df9bc | 19 |
| expr_39 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x1248, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4df9bc | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014b, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_42 | StmtNode | load | 0x4df9c0 | 21 |
| expr_43 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4df9c0 | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4df9c0 | 23 |
| expr_47 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4df9c0 | 24 |
| expr_49 | ExprNode | (register, 0x4080, 4) (unique, 0x48f00, 4), (register, 0x4080, 4) | — | — |
| stmt_50 | StmtNode | load | 0x4df9c4 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4df9c4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4df9c4 | 27 |
| expr_55 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (register, 0x4068, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4df9c4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4df9c4 | 29 |
| expr_59 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4df9cc | 30 |
| expr_61 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x10000000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4df9cc | 31 |
| expr_63 | ExprNode | (unique, 0x10000000, 4) (register, 0x50a0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x4df9d0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000070, 4) (unique, 0x1000006c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4df9d8 | 33 |
| expr_67 | ExprNode | (unique, 0x138c00, 1) (register, 0x5000, 4), (unique, 0x10000070, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4df9d8 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4df9d8 | 35 |
| expr_71 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x4df9d8 | 36 |
| expr_73 | ExprNode | None (ram, 0x4df9dc, 1), (unique, 0x138c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4df9d8 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4df9d8 | 38 |
| expr_77 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4df9d8 | 39 |
| expr_79 | ExprNode | (unique, 0x1b500, 1) (unique, 0x10000070, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4df9d8 | 40 |
| expr_81 | ExprNode | (unique, 0x1b600, 1) (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4df9d8 | 41 |
| expr_83 | ExprNode | None (ram, 0x4df9dc, 1), (unique, 0x100000bf, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4df9d8 | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (unique, 0x10000070, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4df9d8 | 43 |
| expr_87 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4df9d8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000bf, 1) (unique, 0x100000c0, 1), (unique, 0x100000c1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4df9d8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c0, 1) (unique, 0x1b500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4df9d8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c1, 1) (unique, 0x1b600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4df9dc | 47 |
| expr_95 | ExprNode | (unique, 0x2200, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x4df9dc | 48 |
| expr_97 | ExprNode | None (ram, 0x4dfa1c, 1), (unique, 0x2200, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4df9dc | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x4df9dc | 50 |
| expr_101 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_102 | StmtNode | load | 0x4df9e4 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4df9e4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4090, 8), (const, 0x2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4df9e4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (register, 0x4068, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4df9e4 | 54 |
| expr_109 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4df9e4 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000203, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4df9ec | 56 |
| expr_113 | ExprNode | (unique, 0x10000078, 4) (unique, 0x10000028, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4df9ec | 57 |
| expr_115 | ExprNode | (unique, 0x10000028, 4) (register, 0x50a0, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x4df9f0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000007c, 4) (unique, 0x10000078, 4), (const, 0x3e000000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4df9f8 | 59 |
| expr_119 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (unique, 0x1000007c, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4df9f8 | 60 |
| expr_121 | ExprNode | None (ram, 0x4dfa1c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4df9fc | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (unique, 0x1000007c, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4dfa00 | 62 |
| expr_125 | ExprNode | None (ram, 0x4dfa1c, 1), (register, 0x100, 1) | — | — |
| stmt_126 | StmtNode | load | 0x4dfa08 | 63 |
| expr_127 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4dfa08 | 64 |
| expr_129 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4090, 8), (const, 0xb, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4dfa08 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001c3, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x4dfa08 | 66 |
| expr_133 | ExprNode | (unique, 0x1000020b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4dfa0c | 67 |
| expr_135 | ExprNode | (unique, 0x100000b1, 2) (unique, 0x4d600, 2), (const, 0xfbff, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4dfa10 | 68 |
| expr_137 | ExprNode | (unique, 0x74f00, 2) (unique, 0x100000b1, 2), (unique, 0x4fd00, 2) | — | — |
| stmt_138 | StmtNode | store | 0x4dfa14 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x74f00, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x4dfa14 | 70 |
| expr_141 | ExprNode | (unique, 0x100001db, 8) (register, 0x4090, 8), (const, 0xb, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4dfa14 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001db, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x4dfa14 | 72 |
| expr_145 | ExprNode | (unique, 0x10000213, 8) (unique, 0xcb00, 8) | — | — |
| stmt_146 | StmtNode | load | 0x4dfa18 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4dfa1c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4dfa1c | 75 |
| expr_151 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x4dfa20 | 76 |
| expr_153 | ExprNode | (unique, 0xb700, 8) (register, 0x4080, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4dfa24 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0xe, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4dfa28 | 78 |
| expr_157 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x4dfa28 | 79 |
| expr_159 | ExprNode | None (ram, 0x4df9c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4dfa2c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4dfa30 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4dfa34 | 82 |
| expr_165 | ExprNode | None (ram, 0x4df990, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | return | 0x4dfa38 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df974 | (register, 0x4008, 2) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 2) | (register, 0x4008, 1) | inferred |
| 1 | 0x4df974 | (unique, 0x24300, 2) = int_and((register, 0x4008, 2), (const, 0x1, 2)) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0x1, 2) | inferred |
| 2 | 0x4df978 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x4df988 | (unique, 0x4fd00, 2) = int_left((unique, 0x24300, 2), (const, 0xa, 2)) | (unique, 0x4fd00, 2) | (unique, 0x24300, 2), (const, 0xa, 2) | inferred |
| 4 | 0x4df990 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4df994 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4df994 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 7 | 0x4df994 | (unique, 0xc200, 8) = ptradd((unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4df998 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4df998 | if ((unique, 0x31600, 1)) goto (ram, 0x4dfa2c, 1) |  | (ram, 0x4dfa2c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4df9a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x4df9a0 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x2328, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x2328, 8) | inferred |
| 12 | 0x4df9a0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000113, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000113, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4df9a8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 14 | 0x4df9a8 | if ((unique, 0x2400, 1)) goto (ram, 0x4dfa2c, 1) |  | (ram, 0x4dfa2c, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x4df9b0 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4df9b4 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x4df9b8 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x2328, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x2328, 8) | inferred |
| 18 | 0x4df9b8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 19 | 0x4df9bc | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1248, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x1248, 8) | inferred |
| 20 | 0x4df9bc | (unique, 0x24100, 8) = ptradd((unique, 0x1000014b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4df9c0 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 22 | 0x4df9c0 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x4df9c0 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x4df9c0 | (register, 0x4080, 4) = phi((unique, 0x48f00, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (unique, 0x48f00, 4), (register, 0x4080, 4) | inferred |
| 25 | 0x4df9c4 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 26 | 0x4df9c4 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4df9c4 | (unique, 0x100001f3, 8) = (unique, 0x100001eb, 8) + (register, 0x4068, 8) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (register, 0x4068, 8) | exact |
| 28 | 0x4df9c4 | (unique, 0x100001eb, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000017b, 8) | inferred |
| 29 | 0x4df9c4 | (unique, 0x1a5100, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x1a5100, 8) | (unique, 0x100001f3, 8) | inferred |
| 30 | 0x4df9cc | (unique, 0x1000006c, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x1000006c, 4) | (unique, 0x10000000, 4) | inferred |
| 31 | 0x4df9cc | (unique, 0x10000000, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x10000000, 4) | (register, 0x50a0, 2) | inferred |
| 32 | 0x4df9d0 | (unique, 0x10000070, 4) = float_mult((unique, 0x1000006c, 4), (const, 0x3e000000, 4)) | (unique, 0x10000070, 4) | (unique, 0x1000006c, 4), (const, 0x3e000000, 4) | inferred |
| 33 | 0x4df9d8 | (unique, 0x138c00, 1) = float_less((register, 0x5000, 4), (unique, 0x10000070, 4)) | (unique, 0x138c00, 1) | (register, 0x5000, 4), (unique, 0x10000070, 4) | inferred |
| 34 | 0x4df9d8 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x4df9d8 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x4df9d8 | if ((unique, 0x138c00, 1)) goto (ram, 0x4df9dc, 1) |  | (ram, 0x4df9dc, 1), (unique, 0x138c00, 1) | inferred |
| 37 | 0x4df9d8 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x4df9d8 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x4df9d8 | (unique, 0x1b500, 1) = float_nan((unique, 0x10000070, 4)) | (unique, 0x1b500, 1) | (unique, 0x10000070, 4) | inferred |
| 40 | 0x4df9d8 | (unique, 0x1b600, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b600, 1) | (register, 0x5020, 4) | inferred |
| 41 | 0x4df9d8 | if ((unique, 0x100000bf, 1)) goto (ram, 0x4df9dc, 1) |  | (ram, 0x4df9dc, 1), (unique, 0x100000bf, 1) | inferred |
| 42 | 0x4df9d8 | (register, 0x100, 1) = float_less((unique, 0x10000070, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (unique, 0x10000070, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x4df9d8 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x4df9d8 | (unique, 0x100000bf, 1) = bool_and((unique, 0x100000c0, 1), (unique, 0x100000c1, 1)) | (unique, 0x100000bf, 1) | (unique, 0x100000c0, 1), (unique, 0x100000c1, 1) | inferred |
| 45 | 0x4df9d8 | (unique, 0x100000c0, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100000c0, 1) | (unique, 0x1b500, 1) | inferred |
| 46 | 0x4df9d8 | (unique, 0x100000c1, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x100000c1, 1) | (unique, 0x1b600, 1) | inferred |
| 47 | 0x4df9dc | (unique, 0x2200, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x2200, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 48 | 0x4df9dc | if ((unique, 0x2200, 1)) goto (ram, 0x4dfa1c, 1) |  | (ram, 0x4dfa1c, 1), (unique, 0x2200, 1) | inferred |
| 49 | 0x4df9dc | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 50 | 0x4df9dc | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 51 | 0x4df9e4 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 52 | 0x4df9e4 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4090, 8), (const, 0x2, 8)) | (unique, 0x1000019b, 8) | (register, 0x4090, 8), (const, 0x2, 8) | inferred |
| 53 | 0x4df9e4 | (unique, 0x10000203, 8) = (unique, 0x100001fb, 8) + (register, 0x4068, 8) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (register, 0x4068, 8) | exact |
| 54 | 0x4df9e4 | (unique, 0x100001fb, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000019b, 8) | inferred |
| 55 | 0x4df9e4 | (unique, 0xbe00, 8) = cast((unique, 0x10000203, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000203, 8) | inferred |
| 56 | 0x4df9ec | (unique, 0x10000078, 4) = int2float((unique, 0x10000028, 4)) | (unique, 0x10000078, 4) | (unique, 0x10000028, 4) | inferred |
| 57 | 0x4df9ec | (unique, 0x10000028, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x10000028, 4) | (register, 0x50a0, 2) | inferred |
| 58 | 0x4df9f0 | (unique, 0x1000007c, 4) = float_mult((unique, 0x10000078, 4), (const, 0x3e000000, 4)) | (unique, 0x1000007c, 4) | (unique, 0x10000078, 4), (const, 0x3e000000, 4) | inferred |
| 59 | 0x4df9f8 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (unique, 0x1000007c, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (unique, 0x1000007c, 4) | inferred |
| 60 | 0x4df9f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4dfa1c, 1) |  | (ram, 0x4dfa1c, 1), (unique, 0x2b00, 1) | inferred |
| 61 | 0x4df9fc | (register, 0x100, 1) = float_less((unique, 0x1000007c, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (unique, 0x1000007c, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x4dfa00 | if ((register, 0x100, 1)) goto (ram, 0x4dfa1c, 1) |  | (ram, 0x4dfa1c, 1), (register, 0x100, 1) | inferred |
| 63 | 0x4dfa08 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 64 | 0x4dfa08 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4090, 8), (const, 0xb, 8)) | (unique, 0x100001c3, 8) | (register, 0x4090, 8), (const, 0xb, 8) | inferred |
| 65 | 0x4dfa08 | (unique, 0xcb00, 8) = ptradd((unique, 0x100001c3, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001c3, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 66 | 0x4dfa08 | (unique, 0x1000020b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000020b, 8) | (unique, 0xcb00, 8) | inferred |
| 67 | 0x4dfa0c | (unique, 0x100000b1, 2) = int_and((unique, 0x4d600, 2), (const, 0xfbff, 2)) | (unique, 0x100000b1, 2) | (unique, 0x4d600, 2), (const, 0xfbff, 2) | inferred |
| 68 | 0x4dfa10 | (unique, 0x74f00, 2) = int_or((unique, 0x100000b1, 2), (unique, 0x4fd00, 2)) | (unique, 0x74f00, 2) | (unique, 0x100000b1, 2), (unique, 0x4fd00, 2) | inferred |
| 69 | 0x4dfa14 | *((unique, 0x10000213, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x74f00, 2) | exact |
| 70 | 0x4dfa14 | (unique, 0x100001db, 8) = ptrsub((register, 0x4090, 8), (const, 0xb, 8)) | (unique, 0x100001db, 8) | (register, 0x4090, 8), (const, 0xb, 8) | inferred |
| 71 | 0x4dfa14 | (unique, 0xcb00, 8) = ptradd((unique, 0x100001db, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001db, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 72 | 0x4dfa14 | (unique, 0x10000213, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000213, 8) | (unique, 0xcb00, 8) | inferred |
| 73 | 0x4dfa18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 74 | 0x4dfa1c | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 75 | 0x4dfa1c | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4), (unique, 0x48f00, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4)... | inferred |
| 76 | 0x4dfa20 | (unique, 0xb700, 8) = int_sext((register, 0x4080, 4)) | (unique, 0xb700, 8) | (register, 0x4080, 4) | inferred |
| 77 | 0x4dfa24 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0xe, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0xe, 8) | exact |
| 78 | 0x4dfa28 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 79 | 0x4dfa28 | if ((unique, 0x2400, 1)) goto (ram, 0x4df9c0, 1) |  | (ram, 0x4df9c0, 1), (unique, 0x2400, 1) | inferred |
| 80 | 0x4dfa2c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 81 | 0x4dfa30 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 82 | 0x4dfa34 | if ((register, 0x108, 1)) goto (ram, 0x4df990, 1) |  | (ram, 0x4df990, 1), (register, 0x108, 1) | inferred |
| 83 | 0x4dfa38 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4df974\n0x4df98c"]
    BB1["Block 1\n0x4df990\n0x4df998"]
    BB2["Block 2\n0x4df99c\n0x4df9a8"]
    BB3["Block 3\n0x4df9ac\n0x4df9bc"]
    BB4["Block 4\n0x4df9c0\n0x4df9d8"]
    BB5["Block 5\n0x4df9d8\n0x4df9d8"]
    BB6["Block 6\n0x4df9d8\n0x4df9d8"]
    BB7["Block 7\n0x4df9dc\n0x4df9dc"]
    BB8["Block 8\n0x4df9e0\n0x4df9f8"]
    BB9["Block 9\n0x4df9fc\n0x4dfa00"]
    BB10["Block 10\n0x4dfa04\n0x4dfa18"]
    BB11["Block 11\n0x4dfa1c\n0x4dfa28"]
    BB12["Block 12\n0x4dfa2c\n0x4dfa34"]
    BB13["Block 13\n0x4dfa38\n0x4dfa38"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB4
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df974 | 0x4df98c | 0 | 1 |
| 1 | 0x4df990 | 0x4df998 | 2 | 2 |
| 2 | 0x4df99c | 0x4df9a8 | 1 | 2 |
| 3 | 0x4df9ac | 0x4df9bc | 1 | 1 |
| 4 | 0x4df9c0 | 0x4df9d8 | 2 | 2 |
| 5 | 0x4df9d8 | 0x4df9d8 | 1 | 2 |
| 6 | 0x4df9d8 | 0x4df9d8 | 1 | 1 |
| 7 | 0x4df9dc | 0x4df9dc | 3 | 2 |
| 8 | 0x4df9e0 | 0x4df9f8 | 1 | 2 |
| 9 | 0x4df9fc | 0x4dfa00 | 1 | 2 |
| 10 | 0x4dfa04 | 0x4dfa18 | 1 | 1 |
| 11 | 0x4dfa1c | 0x4dfa28 | 4 | 2 |
| 12 | 0x4dfa2c | 0x4dfa34 | 3 | 2 |
| 13 | 0x4dfa38 | 0x4dfa38 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4df974\n0x4df98f"]
    BB1["Block 1\n0x4df990\n0x4df99b"]
    BB2["Block 2\n0x4df99c\n0x4df9ab"]
    BB3["Block 3\n0x4df9ac\n0x4df9bf"]
    BB4["Block 4\n0x4df9c0\n0x4df9df"]
    BB5["Block 5\n0x4df9e0\n0x4df9fb"]
    BB6["Block 6\n0x4df9fc\n0x4dfa03"]
    BB7["Block 7\n0x4dfa04\n0x4dfa1b"]
    BB8["Block 8\n0x4dfa1c\n0x4dfa2b"]
    BB9["Block 9\n0x4dfa2c\n0x4dfa37"]
    BB10["Block 10\n0x4dfa38\n0x4dfa3b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df974 | 0x4df98f | 7 |
| 1 | 0x4df990 | 0x4df99b | 3 |
| 2 | 0x4df99c | 0x4df9ab | 4 |
| 3 | 0x4df9ac | 0x4df9bf | 5 |
| 4 | 0x4df9c0 | 0x4df9df | 8 |
| 5 | 0x4df9e0 | 0x4df9fb | 7 |
| 6 | 0x4df9fc | 0x4dfa03 | 2 |
| 7 | 0x4dfa04 | 0x4dfa1b | 6 |
| 8 | 0x4dfa1c | 0x4dfa2b | 4 |
| 9 | 0x4dfa2c | 0x4dfa37 | 3 |
| 10 | 0x4dfa38 | 0x4dfa3b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | MaxX | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MinY | float |
| parameter | Value | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000213, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLinksBridgeLights["SetLinksBridgeLights"]
    SetLinksBridgeLights_caller["SetLinksBridgeLights"]
    SetLinksBridgeLights_caller --> SetLinksBridgeLights
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLinksBridgeLights` | `CPathFind` | `0x3239f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942da8` | — | — | DATA | No | Yes |
| `0x3239fc` | CPathFind::SetLinksBridgeLights | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872388` | — | — | INDIRECTION | No | Yes |
| `0x8b6e70` | — | — | DATA | No | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

