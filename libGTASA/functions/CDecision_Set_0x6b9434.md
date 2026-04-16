# Function: `Set`

> **Qualified Name:** `CDecision::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b9434` |
| **Signature** | `void Set(CDecision * this, int * pTasks, float[4] * probs, int[2] * bools, float[6] * facialProbs)` |
| **Return Type** | `void` |
| **Namespace** | `CDecision` |
| **Class** | `CDecision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x6b9434` .. `0x6b9507` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2466
DWARF DIE: de259a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Set(CDecision * this, int * pTasks, float[4] * probs, int[2] * bools, float[6] * facialProbs)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b9434
 * Qualified namespace: CDecision
 * Class / struct (namespace): CDecision
 * Signature: void Set(CDecision * this, int * pTasks, float[4] * probs, int[2] * bools, float[6] * facialProbs)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float * | float
 * TYPE: int * | int
 * TYPE: long | long
 * TYPE: undefined4 * | undefined4
 * TYPE: int[2] * | int[2
 * TYPE: float[4] * | float[4
 * TYPE: CDecision * | CDecision
 * TYPE: float[6] * | float[6
 */

/* PedIntelligence.cpp:2466
   DWARF DIE: de259a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Set(CDecision * this, int * pTasks, float[4] * probs, int[2] *
   bools, float[6] * facialProbs) */

void __thiscall
CDecision::Set(CDecision *this,int *pTasks,float (*probs) [4],int (*bools) [2],
              float (*facialProbs) [6])

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  float *pfVar7;
  long lVar8;
  float fVar9;
  
                    /* Unresolved local var: int i@[???] */
  lVar5 = 0;
  pfVar7 = *probs + 2;
  lVar8 = 0x31;
  piVar6 = *bools + 1;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint32 fSum@[???]
                       Unresolved local var: int j@[???] */
    puVar2 = (undefined4 *)((long)pTasks + lVar5);
    puVar3 = (undefined4 *)((long)this->m_tasks + lVar5);
    lVar5 = lVar5 + 4;
    *puVar3 = *puVar2;
    fVar9 = (float)((uint)((int)(*(float (*) [4])(pfVar7 + -2))[0] + (int)pfVar7[-1] + (int)*pfVar7
                          + (int)pfVar7[1]) / 0xff + 1);
    *(char *)(puVar3 + 6) = (char)(int)((*(float (*) [4])(pfVar7 + -2))[0] / fVar9);
    *(char *)((long)puVar3 + 0x19) = (char)(int)(pfVar7[-1] / fVar9);
    *(char *)((long)puVar3 + 0x1a) = (char)(int)(*pfVar7 / fVar9);
    pfVar1 = pfVar7 + 1;
    pfVar7 = pfVar7 + 4;
    *(char *)((long)puVar3 + 0x1b) = (char)(int)(*pfVar1 / fVar9);
    lVar4 = (long)this->m_tasks + lVar8;
    lVar8 = lVar8 + 2;
    *(bool *)(lVar4 + -1) = (*(int (*) [2])(piVar6 + -1))[0] != 0;
    *(bool *)lVar4 = *piVar6 != 0;
    piVar6 = piVar6 + 2;
  } while (lVar5 != 0x18);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b9438` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6b943c` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b943c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000014, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6b9440` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b9440` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000024, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6b9444` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x31, 8)` | Direct copy/assignment of a value |
| 6 | `0x6b9448` | **COPY** | `(unique, 0x100000bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7 | `0x6b944c` | **INT_ADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (register, 0x4040, 8)` | Integer addition |
| 8 | `0x6b944c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x6b944c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6b944c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000bc, 8), (unique, 0x100000c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6b944c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6b944c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6b944c` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x6b944c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 15 | `0x6b9450` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b9450` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (register, 0x4040, 8)` | Integer addition |
| 17 | `0x6b9450` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 18 | `0x6b9450` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 19 | `0x6b9454` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 20 | `0x6b9458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 21 | `0x6b945c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x6b945c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 23 | `0x6b945c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6b9460` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 25 | `0x6b9460` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6b9460` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b9460` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 28 | `0x6b9464` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 29 | `0x6b9468` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x6b9468` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6b946c` | **TRUNC** | `(register, 0x4080, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 32 | `0x6b9470` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 33 | `0x6b9474` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4080, 4), (register, 0x4068, 4)` | Integer addition |
| 34 | `0x6b9478` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4078, 4)` | Integer addition |
| 35 | `0x6b947c` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 36 | `0x6b9480` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4078, 4)` | Integer addition |
| 37 | `0x6b948c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x6b948c` | **INT_DIV** | `(register, 0x4068, 4)` | `(unique, 0x100000f4, 4), (const, 0xff, 4)` | Unsigned integer division |
| 39 | `0x6b948c` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 40 | `0x6b9490` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x6b9490` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 42 | `0x6b9494` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 43 | `0x6b9498` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 44 | `0x6b949c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 45 | `0x6b949c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x6b949c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6b949c` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 48 | `0x6b94a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 49 | `0x6b94a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6b94a4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 51 | `0x6b94a8` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 52 | `0x6b94ac` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x19, 8)` | Integer addition |
| 53 | `0x6b94ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 54 | `0x6b94ac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x6b94ac` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 56 | `0x6b94ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 57 | `0x6b94b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 58 | `0x6b94b4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 59 | `0x6b94b8` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 60 | `0x6b94bc` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x1a, 8)` | Integer addition |
| 61 | `0x6b94bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 62 | `0x6b94bc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x6b94bc` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 64 | `0x6b94bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 65 | `0x6b94c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x6b94c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6b94c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6b94c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 69 | `0x6b94cc` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 70 | `0x6b94d0` | **INT_ADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x1b, 8)` | Integer addition |
| 71 | `0x6b94d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 72 | `0x6b94d0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x6b94d0` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 74 | `0x6b94d0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 75 | `0x6b94d4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 76 | `0x6b94d4` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6b94d4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6b94d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 79 | `0x6b94d8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6b94d8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000138, 8), (register, 0x4058, 8)` | Integer addition |
| 81 | `0x6b94d8` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 82 | `0x6b94dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer addition |
| 83 | `0x6b94e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x6b94e8` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 85 | `0x6b94e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x108, 1)` | Store value to memory address |
| 86 | `0x6b94e8` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 87 | `0x6b94ec` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 88 | `0x6b94ec` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6b94f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x6b94f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x18, 8)` | Integer inequality comparison (!=) |
| 91 | `0x6b94fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (register, 0x108, 1)` | Store value to memory address |
| 92 | `0x6b94fc` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 93 | `0x6b9500` | **CBRANCH** | `` | `(ram, 0x6b944c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6b9500` | **COPY** | `(unique, 0x100000c4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 95 | `0x6b9504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| TRUNC | P-code operation |
| INT_DIV | Unsigned integer division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 291 | 409 | 118 |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 291 | 402 | 111 |
| pfVar7 | (register, 0x4050, 8) | ? | — | 49 | 402 | 353 |
| piVar6 | (unique, 0x100000bc, 8) | ? | — | 290 | 410 | 120 |
| piVar6 | (unique, 0x100000c4, 8) | ? | — | 290 | 411 | 121 |
| piVar6 | (register, 0x4048, 8) | ? | — | 211 | 407 | 196 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 36 | 289 | 253 |
| lVar5 | (register, 0x4040, 8) | ? | — | 23 | 394 | 371 |
| lVar5 | (register, 0x4040, 8) | ? | — | 1 | 289 | 288 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 207 | 428 | 221 |
| pTasks | (register, 0x4008, 8) | ? | — | 412 | 412 | 0 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 41 | 423 | 382 |
| puVar2 | (unique, 0xe300, 8) | ? | — | 24 | 413 | 389 |
| bools | (register, 0x4018, 8) | ? | — | 389 | 389 | 0 |
| pfVar1 | (unique, 0xc000, 8) | ? | — | 155 | 401 | 246 |
| probs | (register, 0x4010, 8) | ? | — | 391 | 391 | 0 |
| this | (register, 0x4000, 8) | ? | — | 393 | 405 | 12 |
| facialProbs | (register, 0x4020, 8) | ? | — | — | — | — |
| fVar9 | (register, 0x5000, 4) | ? | — | 107 | 167 | 60 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 190 | 292 | 102 |
| lVar8 | (register, 0x4058, 8) | ? | — | 190 | 406 | 216 |
| lVar8 | (register, 0x4058, 8) | ? | — | 16 | 292 | 276 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTasks | int * | 1 |
| bools | int[2] * | 1 |
| probs | float[4] * | 1 |
| this | CDecision * | 1 |
| facialProbs | float[6] * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar7 | (register, 0x4050, 8) | 0x6b944c | PTRADD@0x6b945c, LOAD@0x6b945c, PTRADD@0x6b9460, PTRADD@0x6b9468, PTRADD@0x6b94a0, LOAD... |
| piVar6 | (register, 0x4048, 8) | 0x6b944c | PTRADD@0x6b94d4, PTRADD@0x6b94ec, LOAD@0x6b94ec |
| lVar5 | (register, 0x4040, 8) | 0x6b944c | INT_ADD@0x6b944c, INT_ADD@0x6b9450, INT_ADD@0x6b9454 |
| lVar8 | (register, 0x4058, 8) | 0x6b944c | INT_ADD@0x6b94d8, INT_ADD@0x6b94dc |

### SSA Def-Use Graph

Nodes: 22 | Edges: 60

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b9434 | — |
| block_1 | BlockNode | B1 | 0x6b944c | — |
| block_2 | BlockNode | B2 | 0x6b9504 | — |
| stmt_0 | StmtNode | assignment | 0x6b9438 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b943c | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b943c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000014, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b9440 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b9440 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000024, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b9444 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0x31, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b9448 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b944c | 7 |
| expr_15 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6b944c | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b944c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b944c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x100000bc, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b944c | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b944c | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b944c | 13 |
| expr_27 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b944c | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b9450 | 15 |
| expr_31 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b9450 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b9450 | 17 |
| expr_35 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000034, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b9450 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b9454 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6b9458 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6b945c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6b945c | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b945c | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_48 | StmtNode | load | 0x6b9460 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b9460 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_52 | StmtNode | assignment | 0x6b9460 | 26 |
| expr_53 | ExprNode | (unique, 0x10000054, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b9460 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b9464 | 28 |
| expr_57 | ExprNode | (register, 0x4068, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | load | 0x6b9468 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b9468 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b946c | 31 |
| expr_63 | ExprNode | (register, 0x4080, 4) (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b9470 | 32 |
| expr_65 | ExprNode | (register, 0x4078, 4) (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b9474 | 33 |
| expr_67 | ExprNode | (unique, 0x23d00, 4) (register, 0x4080, 4), (register, 0x4068, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b9478 | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4078, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b947c | 35 |
| expr_71 | ExprNode | (register, 0x4078, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b9480 | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4078, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b948c | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b948c | 38 |
| expr_77 | ExprNode | (register, 0x4068, 4) (unique, 0x100000f4, 4), (const, 0xff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b948c | 39 |
| expr_79 | ExprNode | (unique, 0x100000f4, 4) (unique, 0x23d00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b9490 | 40 |
| expr_81 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b9490 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b9494 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b9498 | 43 |
| expr_87 | ExprNode | (register, 0x4068, 4) (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | store | 0x6b949c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x74700, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b949c | 45 |
| expr_91 | ExprNode | (unique, 0x74700, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b949c | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b949c | 47 |
| expr_95 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6b94a0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b94a0 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_100 | StmtNode | assignment | 0x6b94a4 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b94a8 | 51 |
| expr_103 | ExprNode | (register, 0x4068, 4) (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b94ac | 52 |
| expr_105 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x19, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6b94ac | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b94ac | 54 |
| expr_109 | ExprNode | (unique, 0x74700, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b94ac | 55 |
| expr_111 | ExprNode | (unique, 0x10000100, 8) (unique, 0x24100, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b94ac | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000108, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6b94b0 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b94b4 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b94b8 | 59 |
| expr_119 | ExprNode | (register, 0x4068, 4) (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b94bc | 60 |
| expr_121 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x1a, 8) | — | — |
| stmt_122 | StmtNode | store | 0x6b94bc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b94bc | 62 |
| expr_125 | ExprNode | (unique, 0x74700, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b94bc | 63 |
| expr_127 | ExprNode | (unique, 0x10000110, 8) (unique, 0x24100, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b94bc | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000118, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6b94c0 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b94c0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b94c4 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b94c8 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b94cc | 69 |
| expr_139 | ExprNode | (register, 0x4068, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b94d0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x1b, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6b94d0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b94d0 | 72 |
| expr_145 | ExprNode | (unique, 0x74700, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b94d0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000120, 8) (unique, 0x24100, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b94d0 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000128, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6b94d4 | 75 |
| expr_151 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b94d4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000130, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_154 | StmtNode | assignment | 0x6b94d4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b94d4 | 78 |
| expr_157 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000130, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b94d8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b94d8 | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000138, 8), (register, 0x4058, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b94d8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000094, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b94dc | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x2, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b94e0 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b94e8 | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6b94e8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b94e8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000140, 8) (unique, 0xcb00, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6b94ec | 87 |
| expr_175 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b94ec | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b94f0 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b94f8 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | store | 0x6b94fc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b94fc | 92 |
| expr_185 | ExprNode | (unique, 0x10000148, 8) (unique, 0x24100, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6b9500 | 93 |
| expr_187 | ExprNode | None (ram, 0x6b944c, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b9500 | 94 |
| expr_189 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4048, 8) | — | — |
| stmt_190 | StmtNode | return | 0x6b9504 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b9438 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6b943c | (unique, 0x10000014, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b943c | (unique, 0x23700, 8) = ptradd((unique, 0x10000014, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000014, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 3 | 0x6b9440 | (unique, 0x10000024, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b9440 | (unique, 0x23700, 8) = ptradd((unique, 0x10000024, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000024, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 5 | 0x6b9444 | (register, 0x4058, 8) = copy((const, 0x31, 8)) | (register, 0x4058, 8) | (const, 0x31, 8) | inferred |
| 6 | 0x6b9448 | (unique, 0x100000bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000bc, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x6b944c | (unique, 0x100000d4, 8) = (unique, 0x100000cc, 8) + (register, 0x4040, 8) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (register, 0x4040, 8) | exact |
| 8 | 0x6b944c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x6b944c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6b944c | (register, 0x4048, 8) = phi((unique, 0x100000bc, 8), (unique, 0x100000c4, 8)) | (register, 0x4048, 8) | (unique, 0x100000bc, 8), (unique, 0x100000c4, 8) | inferred |
| 11 | 0x6b944c | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6b944c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x6b944c | (unique, 0x100000cc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x6b944c | (unique, 0xe300, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d4, 8) | inferred |
| 15 | 0x6b9450 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6b9450 | (unique, 0x100000e4, 8) = (unique, 0x100000dc, 8) + (register, 0x4040, 8) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (register, 0x4040, 8) | exact |
| 17 | 0x6b9450 | (unique, 0x100000dc, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000034, 8) | inferred |
| 18 | 0x6b9450 | (unique, 0x24100, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e4, 8) | inferred |
| 19 | 0x6b9454 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 20 | 0x6b9458 | *((unique, 0x24100, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4) | exact |
| 21 | 0x6b945c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x6b945c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 23 | 0x6b945c | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 24 | 0x6b9460 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 25 | 0x6b9460 | (unique, 0x100000ec, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100000ec, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 26 | 0x6b9460 | (unique, 0x10000054, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6b9460 | (unique, 0xcb00, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ec, 8) | inferred |
| 28 | 0x6b9464 | (register, 0x4068, 4) = trunc((register, 0x5000, 4)) | (register, 0x4068, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x6b9468 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x6b9468 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 31 | 0x6b946c | (register, 0x4080, 4) = trunc((register, 0x5040, 4)) | (register, 0x4080, 4) | (register, 0x5040, 4) | inferred |
| 32 | 0x6b9470 | (register, 0x4078, 4) = trunc((register, 0x5020, 4)) | (register, 0x4078, 4) | (register, 0x5020, 4) | inferred |
| 33 | 0x6b9474 | (unique, 0x23d00, 4) = (register, 0x4080, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (register, 0x4080, 4), (register, 0x4068, 4) | exact |
| 34 | 0x6b9478 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4078, 4) | exact |
| 35 | 0x6b947c | (register, 0x4078, 4) = trunc((register, 0x5000, 4)) | (register, 0x4078, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x6b9480 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4078, 4) | exact |
| 37 | 0x6b948c | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 38 | 0x6b948c | (register, 0x4068, 4) = int_div((unique, 0x100000f4, 4), (const, 0xff, 4)) | (register, 0x4068, 4) | (unique, 0x100000f4, 4), (const, 0xff, 4) | inferred |
| 39 | 0x6b948c | (unique, 0x100000f4, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000f4, 4) | (unique, 0x23d00, 4) | inferred |
| 40 | 0x6b9490 | (unique, 0x2b9700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x22f00, 4) | inferred |
| 41 | 0x6b9490 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 42 | 0x6b9494 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x6b9498 | (register, 0x4068, 4) = trunc((register, 0x5020, 4)) | (register, 0x4068, 4) | (register, 0x5020, 4) | inferred |
| 44 | 0x6b949c | *((unique, 0x100000f8, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x74700, 1) | exact |
| 45 | 0x6b949c | (unique, 0x74700, 1) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 46 | 0x6b949c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 47 | 0x6b949c | (unique, 0x100000f8, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000f8, 8) | (unique, 0xbc00, 8) | inferred |
| 48 | 0x6b94a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 49 | 0x6b94a0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 50 | 0x6b94a4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x6b94a8 | (register, 0x4068, 4) = trunc((register, 0x5020, 4)) | (register, 0x4068, 4) | (register, 0x5020, 4) | inferred |
| 52 | 0x6b94ac | (unique, 0x10000108, 8) = (unique, 0x10000100, 8) + (const, 0x19, 8) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x19, 8) | exact |
| 53 | 0x6b94ac | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 54 | 0x6b94ac | (unique, 0x74700, 1) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 55 | 0x6b94ac | (unique, 0x10000100, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000100, 8) | (unique, 0x24100, 8) | inferred |
| 56 | 0x6b94ac | (unique, 0xbc00, 8) = cast((unique, 0x10000108, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000108, 8) | inferred |
| 57 | 0x6b94b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 58 | 0x6b94b4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x6b94b8 | (register, 0x4068, 4) = trunc((register, 0x5020, 4)) | (register, 0x4068, 4) | (register, 0x5020, 4) | inferred |
| 60 | 0x6b94bc | (unique, 0x10000118, 8) = (unique, 0x10000110, 8) + (const, 0x1a, 8) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x1a, 8) | exact |
| 61 | 0x6b94bc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 62 | 0x6b94bc | (unique, 0x74700, 1) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 63 | 0x6b94bc | (unique, 0x10000110, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000110, 8) | (unique, 0x24100, 8) | inferred |
| 64 | 0x6b94bc | (unique, 0xbc00, 8) = cast((unique, 0x10000118, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000118, 8) | inferred |
| 65 | 0x6b94c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x6b94c0 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6b94c4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 68 | 0x6b94c8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x6b94cc | (register, 0x4068, 4) = trunc((register, 0x5000, 4)) | (register, 0x4068, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x6b94d0 | (unique, 0x10000128, 8) = (unique, 0x10000120, 8) + (const, 0x1b, 8) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x1b, 8) | exact |
| 71 | 0x6b94d0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 72 | 0x6b94d0 | (unique, 0x74700, 1) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 73 | 0x6b94d0 | (unique, 0x10000120, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000120, 8) | (unique, 0x24100, 8) | inferred |
| 74 | 0x6b94d0 | (unique, 0xbc00, 8) = cast((unique, 0x10000128, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000128, 8) | inferred |
| 75 | 0x6b94d4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 76 | 0x6b94d4 | (unique, 0x10000130, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000130, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 77 | 0x6b94d4 | (unique, 0x1000008c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6b94d4 | (unique, 0xcb00, 8) = cast((unique, 0x10000130, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000130, 8) | inferred |
| 79 | 0x6b94d8 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6b94d8 | (unique, 0x24100, 8) = (unique, 0x10000138, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (unique, 0x10000138, 8), (register, 0x4058, 8) | exact |
| 81 | 0x6b94d8 | (unique, 0x10000138, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000094, 8) | inferred |
| 82 | 0x6b94dc | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8) | exact |
| 83 | 0x6b94e0 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 84 | 0x6b94e8 | (unique, 0xcb00, 8) = (unique, 0x24100, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8) | exact |
| 85 | 0x6b94e8 | *((unique, 0x10000140, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x108, 1) | exact |
| 86 | 0x6b94e8 | (unique, 0x10000140, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000140, 8) | (unique, 0xcb00, 8) | inferred |
| 87 | 0x6b94ec | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 88 | 0x6b94ec | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 89 | 0x6b94f0 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 90 | 0x6b94f8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x18, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x18, 8) | inferred |
| 91 | 0x6b94fc | *((unique, 0x10000148, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (register, 0x108, 1) | exact |
| 92 | 0x6b94fc | (unique, 0x10000148, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000148, 8) | (unique, 0x24100, 8) | inferred |
| 93 | 0x6b9500 | if ((register, 0x108, 1)) goto (ram, 0x6b944c, 1) |  | (ram, 0x6b944c, 1), (register, 0x108, 1) | inferred |
| 94 | 0x6b9500 | (unique, 0x100000c4, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000c4, 8) | (register, 0x4048, 8) | inferred |
| 95 | 0x6b9504 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9434\n0x6b9448"]
    BB1["Block 1\n0x6b944c\n0x6b9500"]
    BB2["Block 2\n0x6b9504\n0x6b9504"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b9434 | 0x6b9448 | 0 | 1 |
| 1 | 0x6b944c | 0x6b9500 | 2 | 2 |
| 2 | 0x6b9504 | 0x6b9504 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9434\n0x6b944b"]
    BB1["Block 1\n0x6b944c\n0x6b9503"]
    BB2["Block 2\n0x6b9504\n0x6b9507"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b9434 | 0x6b944b | 6 |
| 1 | 0x6b944c | 0x6b9503 | 46 |
| 2 | 0x6b9504 | 0x6b9507 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTasks | int * |
| parameter | bools | int[2] * |
| parameter | probs | float[4] * |
| parameter | this | CDecision * |
| parameter | facialProbs | float[6] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d9f8` | — | — | INDIRECTION | No | Yes |
| `0x8e6058` | — | — | DATA | No | Yes |

## Class Context: `CDecision`

```mermaid
classDiagram
    class CDecision {
        eTaskType[6] m_tasks
        uint8[6][4] m_probs
        bool[6][2] m_bools
        From()
        SetDefault()
        operator=()
        CDecision()
        CDecision()
    }
    note "No inheritance relations found"
```

