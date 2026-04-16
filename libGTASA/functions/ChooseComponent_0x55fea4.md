# Function: `ChooseComponent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55fea4` |
| **Signature** | `int32 ChooseComponent(int32 rule, int32 comps)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x55fea4` .. `0x55fff3` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1711
DWARF DIE: 81aba4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55fea4
 * Signature: int32 ChooseComponent(int32 rule, int32 comps)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* VehicleModelInfo.cpp:1711
   DWARF DIE: 81aba4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 ChooseComponent(int32 rule,int32 comps)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
                    /* Unresolved local var: int32 rnd@[???]
                       Unresolved local var: int32 numComps@[???] */
  switch(rule) {
  case 1:
                    /* Begin: inline int32 CountCompsInRule(int32 comps)
                       Unresolved local var: int32 count@[???] */
    if (comps == 0) goto LAB_0055ff78;
    iVar3 = 0;
    uVar2 = comps;
    do {
      uVar1 = uVar2 ^ 0xffffffff;
      uVar2 = (int)uVar2 >> 4;
      if ((uVar1 & 0xf) != 0) {
        iVar3 = iVar3 + 1;
      }
    } while (uVar2 != 0);
LAB_0055ff1c:
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    fVar4 = (float)iVar3;
    break;
  case 2:
                    /* Begin: inline int32 CountCompsInRule(int32 comps)
                       Unresolved local var: int32 count@[???] */
    if (comps != 0) {
      iVar3 = 0;
      uVar2 = comps;
      do {
        uVar1 = uVar2 ^ 0xffffffff;
        uVar2 = (int)uVar2 >> 4;
        if ((uVar1 & 0xf) != 0) {
          iVar3 = iVar3 + 1;
        }
      } while (uVar2 != 0);
      goto LAB_0055ff1c;
    }
LAB_0055ff78:
    fVar4 = 0.0;
    break;
  case 3:
                    /* Begin: inline int32 CountCompsInRule(int32 comps)
                       Unresolved local var: int32 count@[???] */
    if (comps == 0) {
      fVar4 = 1.0;
    }
    else {
      iVar3 = 0;
      uVar2 = comps;
      do {
        uVar1 = uVar2 ^ 0xffffffff;
        uVar2 = (int)uVar2 >> 4;
        if ((uVar1 & 0xf) != 0) {
          iVar3 = iVar3 + 1;
        }
      } while (uVar2 != 0);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      fVar4 = (float)(iVar3 + 1);
    }
    uVar2 = rand();
    iVar3 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * fVar4);
    if (iVar3 == 0) {
      return -1;
    }
    uVar2 = iVar3 * 4 - 4;
    goto LAB_0055ffd4;
  case 4:
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    return (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 5.0);
  default:
    return -1;
  }
  uVar2 = rand();
  uVar2 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * fVar4) << 2;
LAB_0055ffd4:
  return comps >> (uVar2 & 0x1f) & 0xf;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55fed4` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x55fed8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x55fed8` | **CBRANCH** | `` | `(ram, 0x55ff78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x55fedc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x55fee4` | **COPY** | `(unique, 0x1000003d, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 5 | `0x55fee8` | **INT_XOR** | `(unique, 0x2c400, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 6 | `0x55fee8` | **INT_AND** | `(unique, 0x2c600, 4)` | `(unique, 0x2c400, 4), (const, 0xf, 4)` | Bitwise AND |
| 7 | `0x55fee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x55fee8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x55fee8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000003d, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x55feec` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000051, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 11 | `0x55feec` | **CAST** | `(unique, 0x10000051, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 12 | `0x55fef0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x55fef0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x55fef0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x55fef4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x55fef4` | **CBRANCH** | `` | `(ram, 0x55fee8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55fefc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x55fefc` | **CBRANCH** | `` | `(ram, 0x55ff78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x55ff00` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x55ff08` | **COPY** | `(unique, 0x10000041, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 21 | `0x55ff0c` | **INT_XOR** | `(unique, 0x2c400, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 22 | `0x55ff0c` | **INT_AND** | `(unique, 0x2c600, 4)` | `(unique, 0x2c400, 4), (const, 0xf, 4)` | Bitwise AND |
| 23 | `0x55ff0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x55ff0c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x55ff0c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000041, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x55ff10` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000004d, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x55ff10` | **CAST** | `(unique, 0x1000004d, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 28 | `0x55ff14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x55ff14` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x55ff14` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x55ff18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x55ff18` | **CBRANCH** | `` | `(ram, 0x55ff0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x55ff1c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 34 | `0x55ff1c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x55ff20` | **BRANCH** | `` | `(ram, 0x55ff7c, 1)` | Unconditional jump to target address |
| 36 | `0x55ff24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x55ff24` | **CBRANCH** | `` | `(ram, 0x55ffa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x55ff28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x55ff30` | **COPY** | `(unique, 0x10000045, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 40 | `0x55ff34` | **INT_XOR** | `(unique, 0x2c400, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 41 | `0x55ff34` | **INT_AND** | `(unique, 0x2c600, 4)` | `(unique, 0x2c400, 4), (const, 0xf, 4)` | Bitwise AND |
| 42 | `0x55ff34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x55ff34` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x55ff34` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000045, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x55ff38` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000049, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 46 | `0x55ff38` | **CAST** | `(unique, 0x10000049, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 47 | `0x55ff3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x55ff3c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x55ff3c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x55ff40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x55ff40` | **CBRANCH** | `` | `(ram, 0x55ff34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x55ff44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x55ff48` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 54 | `0x55ff4c` | **BRANCH** | `` | `(ram, 0x55ffa8, 1)` | Unconditional jump to target address |
| 55 | `0x55ff50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 56 | `0x55ff5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 57 | `0x55ff60` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 58 | `0x55ff64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 59 | `0x55ff6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 60 | `0x55ff70` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 61 | `0x55ff78` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x55ff7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 63 | `0x55ff7c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x55ff88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 65 | `0x55ff8c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 66 | `0x55ff90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 67 | `0x55ff94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 68 | `0x55ff98` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 69 | `0x55ff9c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Left bit shift |
| 70 | `0x55ffa0` | **BRANCH** | `` | `(ram, 0x55ffd4, 1)` | Unconditional jump to target address |
| 71 | `0x55ffa4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 72 | `0x55ffa8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 73 | `0x55ffa8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x55ffb4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 75 | `0x55ffb8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 76 | `0x55ffbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 77 | `0x55ffc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 78 | `0x55ffc4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 79 | `0x55ffc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x55ffc8` | **CBRANCH** | `` | `(ram, 0x55ffe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x55ffcc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer multiplication |
| 82 | `0x55ffd0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4fd00, 4), (const, 0x4, 4)` | Integer subtraction |
| 83 | `0x55ffd4` | **INT_AND** | `(unique, 0x25b00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 84 | `0x55ffd4` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4008, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 85 | `0x55ffd4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x55ffd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x25d00, 4), (const, 0xf, 4)` | Bitwise AND |
| 87 | `0x55fff0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 88 | `0x55fff0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 89 | `0x55fff0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 90 | `0x55fff0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 91 | `0x55fff0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 92 | `0x55fff0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 93 | `0x55fff0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 94 | `0x55fff0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x34700, 4) | ? | — | 140 | 785 | 645 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 133 | 412 | 279 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 415 | 772 | 357 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 221 | 415 | 194 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 418 | 770 | 352 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 294 | 418 | 124 |
| iVar3 | (register, 0x4040, 4) | ? | — | 133 | 785 | 652 |
| iVar3 | (register, 0x4040, 4) | ? | — | 784 | 785 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 176 | 180 | 4 |
| iVar3 | (register, 0x4040, 4) | ? | — | 225 | 770 | 545 |
| iVar3 | (register, 0x4040, 4) | ? | — | 221 | 772 | 551 |
| iVar3 | (register, 0x4040, 4) | ? | — | 294 | 768 | 474 |
| iVar3 | (register, 0x4040, 4) | ? | — | 767 | 768 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 772 | 773 | 1 |
| fVar4 | (register, 0x5100, 4) | ? | — | 171 | 791 | 620 |
| fVar4 | (register, 0x5100, 4) | ? | — | 144 | 791 | 647 |
| fVar4 | (register, 0x5100, 4) | ? | — | 791 | 792 | 1 |
| fVar4 | (register, 0x5100, 4) | ? | — | 252 | 782 | 530 |
| fVar4 | (register, 0x5100, 4) | ? | — | 225 | 782 | 557 |
| fVar4 | (register, 0x5100, 4) | ? | — | 782 | 783 | 1 |
| uVar1 | (unique, 0x2c400, 4) | ? | — | 118 | 119 | 1 |
| uVar1 | (unique, 0x2c400, 4) | ? | — | 206 | 207 | 1 |
| uVar1 | (unique, 0x2c400, 4) | ? | — | 279 | 280 | 1 |
| uVar2 | (unique, 0x26500, 4) | ? | — | 127 | 823 | 696 |
| uVar2 | (unique, 0x26500, 4) | ? | — | 215 | 821 | 606 |
| uVar2 | (unique, 0x26500, 4) | ? | — | 288 | 776 | 488 |
| uVar2 | (unique, 0x4fd00, 4) | ? | — | 259 | 809 | 550 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 182 | 809 | 627 |
| uVar2 | (unique, 0x1000003d, 4) | ? | — | 776 | 868 | 92 |
| uVar2 | (unique, 0x10000041, 4) | ? | — | 821 | 869 | 48 |
| uVar2 | (unique, 0x10000045, 4) | ? | — | 823 | 870 | 47 |
| uVar2 | (register, 0x4000, 4) | ? | — | 74 | 82 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 151 | 159 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 232 | 240 | 8 |
| uVar2 | (register, 0x4040, 4) | ? | — | 184 | 809 | 625 |
| uVar2 | (register, 0x4050, 4) | ? | — | 118 | 871 | 753 |
| uVar2 | (register, 0x4050, 4) | ? | — | 206 | 872 | 666 |
| uVar2 | (register, 0x4050, 4) | ? | — | 279 | 873 | 594 |
| comps | (register, 0x4008, 4) | ? | — | 107 | 870 | 763 |
| rule | (register, 0x4000, 4) | ? | — | 55 | 55 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| comps | typedef int32 sdword | 1 |
| rule | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| rule | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x34700, 4) | 0x55ff3c | MULTIEQUAL@0x55ff34, INT_ADD@0x55ff44 |
| iVar3 | (unique, 0x34700, 4) | 0x55ff14 | MULTIEQUAL@0x55ff0c, MULTIEQUAL@0x55ff1c |
| iVar3 | (unique, 0x34700, 4) | 0x55fef0 | MULTIEQUAL@0x55fee8, MULTIEQUAL@0x55ff1c |
| iVar3 | (register, 0x4040, 4) | 0x55ff34 | INT_ADD@0x55ff3c, MULTIEQUAL@0x55ff3c |
| iVar3 | (register, 0x4040, 4) | 0x55ff1c | INT2FLOAT@0x55ff1c |
| iVar3 | (register, 0x4040, 4) | 0x55ff0c | INT_ADD@0x55ff14, MULTIEQUAL@0x55ff14 |
| iVar3 | (register, 0x4040, 4) | 0x55fee8 | INT_ADD@0x55fef0, MULTIEQUAL@0x55fef0 |
| fVar4 | (register, 0x5100, 4) | 0x55ffa8 | FLOAT_MULT@0x55ffc0 |
| fVar4 | (register, 0x5100, 4) | 0x55ff7c | FLOAT_MULT@0x55ff94 |
| uVar2 | (register, 0x4040, 4) | 0x55ffd4 | INT_AND@0x55ffd4 |
| uVar2 | (register, 0x4050, 4) | 0x55ff34 | INT_XOR@0x55ff34, CAST@0x55ff38 |
| uVar2 | (register, 0x4050, 4) | 0x55ff0c | INT_XOR@0x55ff0c, CAST@0x55ff10 |
| uVar2 | (register, 0x4050, 4) | 0x55fee8 | INT_XOR@0x55fee8, CAST@0x55feec |

### SSA Def-Use Graph

Nodes: 40 | Edges: 97

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55fea4 | — |
| block_1 | BlockNode | B1 | 0x55ffe0 | — |
| block_2 | BlockNode | B2 | 0x55ff50 | — |
| block_3 | BlockNode | B3 | 0x55ff24 | — |
| block_4 | BlockNode | B4 | 0x55ffa4 | — |
| block_5 | BlockNode | B5 | 0x55ff28 | — |
| block_6 | BlockNode | B6 | 0x55ff34 | — |
| block_7 | BlockNode | B7 | 0x55ff3c | — |
| block_8 | BlockNode | B8 | 0x55ff3c | — |
| block_9 | BlockNode | B9 | 0x55ff44 | — |
| block_10 | BlockNode | B10 | 0x55ffa8 | — |
| block_11 | BlockNode | B11 | 0x55ffe0 | — |
| block_12 | BlockNode | B12 | 0x55ffcc | — |
| block_13 | BlockNode | B13 | 0x55fefc | — |
| block_14 | BlockNode | B14 | 0x55ff00 | — |
| block_15 | BlockNode | B15 | 0x55ff0c | — |
| block_16 | BlockNode | B16 | 0x55ff14 | — |
| block_17 | BlockNode | B17 | 0x55ff14 | — |
| block_18 | BlockNode | B18 | 0x55fed8 | — |
| block_19 | BlockNode | B19 | 0x55fedc | — |
| block_20 | BlockNode | B20 | 0x55fee8 | — |
| block_21 | BlockNode | B21 | 0x55fef0 | — |
| block_22 | BlockNode | B22 | 0x55fef0 | — |
| block_23 | BlockNode | B23 | 0x55ff1c | — |
| block_24 | BlockNode | B24 | 0x55ff78 | — |
| block_25 | BlockNode | B25 | 0x55ff7c | — |
| block_26 | BlockNode | B26 | 0x55ffd4 | — |
| stmt_0 | StmtNode | branch | 0x55fed4 | 0 |
| expr_1 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x55fed8 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x55fed8 | 2 |
| expr_5 | ExprNode | None (ram, 0x55ff78, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x55fedc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x55fee4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x55fee8 | 5 |
| expr_11 | ExprNode | (unique, 0x2c400, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x55fee8 | 6 |
| expr_13 | ExprNode | (unique, 0x2c600, 4) (unique, 0x2c400, 4), (const, 0xf, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x55fee8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55fee8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x55fee8 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (unique, 0x1000003d, 4), (unique, 0x26500, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x55feec | 10 |
| expr_21 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000051, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x55feec | 11 |
| expr_23 | ExprNode | (unique, 0x10000051, 4) (register, 0x4050, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x55fef0 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x55fef0 | 13 |
| expr_27 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55fef0 | 14 |
| expr_29 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x55fef4 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x26500, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x55fef4 | 16 |
| expr_33 | ExprNode | None (ram, 0x55fee8, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x55fefc | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x55fefc | 18 |
| expr_37 | ExprNode | None (ram, 0x55ff78, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x55ff00 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x55ff08 | 20 |
| expr_41 | ExprNode | (unique, 0x10000041, 4) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x55ff0c | 21 |
| expr_43 | ExprNode | (unique, 0x2c400, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x55ff0c | 22 |
| expr_45 | ExprNode | (unique, 0x2c600, 4) (unique, 0x2c400, 4), (const, 0xf, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x55ff0c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x55ff0c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x55ff0c | 25 |
| expr_51 | ExprNode | (register, 0x4050, 4) (unique, 0x10000041, 4), (unique, 0x26500, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x55ff10 | 26 |
| expr_53 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000004d, 4), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x55ff10 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004d, 4) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x55ff14 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x55ff14 | 29 |
| expr_59 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x55ff14 | 30 |
| expr_61 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55ff18 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x26500, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x55ff18 | 32 |
| expr_65 | ExprNode | None (ram, 0x55ff0c, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x55ff1c | 33 |
| expr_67 | ExprNode | (register, 0x5100, 4) (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x55ff1c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x55ff20 | 35 |
| expr_71 | ExprNode | None (ram, 0x55ff7c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x55ff24 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x55ff24 | 37 |
| expr_75 | ExprNode | None (ram, 0x55ffa4, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x55ff28 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x55ff30 | 39 |
| expr_79 | ExprNode | (unique, 0x10000045, 4) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x55ff34 | 40 |
| expr_81 | ExprNode | (unique, 0x2c400, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x55ff34 | 41 |
| expr_83 | ExprNode | (unique, 0x2c600, 4) (unique, 0x2c400, 4), (const, 0xf, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x55ff34 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x55ff34 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x55ff34 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 4) (unique, 0x10000045, 4), (unique, 0x26500, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x55ff38 | 45 |
| expr_91 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000049, 4), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x55ff38 | 46 |
| expr_93 | ExprNode | (unique, 0x10000049, 4) (register, 0x4050, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x55ff3c | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x55ff3c | 48 |
| expr_97 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x55ff3c | 49 |
| expr_99 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x55ff40 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x26500, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x55ff40 | 51 |
| expr_103 | ExprNode | None (ram, 0x55ff34, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x55ff44 | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x55ff48 | 53 |
| expr_107 | ExprNode | (register, 0x5100, 4) (unique, 0x22f00, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x55ff4c | 54 |
| expr_109 | ExprNode | None (ram, 0x55ffa8, 1) | — | — |
| stmt_110 | StmtNode | call | 0x55ff50 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55ff5c | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x55ff60 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x55ff64 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x55ff6c | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x55ff70 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x55ff78 | 61 |
| expr_123 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x55ff7c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55ff7c | 63 |
| expr_127 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x55ff88 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x55ff8c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x55ff90 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x55ff94 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x55ff98 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x55ff9c | 69 |
| expr_139 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x55ffa0 | 70 |
| expr_141 | ExprNode | None (ram, 0x55ffd4, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x55ffa4 | 71 |
| expr_143 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_144 | StmtNode | call | 0x55ffa8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x55ffa8 | 73 |
| expr_147 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x55ffb4 | 74 |
| expr_149 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x55ffb8 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x55ffbc | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x55ffc0 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x55ffc4 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x55ffc8 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x55ffc8 | 80 |
| expr_161 | ExprNode | None (ram, 0x55ffe0, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x55ffcc | 81 |
| expr_163 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x55ffd0 | 82 |
| expr_165 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4fd00, 4), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x55ffd4 | 83 |
| expr_167 | ExprNode | (unique, 0x25b00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x55ffd4 | 84 |
| expr_169 | ExprNode | (unique, 0x25d00, 4) (register, 0x4008, 4), (unique, 0x25b00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x55ffd4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (unique, 0x78c00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x55ffd8 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 4) (unique, 0x25d00, 4), (const, 0xf, 4) | — | — |
| stmt_174 | StmtNode | return | 0x55fff0 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x55fff0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (unique, 0x24300, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x55fff0 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | return | 0x55fff0 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x55fff0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_184 | StmtNode | return | 0x55fff0 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x55fff0 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | return | 0x55fff0 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55fed4 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 1 | 0x55fed8 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 2 | 0x55fed8 | if ((unique, 0x31500, 1)) goto (ram, 0x55ff78, 1) |  | (ram, 0x55ff78, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x55fedc | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x55fee4 | (unique, 0x1000003d, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000003d, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x55fee8 | (unique, 0x2c400, 4) = int_xor((register, 0x4050, 4), (const, 0xffffffff, 4)) | (unique, 0x2c400, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | inferred |
| 6 | 0x55fee8 | (unique, 0x2c600, 4) = int_and((unique, 0x2c400, 4), (const, 0xf, 4)) | (unique, 0x2c600, 4) | (unique, 0x2c400, 4), (const, 0xf, 4) | inferred |
| 7 | 0x55fee8 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x2c600, 4), (const, 0x0, 4) | inferred |
| 8 | 0x55fee8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 9 | 0x55fee8 | (register, 0x4050, 4) = phi((unique, 0x1000003d, 4), (unique, 0x26500, 4)) | (register, 0x4050, 4) | (unique, 0x1000003d, 4), (unique, 0x26500, 4) | inferred |
| 10 | 0x55feec | (unique, 0x26500, 4) = int_sright((unique, 0x10000051, 4), (const, 0x4, 4)) | (unique, 0x26500, 4) | (unique, 0x10000051, 4), (const, 0x4, 4) | inferred |
| 11 | 0x55feec | (unique, 0x10000051, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000051, 4) | (register, 0x4050, 4) | inferred |
| 12 | 0x55fef0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x55fef0 | (unique, 0x34700, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 14 | 0x55fef0 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 15 | 0x55fef4 | (unique, 0x31300, 1) = int_notequal((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 16 | 0x55fef4 | if ((unique, 0x31300, 1)) goto (ram, 0x55fee8, 1) |  | (ram, 0x55fee8, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x55fefc | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 18 | 0x55fefc | if ((unique, 0x31500, 1)) goto (ram, 0x55ff78, 1) |  | (ram, 0x55ff78, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x55ff00 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x55ff08 | (unique, 0x10000041, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000041, 4) | (register, 0x4008, 4) | inferred |
| 21 | 0x55ff0c | (unique, 0x2c400, 4) = int_xor((register, 0x4050, 4), (const, 0xffffffff, 4)) | (unique, 0x2c400, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | inferred |
| 22 | 0x55ff0c | (unique, 0x2c600, 4) = int_and((unique, 0x2c400, 4), (const, 0xf, 4)) | (unique, 0x2c600, 4) | (unique, 0x2c400, 4), (const, 0xf, 4) | inferred |
| 23 | 0x55ff0c | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x2c600, 4), (const, 0x0, 4) | inferred |
| 24 | 0x55ff0c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 25 | 0x55ff0c | (register, 0x4050, 4) = phi((unique, 0x10000041, 4), (unique, 0x26500, 4)) | (register, 0x4050, 4) | (unique, 0x10000041, 4), (unique, 0x26500, 4) | inferred |
| 26 | 0x55ff10 | (unique, 0x26500, 4) = int_sright((unique, 0x1000004d, 4), (const, 0x4, 4)) | (unique, 0x26500, 4) | (unique, 0x1000004d, 4), (const, 0x4, 4) | inferred |
| 27 | 0x55ff10 | (unique, 0x1000004d, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000004d, 4) | (register, 0x4050, 4) | inferred |
| 28 | 0x55ff14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x55ff14 | (unique, 0x34700, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 30 | 0x55ff14 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 31 | 0x55ff18 | (unique, 0x31300, 1) = int_notequal((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 32 | 0x55ff18 | if ((unique, 0x31300, 1)) goto (ram, 0x55ff0c, 1) |  | (ram, 0x55ff0c, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x55ff1c | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 34 | 0x55ff1c | (register, 0x4040, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 35 | 0x55ff20 | branch((ram, 0x55ff7c, 1)) |  | (ram, 0x55ff7c, 1) | inferred |
| 36 | 0x55ff24 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 37 | 0x55ff24 | if ((unique, 0x31500, 1)) goto (ram, 0x55ffa4, 1) |  | (ram, 0x55ffa4, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x55ff28 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x55ff30 | (unique, 0x10000045, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000045, 4) | (register, 0x4008, 4) | inferred |
| 40 | 0x55ff34 | (unique, 0x2c400, 4) = int_xor((register, 0x4050, 4), (const, 0xffffffff, 4)) | (unique, 0x2c400, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | inferred |
| 41 | 0x55ff34 | (unique, 0x2c600, 4) = int_and((unique, 0x2c400, 4), (const, 0xf, 4)) | (unique, 0x2c600, 4) | (unique, 0x2c400, 4), (const, 0xf, 4) | inferred |
| 42 | 0x55ff34 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x2c600, 4), (const, 0x0, 4) | inferred |
| 43 | 0x55ff34 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 44 | 0x55ff34 | (register, 0x4050, 4) = phi((unique, 0x10000045, 4), (unique, 0x26500, 4)) | (register, 0x4050, 4) | (unique, 0x10000045, 4), (unique, 0x26500, 4) | inferred |
| 45 | 0x55ff38 | (unique, 0x26500, 4) = int_sright((unique, 0x10000049, 4), (const, 0x4, 4)) | (unique, 0x26500, 4) | (unique, 0x10000049, 4), (const, 0x4, 4) | inferred |
| 46 | 0x55ff38 | (unique, 0x10000049, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000049, 4) | (register, 0x4050, 4) | inferred |
| 47 | 0x55ff3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x55ff3c | (unique, 0x34700, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 49 | 0x55ff3c | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 50 | 0x55ff40 | (unique, 0x31300, 1) = int_notequal((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 51 | 0x55ff40 | if ((unique, 0x31300, 1)) goto (ram, 0x55ff34, 1) |  | (ram, 0x55ff34, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x55ff44 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 53 | 0x55ff48 | (register, 0x5100, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5100, 4) | (unique, 0x22f00, 4) | inferred |
| 54 | 0x55ff4c | branch((ram, 0x55ffa8, 1)) |  | (ram, 0x55ffa8, 1) | inferred |
| 55 | 0x55ff50 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 56 | 0x55ff5c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 57 | 0x55ff60 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 58 | 0x55ff64 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 59 | 0x55ff6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 60 | 0x55ff70 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x55ff78 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x55ff7c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 63 | 0x55ff7c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 64 | 0x55ff88 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 65 | 0x55ff8c | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 66 | 0x55ff90 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 67 | 0x55ff94 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 68 | 0x55ff98 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x55ff9c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 70 | 0x55ffa0 | branch((ram, 0x55ffd4, 1)) |  | (ram, 0x55ffd4, 1) | inferred |
| 71 | 0x55ffa4 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 72 | 0x55ffa8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 73 | 0x55ffa8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 74 | 0x55ffb4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 75 | 0x55ffb8 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 76 | 0x55ffbc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 77 | 0x55ffc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 78 | 0x55ffc4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x55ffc8 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 80 | 0x55ffc8 | if ((unique, 0x31500, 1)) goto (ram, 0x55ffe0, 1) |  | (ram, 0x55ffe0, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x55ffcc | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 82 | 0x55ffd0 | (unique, 0x78c00, 4) = (unique, 0x4fd00, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (unique, 0x4fd00, 4), (const, 0x4, 4) | exact |
| 83 | 0x55ffd4 | (unique, 0x25b00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 84 | 0x55ffd4 | (unique, 0x25d00, 4) = int_sright((register, 0x4008, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4008, 4), (unique, 0x25b00, 4) | inferred |
| 85 | 0x55ffd4 | (register, 0x4040, 4) = phi((unique, 0x78c00, 4), (unique, 0x4fd00, 4)) | (register, 0x4040, 4) | (unique, 0x78c00, 4), (unique, 0x4fd00, 4) | inferred |
| 86 | 0x55ffd8 | (unique, 0x24300, 4) = int_and((unique, 0x25d00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x25d00, 4), (const, 0xf, 4) | inferred |
| 87 | 0x55fff0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 88 | 0x55fff0 | (register, 0x4000, 4) = copy((unique, 0x24300, 4)) | (register, 0x4000, 4) | (unique, 0x24300, 4) | inferred |
| 89 | 0x55fff0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 90 | 0x55fff0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x55fff0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 92 | 0x55fff0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 93 | 0x55fff0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 94 | 0x55fff0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x55fea4\n0x55fed4"]
    BB1["Block 1\n0x55ffe0\n0x55fff0"]
    BB2["Block 2\n0x55ff50\n0x55fff0"]
    BB3["Block 3\n0x55ff24\n0x55ff24"]
    BB4["Block 4\n0x55ffa4\n0x55ffa4"]
    BB5["Block 5\n0x55ff28\n0x55ff30"]
    BB6["Block 6\n0x55ff34\n0x55ff3c"]
    BB7["Block 7\n0x55ff3c\n0x55ff3c"]
    BB8["Block 8\n0x55ff3c\n0x55ff40"]
    BB9["Block 9\n0x55ff44\n0x55ff4c"]
    BB10["Block 10\n0x55ffa8\n0x55ffc8"]
    BB11["Block 11\n0x55ffe0\n0x55fff0"]
    BB12["Block 12\n0x55ffcc\n0x55ffd0"]
    BB13["Block 13\n0x55fefc\n0x55fefc"]
    BB14["Block 14\n0x55ff00\n0x55ff08"]
    BB15["Block 15\n0x55ff0c\n0x55ff14"]
    BB16["Block 16\n0x55ff14\n0x55ff14"]
    BB17["Block 17\n0x55ff14\n0x55ff18"]
    BB18["Block 18\n0x55fed8\n0x55fed8"]
    BB19["Block 19\n0x55fedc\n0x55fee4"]
    BB20["Block 20\n0x55fee8\n0x55fef0"]
    BB21["Block 21\n0x55fef0\n0x55fef0"]
    BB22["Block 22\n0x55fef0\n0x55fef4"]
    BB23["Block 23\n0x55ff1c\n0x55ff20"]
    BB24["Block 24\n0x55ff78\n0x55ff78"]
    BB25["Block 25\n0x55ff7c\n0x55ffa0"]
    BB26["Block 26\n0x55ffd4\n0x55fff0"]
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB26
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB20
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55fea4 | 0x55fed4 | 0 | 5 |
| 1 | 0x55ffe0 | 0x55fff0 | 1 | 0 |
| 2 | 0x55ff50 | 0x55fff0 | 1 | 0 |
| 3 | 0x55ff24 | 0x55ff24 | 1 | 2 |
| 4 | 0x55ffa4 | 0x55ffa4 | 1 | 1 |
| 5 | 0x55ff28 | 0x55ff30 | 1 | 1 |
| 6 | 0x55ff34 | 0x55ff3c | 2 | 2 |
| 7 | 0x55ff3c | 0x55ff3c | 1 | 1 |
| 8 | 0x55ff3c | 0x55ff40 | 2 | 2 |
| 9 | 0x55ff44 | 0x55ff4c | 1 | 1 |
| 10 | 0x55ffa8 | 0x55ffc8 | 2 | 2 |
| 11 | 0x55ffe0 | 0x55fff0 | 1 | 0 |
| 12 | 0x55ffcc | 0x55ffd0 | 1 | 1 |
| 13 | 0x55fefc | 0x55fefc | 1 | 2 |
| 14 | 0x55ff00 | 0x55ff08 | 1 | 1 |
| 15 | 0x55ff0c | 0x55ff14 | 2 | 2 |
| 16 | 0x55ff14 | 0x55ff14 | 1 | 1 |
| 17 | 0x55ff14 | 0x55ff18 | 2 | 2 |
| 18 | 0x55fed8 | 0x55fed8 | 1 | 2 |
| 19 | 0x55fedc | 0x55fee4 | 1 | 1 |
| 20 | 0x55fee8 | 0x55fef0 | 2 | 2 |
| 21 | 0x55fef0 | 0x55fef0 | 1 | 1 |
| 22 | 0x55fef0 | 0x55fef4 | 2 | 2 |
| 23 | 0x55ff1c | 0x55ff20 | 2 | 1 |
| 24 | 0x55ff78 | 0x55ff78 | 2 | 1 |
| 25 | 0x55ff7c | 0x55ffa0 | 2 | 1 |
| 26 | 0x55ffd4 | 0x55fff0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x55fea4\n0x55fec3"]
    BB1["Block 1\n0x55fec4\n0x55fed3"]
    BB2["Block 2\n0x55fed4\n0x55fed7"]
    BB3["Block 3\n0x55fed8\n0x55fedb"]
    BB4["Block 4\n0x55fedc\n0x55fee7"]
    BB5["Block 5\n0x55fee8\n0x55fef7"]
    BB6["Block 6\n0x55fef8\n0x55fefb"]
    BB7["Block 7\n0x55fefc\n0x55feff"]
    BB8["Block 8\n0x55ff00\n0x55ff0b"]
    BB9["Block 9\n0x55ff0c\n0x55ff1b"]
    BB10["Block 10\n0x55ff1c\n0x55ff23"]
    BB11["Block 11\n0x55ff24\n0x55ff27"]
    BB12["Block 12\n0x55ff28\n0x55ff33"]
    BB13["Block 13\n0x55ff34\n0x55ff43"]
    BB14["Block 14\n0x55ff44\n0x55ff4f"]
    BB15["Block 15\n0x55ff50\n0x55ff77"]
    BB16["Block 16\n0x55ff78\n0x55ff7b"]
    BB17["Block 17\n0x55ff7c\n0x55ffa3"]
    BB18["Block 18\n0x55ffa4\n0x55ffa7"]
    BB19["Block 19\n0x55ffa8\n0x55ffcb"]
    BB20["Block 20\n0x55ffcc\n0x55ffd3"]
    BB21["Block 21\n0x55ffd4\n0x55ffdf"]
    BB22["Block 22\n0x55ffe0\n0x55ffe3"]
    BB23["Block 23\n0x55ffe4\n0x55fff3"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB15
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55fea4 | 0x55fec3 | 8 |
| 1 | 0x55fec4 | 0x55fed3 | 4 |
| 2 | 0x55fed4 | 0x55fed7 | 1 |
| 3 | 0x55fed8 | 0x55fedb | 1 |
| 4 | 0x55fedc | 0x55fee7 | 3 |
| 5 | 0x55fee8 | 0x55fef7 | 4 |
| 6 | 0x55fef8 | 0x55fefb | 1 |
| 7 | 0x55fefc | 0x55feff | 1 |
| 8 | 0x55ff00 | 0x55ff0b | 3 |
| 9 | 0x55ff0c | 0x55ff1b | 4 |
| 10 | 0x55ff1c | 0x55ff23 | 2 |
| 11 | 0x55ff24 | 0x55ff27 | 1 |
| 12 | 0x55ff28 | 0x55ff33 | 3 |
| 13 | 0x55ff34 | 0x55ff43 | 4 |
| 14 | 0x55ff44 | 0x55ff4f | 3 |
| 15 | 0x55ff50 | 0x55ff77 | 10 |
| 16 | 0x55ff78 | 0x55ff7b | 1 |
| 17 | 0x55ff7c | 0x55ffa3 | 10 |
| 18 | 0x55ffa4 | 0x55ffa7 | 1 |
| 19 | 0x55ffa8 | 0x55ffcb | 9 |
| 20 | 0x55ffcc | 0x55ffd3 | 2 |
| 21 | 0x55ffd4 | 0x55ffdf | 3 |
| 22 | 0x55ffe0 | 0x55ffe3 | 1 |
| 23 | 0x55ffe4 | 0x55fff3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 8 | 9 |
| 10 | 12 |
| 0 | 13 |
| 13 | 14 |
| 0 | 18 |
| 18 | 19 |
| 0 | 24 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 18, 13, 3, 2, 11 | out_edges=5 |
| indirect_branch | 0 | 0x55fed4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | comps | typedef int32 sdword |
| parameter | rule | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseComponent["ChooseComponent"]
    ChooseComponent_caller["ChooseComponent"]
    ChooseComponent_caller --> ChooseComponent
    ChooseSecondComponent_caller["ChooseSecondComponent"]
    ChooseSecondComponent_caller --> ChooseComponent
    rand_callee["rand"]
    ChooseComponent -->|"call"| rand_callee
    rand_callee["rand"]
    ChooseComponent -->|"call"| rand_callee
    rand_callee["rand"]
    ChooseComponent -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseComponent` | `CVehicleModelInfo` | `0x55eedc` |
| `ChooseSecondComponent` | `CVehicleModelInfo` | `0x55effc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x55ff50` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x55ff7c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x55ffa8` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875a50` | — | — | INDIRECTION | No | Yes |
| `0x8c4748` | — | — | DATA | No | Yes |
| `0x55ef58` | CVehicleModelInfo::ChooseComponent | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f078` | CVehicleModelInfo::ChooseSecondComponent | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ChooseComponent | — | WRITE | Yes | Yes |
