# Function: `CalcHrtfDelta`

| Property | Value |
| -------- | ----- |
| **Address** | `0x412298` |
| **Signature** | `ALfloat CalcHrtfDelta(ALfloat oldGain, ALfloat newGain, ALfloat * olddir, ALfloat * newdir)` |
| **Return Type** | `typedef ALfloat float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x412298` .. `0x412383` |

## Function Metadata

**Comment:**

hrtf.c:107
DWARF DIE: 222f6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x412298
 * Signature: ALfloat CalcHrtfDelta(ALfloat oldGain, ALfloat newGain, ALfloat * olddir, ALfloat * newdir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: ALfloat * | ALfloat
 */

/* hrtf.c:107
   DWARF DIE: 222f6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALfloat CalcHrtfDelta(ALfloat oldGain,ALfloat newGain,ALfloat *olddir,ALfloat *newdir)

{
  float fVar1;
  ALfloat AVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: ALfloat angleChange@[???]
                       Unresolved local var: ALfloat gainChange@[???]
                       Unresolved local var: ALfloat change@[???] */
                    /* Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
  AVar2 = newGain;
  if (newGain <= 0.0001) {
    AVar2 = 0.0001;
  }
  if (oldGain <= 0.0001) {
    oldGain = 0.0001;
  }
  fVar1 = log10f(AVar2 / oldGain);
  fVar5 = ABS(fVar1 * -0.25);
  fVar1 = 0.0;
  if ((0.0001 < newGain) || (0.0001 < fVar5)) {
    if (*newdir - *olddir == 0.0) {
      fVar3 = newdir[1];
      fVar4 = olddir[1];
      if ((fVar3 - fVar4 == 0.0) && (newdir[2] - olddir[2] == 0.0)) goto LAB_00412364;
    }
    else {
      fVar4 = olddir[1];
      fVar3 = newdir[1];
    }
    fVar1 = acosf(fVar4 * fVar3 + *newdir * *olddir + newdir[2] * olddir[2]);
    fVar1 = (fVar1 / 3.1415927) * 25.0;
  }
LAB_00412364:
  if (fVar1 <= fVar5) {
    fVar1 = fVar5;
  }
                    /* Begin: inline ALfloat minf(ALfloat a, ALfloat b) */
  AVar2 = (ALfloat)NEON_fminnm(fVar1 + fVar1,0x3f800000);
  return AVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4122ac` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| 1 | `0x4122c0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point less-than-or-equal |
| 2 | `0x4122c0` | **CBRANCH** | `` | `(ram, 0x4122c4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4122c0` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4 | `0x4122c0` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 5 | `0x4122c4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x38d1b717, 4)` | Floating-point less-than-or-equal |
| 6 | `0x4122c4` | **CBRANCH** | `` | `(ram, 0x4122c8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4122c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4122c4` | **COPY** | `(unique, 0x10000098, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x4122c4` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 10 | `0x4122c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 11 | `0x4122c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4122cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 13 | `0x4122d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe800000, 4)` | Floating-point multiplication |
| 14 | `0x4122dc` | **FLOAT_ABS** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 15 | `0x4122e0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x4122e4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x38d1b717, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 17 | `0x4122e4` | **CBRANCH** | `` | `(ram, 0x4122f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4122ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x38d1b717, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 19 | `0x4122ec` | **CBRANCH** | `` | `(ram, 0x412364, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4122f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 21 | `0x4122f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 22 | `0x4122f8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 23 | `0x4122fc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 24 | `0x412300` | **CBRANCH** | `` | `(ram, 0x412310, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 25 | `0x412304` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x412304` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x412308` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x412308` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x41230c` | **BRANCH** | `` | `(ram, 0x412338, 1)` | Unconditional jump to target address |
| 30 | `0x412310` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x412310` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x412314` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x412314` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x412318` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 35 | `0x41231c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 36 | `0x412320` | **CBRANCH** | `` | `(ram, 0x412338, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 37 | `0x412324` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x412324` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x412328` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x412328` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x41232c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 42 | `0x412330` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 43 | `0x412334` | **CBRANCH** | `` | `(ram, 0x412364, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 44 | `0x412338` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x412338` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x412338` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x412338` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x41233c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x41233c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x412340` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 51 | `0x412344` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 52 | `0x412344` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x412348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 54 | `0x412348` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x41234c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 56 | `0x412358` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 57 | `0x412360` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 58 | `0x412364` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x41236c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 60 | `0x41236c` | **CBRANCH** | `` | `(ram, 0x412370, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x41236c` | **COPY** | `(unique, 0x10000090, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 62 | `0x41236c` | **COPY** | `(unique, 0x10000094, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 63 | `0x412370` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 64 | `0x412370` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x412378` | **CALLOTHER** | `(unique, 0x100000a8, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 66 | `0x412378` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| 67 | `0x412380` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_EQUAL | Floating-point equality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x10000090, 4) | ? | — | 430 | 720 | 290 |
| fVar1 | (unique, 0x10000094, 4) | ? | — | 430 | 721 | 291 |
| fVar1 | (register, 0x5000, 4) | ? | — | 246 | 430 | 184 |
| fVar1 | (register, 0x5000, 4) | ? | — | 80 | 86 | 6 |
| fVar1 | (register, 0x5000, 4) | ? | — | 199 | 207 | 8 |
| fVar1 | (register, 0x5040, 4) | ? | — | 239 | 720 | 481 |
| fVar1 | (register, 0x5040, 4) | ? | — | 109 | 475 | 366 |
| fVar1 | (register, 0x5040, 4) | ? | — | 217 | 475 | 258 |
| AVar2 | (unique, 0x100000a0, 4) | ? | — | 456 | 724 | 268 |
| AVar2 | (unique, 0x100000a4, 4) | ? | — | 456 | 725 | 269 |
| AVar2 | (register, 0x5000, 4) | ? | — | 269 | 726 | 457 |
| AVar2 | (register, 0x5020, 4) | ? | — | 74 | 456 | 382 |
| fVar3 | (register, 0x5060, 4) | ? | — | 189 | 491 | 302 |
| fVar3 | (register, 0x5060, 4) | ? | — | 171 | 491 | 320 |
| fVar3 | (register, 0x5060, 4) | ? | — | 271 | 491 | 220 |
| fVar4 | (register, 0x5080, 4) | ? | — | 189 | 511 | 322 |
| fVar4 | (register, 0x5080, 4) | ? | — | 165 | 511 | 346 |
| fVar4 | (register, 0x5080, 4) | ? | — | 277 | 511 | 234 |
| fVar5 | (register, 0x5100, 4) | ? | — | 103 | 721 | 618 |
| oldGain | (unique, 0x10000098, 4) | ? | — | 431 | 722 | 291 |
| oldGain | (unique, 0x1000009c, 4) | ? | — | 431 | 723 | 292 |
| oldGain | (register, 0x5000, 4) | ? | — | 74 | 431 | 357 |
| oldGain | (register, 0x5000, 4) | ? | — | 67 | 722 | 655 |
| newGain | (register, 0x5020, 4) | ? | — | 49 | 724 | 675 |
| olddir | (register, 0x4000, 8) | ? | — | 140 | 716 | 576 |
| newdir | (register, 0x4008, 8) | ? | — | 134 | 717 | 583 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| oldGain | typedef ALfloat float | 4 |
| newGain | typedef ALfloat float | 1 |
| olddir | ALfloat * | 1 |
| newdir | ALfloat * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| AVar2 | typedef ALfloat float | (register, 0x5000, 4) |
| oldGain | typedef ALfloat float | (register, 0x5000, 4) |
| oldGain | typedef ALfloat float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x412370 | FLOAT_ADD@0x412370, FLOAT_ADD@0x412370 |
| fVar1 | (register, 0x5040, 4) | 0x412364 | FLOAT_LESSEQUAL@0x41236c, COPY@0x41236c |
| AVar2 | (register, 0x5020, 4) | 0x4122c4 | FLOAT_DIV@0x4122c8 |
| fVar3 | (register, 0x5060, 4) | 0x412338 | FLOAT_MULT@0x412340 |
| fVar4 | (register, 0x5080, 4) | 0x412338 | FLOAT_MULT@0x412340 |
| oldGain | (register, 0x5000, 4) | 0x4122c8 | FLOAT_DIV@0x4122c8 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 68

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x412298 | — |
| block_1 | BlockNode | B1 | 0x4122c0 | — |
| block_2 | BlockNode | B2 | 0x4122c4 | — |
| block_3 | BlockNode | B3 | 0x4122c4 | — |
| block_4 | BlockNode | B4 | 0x4122c8 | — |
| block_5 | BlockNode | B5 | 0x4122e8 | — |
| block_6 | BlockNode | B6 | 0x4122f0 | — |
| block_7 | BlockNode | B7 | 0x412310 | — |
| block_8 | BlockNode | B8 | 0x412324 | — |
| block_9 | BlockNode | B9 | 0x412304 | — |
| block_10 | BlockNode | B10 | 0x412338 | — |
| block_11 | BlockNode | B11 | 0x412364 | — |
| block_12 | BlockNode | B12 | 0x41236c | — |
| block_13 | BlockNode | B13 | 0x412370 | — |
| stmt_0 | StmtNode | assignment | 0x4122ac | 0 |
| expr_1 | ExprNode | (register, 0x5120, 4) (const, 0x38d1b717, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4122c0 | 1 |
| expr_3 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4122c0 | 2 |
| expr_5 | ExprNode | None (ram, 0x4122c4, 1), (unique, 0x4100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4122c0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a0, 4) (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4122c0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a4, 4) (register, 0x5120, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4122c4 | 5 |
| expr_11 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4122c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x4122c8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4122c4 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4122c4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000098, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4122c4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009c, 4) (register, 0x5120, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4122c8 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4122c8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (unique, 0x10000098, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4122cc | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0x31fd90, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4122d4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4122dc | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4122e0 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4122e4 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (const, 0x38d1b717, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4122e4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4122f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4122ec | 18 |
| expr_37 | ExprNode | (unique, 0x2b00, 1) (const, 0x38d1b717, 4), (register, 0x5100, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4122ec | 19 |
| expr_39 | ExprNode | None (ram, 0x412364, 1), (unique, 0x2b00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4122f0 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4122f4 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4122f8 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4122fc | 23 |
| expr_47 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x412300 | 24 |
| expr_49 | ExprNode | None (ram, 0x412310, 1), (register, 0x101, 1) | — | — |
| stmt_50 | StmtNode | load | 0x412304 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x412304 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x412308 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x412308 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x41230c | 29 |
| expr_59 | ExprNode | None (ram, 0x412338, 1) | — | — |
| stmt_60 | StmtNode | load | 0x412310 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x412310 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x412314 | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x412314 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x412318 | 34 |
| expr_69 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x41231c | 35 |
| expr_71 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x412320 | 36 |
| expr_73 | ExprNode | None (ram, 0x412338, 1), (register, 0x101, 1) | — | — |
| stmt_74 | StmtNode | load | 0x412324 | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x412324 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x412328 | 39 |
| expr_79 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x412328 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x41232c | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x412330 | 42 |
| expr_85 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x412334 | 43 |
| expr_87 | ExprNode | None (ram, 0x412364, 1), (register, 0x101, 1) | — | — |
| stmt_88 | StmtNode | load | 0x412338 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x412338 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x412338 | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_94 | StmtNode | assignment | 0x412338 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x41233c | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x41233c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x412340 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x412344 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x412344 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x412348 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x412348 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | call | 0x41234c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0x3274b0, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x412358 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x412360 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x41c80000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x412364 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x41236c | 59 |
| expr_119 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x41236c | 60 |
| expr_121 | ExprNode | None (ram, 0x412370, 1), (unique, 0x177b00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x41236c | 61 |
| expr_123 | ExprNode | (unique, 0x10000090, 4) (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41236c | 62 |
| expr_125 | ExprNode | (unique, 0x10000094, 4) (register, 0x5100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x412370 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x412370 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (unique, 0x10000090, 4), (unique, 0x10000094, 4) | — | — |
| stmt_130 | StmtNode | call | 0x412378 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a8, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_132 | StmtNode | assignment | 0x412378 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a8, 4) | — | — |
| stmt_134 | StmtNode | return | 0x412380 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4122ac | (register, 0x5120, 4) = copy((const, 0x38d1b717, 4)) | (register, 0x5120, 4) | (const, 0x38d1b717, 4) | inferred |
| 1 | 0x4122c0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 2 | 0x4122c0 | if ((unique, 0x4100, 1)) goto (ram, 0x4122c4, 1) |  | (ram, 0x4122c4, 1), (unique, 0x4100, 1) | inferred |
| 3 | 0x4122c0 | (unique, 0x100000a0, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000a0, 4) | (register, 0x5020, 4) | inferred |
| 4 | 0x4122c0 | (unique, 0x100000a4, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000a4, 4) | (register, 0x5120, 4) | inferred |
| 5 | 0x4122c4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x38d1b717, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x38d1b717, 4) | inferred |
| 6 | 0x4122c4 | if ((unique, 0x177b00, 1)) goto (ram, 0x4122c8, 1) |  | (ram, 0x4122c8, 1), (unique, 0x177b00, 1) | inferred |
| 7 | 0x4122c4 | (register, 0x5020, 4) = phi((unique, 0x100000a0, 4), (unique, 0x100000a4, 4)) | (register, 0x5020, 4) | (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | inferred |
| 8 | 0x4122c4 | (unique, 0x10000098, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000098, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x4122c4 | (unique, 0x1000009c, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000009c, 4) | (register, 0x5120, 4) | inferred |
| 10 | 0x4122c8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x4122c8 | (register, 0x5000, 4) = phi((unique, 0x10000098, 4), (unique, 0x1000009c, 4)) | (register, 0x5000, 4) | (unique, 0x10000098, 4), (unique, 0x1000009c, 4) | inferred |
| 12 | 0x4122cc | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 13 | 0x4122d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbe800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe800000, 4) | inferred |
| 14 | 0x4122dc | (register, 0x5100, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x4122e0 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x4122e4 | (unique, 0x2800, 1) = float_less((const, 0x38d1b717, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x38d1b717, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x4122e4 | if ((unique, 0x2800, 1)) goto (ram, 0x4122f0, 1) |  | (ram, 0x4122f0, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x4122ec | (unique, 0x2b00, 1) = float_less((const, 0x38d1b717, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x38d1b717, 4), (register, 0x5100, 4) | inferred |
| 19 | 0x4122ec | if ((unique, 0x2b00, 1)) goto (ram, 0x412364, 1) |  | (ram, 0x412364, 1), (unique, 0x2b00, 1) | inferred |
| 20 | 0x4122f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 21 | 0x4122f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 22 | 0x4122f8 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x4122fc | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 24 | 0x412300 | if ((register, 0x101, 1)) goto (ram, 0x412310, 1) |  | (ram, 0x412310, 1), (register, 0x101, 1) | inferred |
| 25 | 0x412304 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x412304 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 27 | 0x412308 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x412308 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 29 | 0x41230c | branch((ram, 0x412338, 1)) |  | (ram, 0x412338, 1) | inferred |
| 30 | 0x412310 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x412310 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 32 | 0x412314 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x412314 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 34 | 0x412318 | (register, 0x50a0, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 35 | 0x41231c | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 36 | 0x412320 | if ((register, 0x101, 1)) goto (ram, 0x412338, 1) |  | (ram, 0x412338, 1), (register, 0x101, 1) | inferred |
| 37 | 0x412324 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x412324 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 39 | 0x412328 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x412328 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 41 | 0x41232c | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 42 | 0x412330 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 43 | 0x412334 | if ((register, 0x101, 1)) goto (ram, 0x412364, 1) |  | (ram, 0x412364, 1), (register, 0x101, 1) | inferred |
| 44 | 0x412338 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x412338 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 46 | 0x412338 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 47 | 0x412338 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 48 | 0x41233c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x41233c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 50 | 0x412340 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 51 | 0x412344 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x412344 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x412348 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x412348 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x41234c | (register, 0x5000, 4) = (ram, 0x3274b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3274b0, 8), (register, 0x5000, 4) | inferred |
| 56 | 0x412358 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 57 | 0x412360 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 58 | 0x412364 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x41236c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 60 | 0x41236c | if ((unique, 0x177b00, 1)) goto (ram, 0x412370, 1) |  | (ram, 0x412370, 1), (unique, 0x177b00, 1) | inferred |
| 61 | 0x41236c | (unique, 0x10000090, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000090, 4) | (register, 0x5040, 4) | inferred |
| 62 | 0x41236c | (unique, 0x10000094, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000094, 4) | (register, 0x5100, 4) | inferred |
| 63 | 0x412370 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x412370 | (register, 0x5000, 4) = phi((unique, 0x10000090, 4), (unique, 0x10000094, 4)) | (register, 0x5000, 4) | (unique, 0x10000090, 4), (unique, 0x10000094, 4) | inferred |
| 65 | 0x412378 | (unique, 0x100000a8, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100000a8, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 66 | 0x412378 | (register, 0x5000, 4) = cast((unique, 0x100000a8, 4)) | (register, 0x5000, 4) | (unique, 0x100000a8, 4) | inferred |
| 67 | 0x412380 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x412298\n0x4122c0"]
    BB1["Block 1\n0x4122c0\n0x4122c0"]
    BB2["Block 2\n0x4122c4\n0x4122c4"]
    BB3["Block 3\n0x4122c4\n0x4122c4"]
    BB4["Block 4\n0x4122c8\n0x4122e4"]
    BB5["Block 5\n0x4122e8\n0x4122ec"]
    BB6["Block 6\n0x4122f0\n0x412300"]
    BB7["Block 7\n0x412310\n0x412320"]
    BB8["Block 8\n0x412324\n0x412334"]
    BB9["Block 9\n0x412304\n0x41230c"]
    BB10["Block 10\n0x412338\n0x412360"]
    BB11["Block 11\n0x412364\n0x41236c"]
    BB12["Block 12\n0x41236c\n0x41236c"]
    BB13["Block 13\n0x412370\n0x412380"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x412298 | 0x4122c0 | 0 | 2 |
| 1 | 0x4122c0 | 0x4122c0 | 1 | 1 |
| 2 | 0x4122c4 | 0x4122c4 | 2 | 2 |
| 3 | 0x4122c4 | 0x4122c4 | 1 | 1 |
| 4 | 0x4122c8 | 0x4122e4 | 2 | 2 |
| 5 | 0x4122e8 | 0x4122ec | 1 | 2 |
| 6 | 0x4122f0 | 0x412300 | 2 | 2 |
| 7 | 0x412310 | 0x412320 | 1 | 2 |
| 8 | 0x412324 | 0x412334 | 1 | 2 |
| 9 | 0x412304 | 0x41230c | 1 | 1 |
| 10 | 0x412338 | 0x412360 | 3 | 1 |
| 11 | 0x412364 | 0x41236c | 3 | 2 |
| 12 | 0x41236c | 0x41236c | 1 | 1 |
| 13 | 0x412370 | 0x412380 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x412298\n0x4122e7"]
    BB1["Block 1\n0x4122e8\n0x4122ef"]
    BB2["Block 2\n0x4122f0\n0x412303"]
    BB3["Block 3\n0x412304\n0x41230f"]
    BB4["Block 4\n0x412310\n0x412323"]
    BB5["Block 5\n0x412324\n0x412337"]
    BB6["Block 6\n0x412338\n0x412363"]
    BB7["Block 7\n0x412364\n0x412383"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x412298 | 0x4122e7 | 20 |
| 1 | 0x4122e8 | 0x4122ef | 2 |
| 2 | 0x4122f0 | 0x412303 | 5 |
| 3 | 0x412304 | 0x41230f | 3 |
| 4 | 0x412310 | 0x412323 | 5 |
| 5 | 0x412324 | 0x412337 | 5 |
| 6 | 0x412338 | 0x412363 | 11 |
| 7 | 0x412364 | 0x412383 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 6 | 10 |
| 4 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | oldGain | typedef ALfloat float |
| parameter | newGain | typedef ALfloat float |
| parameter | olddir | ALfloat * |
| parameter | newdir | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalcHrtfDelta["CalcHrtfDelta"]
    log10f_callee["log10f"]
    CalcHrtfDelta -->|"call"| log10f_callee
    acosf_callee["acosf"]
    CalcHrtfDelta -->|"call"| acosf_callee
    None_callee[""]
    CalcHrtfDelta -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x4122cc` | No | Yes | log10f |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x41234c` | No | Yes | acosf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x412378` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c980` | — | — | INDIRECTION | No | Yes |
| `0x89f628` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CalcHrtfDelta | — | WRITE | Yes | Yes |
