# Function: `DoesPadHaveInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80b120` |
| **Signature** | `bool DoesPadHaveInput(int padID)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x80b120` .. `0x80b2cb` |

## Function Metadata

**Comment:**

osw.cpp:1772
DWARF DIE: 1352fa3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80b120
 * Signature: bool DoesPadHaveInput(int padID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_GamepadIsConnected @ 0x322270 | (global)
 * CALLEE: OS_GamepadButton @ 0x330410 | (global)
 * CALLEE: OS_GamepadAxis @ 0x323cb0 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* osw.cpp:1772
   DWARF DIE: 1352fa3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool DoesPadHaveInput(int padID)

{
  bool bVar1;
  float fVar2;
  
  bVar1 = OS_GamepadIsConnected(padID,(OSGamepadType *)0x0);
  if (bVar1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int but@[???] */
    bVar1 = OS_GamepadButton(padID,0);
    if (!bVar1) {
      bVar1 = OS_GamepadButton(padID,1);
      if (bVar1) {
        return true;
      }
      bVar1 = OS_GamepadButton(padID,2);
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: float val@[???] */
                    /* Begin: inline float fabs(float __lcpp_x) */
      if (((((((!bVar1) && (bVar1 = OS_GamepadButton(padID,3), !bVar1)) &&
             (bVar1 = OS_GamepadButton(padID,4), !bVar1)) &&
            ((bVar1 = OS_GamepadButton(padID,5), !bVar1 &&
             (bVar1 = OS_GamepadButton(padID,6), !bVar1)))) &&
           ((bVar1 = OS_GamepadButton(padID,7), !bVar1 &&
            ((bVar1 = OS_GamepadButton(padID,8), !bVar1 &&
             (bVar1 = OS_GamepadButton(padID,9), !bVar1)))))) &&
          (bVar1 = OS_GamepadButton(padID,10), !bVar1)) &&
         ((((bVar1 = OS_GamepadButton(padID,0xb), !bVar1 &&
            (bVar1 = OS_GamepadButton(padID,0xc), !bVar1)) &&
           (fVar2 = OS_GamepadAxis(padID,0x40), ABS(fVar2) <= 0.4)) &&
          (((fVar2 = OS_GamepadAxis(padID,0x41), ABS(fVar2) <= 0.4 &&
            (fVar2 = OS_GamepadAxis(padID,0x42), ABS(fVar2) <= 0.4)) &&
           ((fVar2 = OS_GamepadAxis(padID,0x43), ABS(fVar2) <= 0.4 &&
            ((fVar2 = OS_GamepadAxis(padID,0x44), ABS(fVar2) <= 0.4 &&
             (fVar2 = OS_GamepadAxis(padID,0x45), ABS(fVar2) <= 0.4)))))))))) goto LAB_0080b2b4;
    }
    bVar1 = true;
  }
  else {
LAB_0080b2b4:
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80b138` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322270, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 1 | `0x80b13c` | **CBRANCH** | `` | `(ram, 0x80b2b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x80b148` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x0, 4)` | Direct function call |
| 3 | `0x80b14c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x80b14c` | **CBRANCH** | `` | `(ram, 0x80b158, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x80b150` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x80b154` | **BRANCH** | `` | `(ram, 0x80b2b8, 1)` | Unconditional jump to target address |
| 7 | `0x80b164` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x1, 4)` | Direct function call |
| 8 | `0x80b168` | **CBRANCH** | `` | `(ram, 0x80b2b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x80b174` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x2, 4)` | Direct function call |
| 10 | `0x80b178` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x100000d8, 1)` | Conditional branch based on boolean condition |
| 11 | `0x80b178` | **BOOL_NEGATE** | `(unique, 0x100000d8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 12 | `0x80b184` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x3, 4)` | Direct function call |
| 13 | `0x80b188` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x100000d9, 1)` | Conditional branch based on boolean condition |
| 14 | `0x80b188` | **BOOL_NEGATE** | `(unique, 0x100000d9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 15 | `0x80b194` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x4, 4)` | Direct function call |
| 16 | `0x80b198` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x100000da, 1)` | Conditional branch based on boolean condition |
| 17 | `0x80b198` | **BOOL_NEGATE** | `(unique, 0x100000da, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 18 | `0x80b1a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x5, 4)` | Direct function call |
| 19 | `0x80b1a8` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x100000db, 1)` | Conditional branch based on boolean condition |
| 20 | `0x80b1a8` | **BOOL_NEGATE** | `(unique, 0x100000db, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 21 | `0x80b1b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x6, 4)` | Direct function call |
| 22 | `0x80b1b8` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x100000dc, 1)` | Conditional branch based on boolean condition |
| 23 | `0x80b1b8` | **BOOL_NEGATE** | `(unique, 0x100000dc, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 24 | `0x80b1c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x7, 4)` | Direct function call |
| 25 | `0x80b1c8` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 26 | `0x80b1c8` | **BOOL_NEGATE** | `(unique, 0x100000dd, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 27 | `0x80b1d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 28 | `0x80b1d8` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x100000de, 1)` | Conditional branch based on boolean condition |
| 29 | `0x80b1d8` | **BOOL_NEGATE** | `(unique, 0x100000de, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 30 | `0x80b1e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x9, 4)` | Direct function call |
| 31 | `0x80b1e8` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x100000df, 1)` | Conditional branch based on boolean condition |
| 32 | `0x80b1e8` | **BOOL_NEGATE** | `(unique, 0x100000df, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 33 | `0x80b1f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (register, 0x4000, 4), (const, 0xa, 4)` | Direct function call |
| 34 | `0x80b1f8` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x100000e0, 1)` | Conditional branch based on boolean condition |
| 35 | `0x80b1f8` | **BOOL_NEGATE** | `(unique, 0x100000e0, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 36 | `0x80b204` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (register, 0x4000, 4), (const, 0xb, 4)` | Direct function call |
| 37 | `0x80b208` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x100000e1, 1)` | Conditional branch based on boolean condition |
| 38 | `0x80b208` | **BOOL_NEGATE** | `(unique, 0x100000e1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 39 | `0x80b214` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330410, 8), (register, 0x4000, 4), (const, 0xc, 4)` | Direct function call |
| 40 | `0x80b218` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 41 | `0x80b218` | **BOOL_NEGATE** | `(unique, 0x100000e2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 42 | `0x80b224` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x40, 4)` | Direct function call |
| 43 | `0x80b230` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 44 | `0x80b238` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 45 | `0x80b238` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 46 | `0x80b244` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x41, 4)` | Direct function call |
| 47 | `0x80b248` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 48 | `0x80b250` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 49 | `0x80b250` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x80b25c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x42, 4)` | Direct function call |
| 51 | `0x80b260` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 52 | `0x80b268` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 53 | `0x80b268` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 54 | `0x80b274` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x43, 4)` | Direct function call |
| 55 | `0x80b278` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 56 | `0x80b280` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 57 | `0x80b280` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 58 | `0x80b28c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x44, 4)` | Direct function call |
| 59 | `0x80b290` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 60 | `0x80b298` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 61 | `0x80b298` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x80b2a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x45, 4)` | Direct function call |
| 63 | `0x80b2a8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 64 | `0x80b2b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 65 | `0x80b2b0` | **CBRANCH** | `` | `(ram, 0x80b150, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 66 | `0x80b2b4` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x80b2b8` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x80b2c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x80b2c8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 70 | `0x80b2c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 71 | `0x80b2c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 183 | 191 | 8 |
| fVar2 | (register, 0x5000, 4) | ? | — | 215 | 216 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 240 | 241 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 265 | 266 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 290 | 291 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 315 | 316 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 24 | 29 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 34 | 37 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 67 | 72 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 76 | 1243 | 1167 |
| bVar1 | (register, 0x4000, 1) | ? | — | 87 | 1244 | 1157 |
| bVar1 | (register, 0x4000, 1) | ? | — | 96 | 1245 | 1149 |
| bVar1 | (register, 0x4000, 1) | ? | — | 105 | 1246 | 1141 |
| bVar1 | (register, 0x4000, 1) | ? | — | 116 | 1247 | 1131 |
| bVar1 | (register, 0x4000, 1) | ? | — | 127 | 1248 | 1121 |
| bVar1 | (register, 0x4000, 1) | ? | — | 136 | 1249 | 1113 |
| bVar1 | (register, 0x4000, 1) | ? | — | 145 | 1250 | 1105 |
| bVar1 | (register, 0x4000, 1) | ? | — | 154 | 1251 | 1097 |
| bVar1 | (register, 0x4000, 1) | ? | — | 163 | 1252 | 1089 |
| bVar1 | (register, 0x4000, 1) | ? | — | 174 | 1253 | 1079 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 667 | 1281 | 614 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 1278 | 1281 | 3 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 1280 | 1281 | 1 |
| padID | (register, 0x4000, 4) | ? | — | 24 | 315 | 291 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| padID | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40a0, 1) | 0x80b2b8 | COPY@0x80b2c8 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 66

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80b120 | — |
| block_1 | BlockNode | B1 | 0x80b140 | — |
| block_2 | BlockNode | B2 | 0x80b158 | — |
| block_3 | BlockNode | B3 | 0x80b2b8 | — |
| block_4 | BlockNode | B4 | 0x80b16c | — |
| block_5 | BlockNode | B5 | 0x80b17c | — |
| block_6 | BlockNode | B6 | 0x80b18c | — |
| block_7 | BlockNode | B7 | 0x80b19c | — |
| block_8 | BlockNode | B8 | 0x80b1ac | — |
| block_9 | BlockNode | B9 | 0x80b1bc | — |
| block_10 | BlockNode | B10 | 0x80b1cc | — |
| block_11 | BlockNode | B11 | 0x80b1dc | — |
| block_12 | BlockNode | B12 | 0x80b1ec | — |
| block_13 | BlockNode | B13 | 0x80b1fc | — |
| block_14 | BlockNode | B14 | 0x80b20c | — |
| block_15 | BlockNode | B15 | 0x80b21c | — |
| block_16 | BlockNode | B16 | 0x80b23c | — |
| block_17 | BlockNode | B17 | 0x80b254 | — |
| block_18 | BlockNode | B18 | 0x80b26c | — |
| block_19 | BlockNode | B19 | 0x80b284 | — |
| block_20 | BlockNode | B20 | 0x80b29c | — |
| block_21 | BlockNode | B21 | 0x80b2b4 | — |
| block_22 | BlockNode | B22 | 0x80b150 | — |
| block_23 | BlockNode | B23 | 0x80b2b8 | — |
| stmt_0 | StmtNode | call | 0x80b138 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x322270, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x80b13c | 1 |
| expr_3 | ExprNode | None (ram, 0x80b2b4, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x80b148 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x80b14c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x80b14c | 4 |
| expr_9 | ExprNode | None (ram, 0x80b158, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x80b150 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x80b154 | 6 |
| expr_13 | ExprNode | None (ram, 0x80b2b8, 1) | — | — |
| stmt_14 | StmtNode | call | 0x80b164 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x80b168 | 8 |
| expr_17 | ExprNode | None (ram, 0x80b2b8, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | call | 0x80b174 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x80b178 | 10 |
| expr_21 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x100000d8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x80b178 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d8, 1) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | call | 0x80b184 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x80b188 | 13 |
| expr_27 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x100000d9, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x80b188 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d9, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | call | 0x80b194 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x80b198 | 16 |
| expr_33 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x100000da, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x80b198 | 17 |
| expr_35 | ExprNode | (unique, 0x100000da, 1) (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | call | 0x80b1a4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x80b1a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x100000db, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x80b1a8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000db, 1) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | call | 0x80b1b4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x80b1b8 | 22 |
| expr_45 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x100000dc, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x80b1b8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000dc, 1) (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | call | 0x80b1c4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x80b1c8 | 25 |
| expr_51 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x80b1c8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000dd, 1) (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | call | 0x80b1d4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x80b1d8 | 28 |
| expr_57 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x100000de, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x80b1d8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000de, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | call | 0x80b1e4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x80b1e8 | 31 |
| expr_63 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x100000df, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x80b1e8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000df, 1) (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | call | 0x80b1f4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x80b1f8 | 34 |
| expr_69 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x100000e0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x80b1f8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e0, 1) (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | call | 0x80b204 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0xb, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x80b208 | 37 |
| expr_75 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x100000e1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x80b208 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e1, 1) (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | call | 0x80b214 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x80b218 | 40 |
| expr_81 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x100000e2, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x80b218 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e2, 1) (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | call | 0x80b224 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x40... | — | — |
| stmt_86 | StmtNode | assignment | 0x80b230 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x80b238 | 44 |
| expr_89 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x80b238 | 45 |
| expr_91 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x2800, 1) | — | — |
| stmt_92 | StmtNode | call | 0x80b244 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x41... | — | — |
| stmt_94 | StmtNode | assignment | 0x80b248 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x80b250 | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x80b250 | 49 |
| expr_99 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | call | 0x80b25c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x42... | — | — |
| stmt_102 | StmtNode | assignment | 0x80b260 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x80b268 | 52 |
| expr_105 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x80b268 | 53 |
| expr_107 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x2800, 1) | — | — |
| stmt_108 | StmtNode | call | 0x80b274 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x43... | — | — |
| stmt_110 | StmtNode | assignment | 0x80b278 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x80b280 | 56 |
| expr_113 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x80b280 | 57 |
| expr_115 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x2800, 1) | — | — |
| stmt_116 | StmtNode | call | 0x80b28c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x44... | — | — |
| stmt_118 | StmtNode | assignment | 0x80b290 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x80b298 | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x80b298 | 61 |
| expr_123 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | call | 0x80b2a4 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x45... | — | — |
| stmt_126 | StmtNode | assignment | 0x80b2a8 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x80b2b0 | 64 |
| expr_129 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x80b2b0 | 65 |
| expr_131 | ExprNode | None (ram, 0x80b150, 1), (unique, 0x2800, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x80b2b4 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x80b2b8 | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_136 | StmtNode | return | 0x80b2c8 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x80b2c8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x80b2c8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | return | 0x80b2c8 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80b138 | (register, 0x4000, 1) = (ram, 0x322270, 8)((register, 0x4000, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x322270, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 1 | 0x80b13c | if ((register, 0x4000, 1)) goto (ram, 0x80b2b4, 1) |  | (ram, 0x80b2b4, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x80b148 | (register, 0x4000, 1) = (ram, 0x330410, 8)((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x80b14c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x80b14c | if ((unique, 0x30c00, 1)) goto (ram, 0x80b158, 1) |  | (ram, 0x80b158, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x80b150 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x80b154 | branch((ram, 0x80b2b8, 1)) |  | (ram, 0x80b2b8, 1) | inferred |
| 7 | 0x80b164 | (register, 0x4000, 1) = (ram, 0x330410, 8)((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 8 | 0x80b168 | if ((register, 0x4000, 1)) goto (ram, 0x80b2b8, 1) |  | (ram, 0x80b2b8, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x80b174 | (register, 0x4000, 1) = (ram, 0x330410, 8)((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 10 | 0x80b178 | if ((unique, 0x100000d8, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x100000d8, 1) | inferred |
| 11 | 0x80b178 | (unique, 0x100000d8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d8, 1) | (register, 0x4000, 1) | inferred |
| 12 | 0x80b184 | (register, 0x4000, 1) = (ram, 0x330410, 8)((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 13 | 0x80b188 | if ((unique, 0x100000d9, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x100000d9, 1) | inferred |
| 14 | 0x80b188 | (unique, 0x100000d9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d9, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x80b194 | (register, 0x4000, 1) = (ram, 0x330410, 8)((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 16 | 0x80b198 | if ((unique, 0x100000da, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x100000da, 1) | inferred |
| 17 | 0x80b198 | (unique, 0x100000da, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000da, 1) | (register, 0x4000, 1) | inferred |
| 18 | 0x80b1a4 | (register, 0x4000, 1) = (ram, 0x330410, 8)((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 19 | 0x80b1a8 | if ((unique, 0x100000db, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x100000db, 1) | inferred |
| 20 | 0x80b1a8 | (unique, 0x100000db, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000db, 1) | (register, 0x4000, 1) | inferred |
| 21 | 0x80b1b4 | (register, 0x4000, 1) = (ram, 0x330410, 8)((register, 0x4000, 4), (const, 0x6, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 22 | 0x80b1b8 | if ((unique, 0x100000dc, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x100000dc, 1) | inferred |
| 23 | 0x80b1b8 | (unique, 0x100000dc, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000dc, 1) | (register, 0x4000, 1) | inferred |
| 24 | 0x80b1c4 | (register, 0x4000, 1) = (ram, 0x330410, 8)((register, 0x4000, 4), (const, 0x7, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 25 | 0x80b1c8 | if ((unique, 0x100000dd, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x100000dd, 1) | inferred |
| 26 | 0x80b1c8 | (unique, 0x100000dd, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000dd, 1) | (register, 0x4000, 1) | inferred |
| 27 | 0x80b1d4 | (register, 0x4000, 1) = (ram, 0x330410, 8)((register, 0x4000, 4), (const, 0x8, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 28 | 0x80b1d8 | if ((unique, 0x100000de, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x100000de, 1) | inferred |
| 29 | 0x80b1d8 | (unique, 0x100000de, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000de, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x80b1e4 | (register, 0x4000, 1) = (ram, 0x330410, 8)((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 31 | 0x80b1e8 | if ((unique, 0x100000df, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x100000df, 1) | inferred |
| 32 | 0x80b1e8 | (unique, 0x100000df, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000df, 1) | (register, 0x4000, 1) | inferred |
| 33 | 0x80b1f4 | (register, 0x4000, 1) = (ram, 0x330410, 8)((register, 0x4000, 4), (const, 0xa, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 34 | 0x80b1f8 | if ((unique, 0x100000e0, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x100000e0, 1) | inferred |
| 35 | 0x80b1f8 | (unique, 0x100000e0, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e0, 1) | (register, 0x4000, 1) | inferred |
| 36 | 0x80b204 | (register, 0x4000, 1) = (ram, 0x330410, 8)((register, 0x4000, 4), (const, 0xb, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0xb, 4) | inferred |
| 37 | 0x80b208 | if ((unique, 0x100000e1, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x100000e1, 1) | inferred |
| 38 | 0x80b208 | (unique, 0x100000e1, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e1, 1) | (register, 0x4000, 1) | inferred |
| 39 | 0x80b214 | (register, 0x4000, 1) = (ram, 0x330410, 8)((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x4000, 1) | (ram, 0x330410, 8), (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 40 | 0x80b218 | if ((unique, 0x100000e2, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x100000e2, 1) | inferred |
| 41 | 0x80b218 | (unique, 0x100000e2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e2, 1) | (register, 0x4000, 1) | inferred |
| 42 | 0x80b224 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((register, 0x4000, 4), (const, 0x40, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x40, 4) | inferred |
| 43 | 0x80b230 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x80b238 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 45 | 0x80b238 | if ((unique, 0x2800, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x2800, 1) | inferred |
| 46 | 0x80b244 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((register, 0x4000, 4), (const, 0x41, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x41, 4) | inferred |
| 47 | 0x80b248 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x80b250 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 49 | 0x80b250 | if ((unique, 0x2800, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x80b25c | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((register, 0x4000, 4), (const, 0x42, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x42, 4) | inferred |
| 51 | 0x80b260 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x80b268 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 53 | 0x80b268 | if ((unique, 0x2800, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x2800, 1) | inferred |
| 54 | 0x80b274 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((register, 0x4000, 4), (const, 0x43, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x43, 4) | inferred |
| 55 | 0x80b278 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x80b280 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 57 | 0x80b280 | if ((unique, 0x2800, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x2800, 1) | inferred |
| 58 | 0x80b28c | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((register, 0x4000, 4), (const, 0x44, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x44, 4) | inferred |
| 59 | 0x80b290 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x80b298 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 61 | 0x80b298 | if ((unique, 0x2800, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x80b2a4 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((register, 0x4000, 4), (const, 0x45, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (register, 0x4000, 4), (const, 0x45, 4) | inferred |
| 63 | 0x80b2a8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 64 | 0x80b2b0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 65 | 0x80b2b0 | if ((unique, 0x2800, 1)) goto (ram, 0x80b150, 1) |  | (ram, 0x80b150, 1), (unique, 0x2800, 1) | inferred |
| 66 | 0x80b2b4 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x80b2b8 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 68 | 0x80b2c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x80b2c8 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 70 | 0x80b2c8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 71 | 0x80b2c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x80b120\n0x80b13c"]
    BB1["Block 1\n0x80b140\n0x80b14c"]
    BB2["Block 2\n0x80b158\n0x80b168"]
    BB3["Block 3\n0x80b2b8\n0x80b2c8"]
    BB4["Block 4\n0x80b16c\n0x80b178"]
    BB5["Block 5\n0x80b17c\n0x80b188"]
    BB6["Block 6\n0x80b18c\n0x80b198"]
    BB7["Block 7\n0x80b19c\n0x80b1a8"]
    BB8["Block 8\n0x80b1ac\n0x80b1b8"]
    BB9["Block 9\n0x80b1bc\n0x80b1c8"]
    BB10["Block 10\n0x80b1cc\n0x80b1d8"]
    BB11["Block 11\n0x80b1dc\n0x80b1e8"]
    BB12["Block 12\n0x80b1ec\n0x80b1f8"]
    BB13["Block 13\n0x80b1fc\n0x80b208"]
    BB14["Block 14\n0x80b20c\n0x80b218"]
    BB15["Block 15\n0x80b21c\n0x80b238"]
    BB16["Block 16\n0x80b23c\n0x80b250"]
    BB17["Block 17\n0x80b254\n0x80b268"]
    BB18["Block 18\n0x80b26c\n0x80b280"]
    BB19["Block 19\n0x80b284\n0x80b298"]
    BB20["Block 20\n0x80b29c\n0x80b2b0"]
    BB21["Block 21\n0x80b2b4\n0x80b2b4"]
    BB22["Block 22\n0x80b150\n0x80b154"]
    BB23["Block 23\n0x80b2b8\n0x80b2c8"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB23
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80b120 | 0x80b13c | 0 | 2 |
| 1 | 0x80b140 | 0x80b14c | 1 | 2 |
| 2 | 0x80b158 | 0x80b168 | 1 | 2 |
| 3 | 0x80b2b8 | 0x80b2c8 | 1 | 0 |
| 4 | 0x80b16c | 0x80b178 | 1 | 2 |
| 5 | 0x80b17c | 0x80b188 | 1 | 2 |
| 6 | 0x80b18c | 0x80b198 | 1 | 2 |
| 7 | 0x80b19c | 0x80b1a8 | 1 | 2 |
| 8 | 0x80b1ac | 0x80b1b8 | 1 | 2 |
| 9 | 0x80b1bc | 0x80b1c8 | 1 | 2 |
| 10 | 0x80b1cc | 0x80b1d8 | 1 | 2 |
| 11 | 0x80b1dc | 0x80b1e8 | 1 | 2 |
| 12 | 0x80b1ec | 0x80b1f8 | 1 | 2 |
| 13 | 0x80b1fc | 0x80b208 | 1 | 2 |
| 14 | 0x80b20c | 0x80b218 | 1 | 2 |
| 15 | 0x80b21c | 0x80b238 | 1 | 2 |
| 16 | 0x80b23c | 0x80b250 | 1 | 2 |
| 17 | 0x80b254 | 0x80b268 | 1 | 2 |
| 18 | 0x80b26c | 0x80b280 | 1 | 2 |
| 19 | 0x80b284 | 0x80b298 | 1 | 2 |
| 20 | 0x80b29c | 0x80b2b0 | 1 | 2 |
| 21 | 0x80b2b4 | 0x80b2b4 | 2 | 1 |
| 22 | 0x80b150 | 0x80b154 | 18 | 1 |
| 23 | 0x80b2b8 | 0x80b2c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x80b120\n0x80b13f"]
    BB1["Block 1\n0x80b140\n0x80b14f"]
    BB2["Block 2\n0x80b150\n0x80b157"]
    BB3["Block 3\n0x80b158\n0x80b16b"]
    BB4["Block 4\n0x80b16c\n0x80b17b"]
    BB5["Block 5\n0x80b17c\n0x80b18b"]
    BB6["Block 6\n0x80b18c\n0x80b19b"]
    BB7["Block 7\n0x80b19c\n0x80b1ab"]
    BB8["Block 8\n0x80b1ac\n0x80b1bb"]
    BB9["Block 9\n0x80b1bc\n0x80b1cb"]
    BB10["Block 10\n0x80b1cc\n0x80b1db"]
    BB11["Block 11\n0x80b1dc\n0x80b1eb"]
    BB12["Block 12\n0x80b1ec\n0x80b1fb"]
    BB13["Block 13\n0x80b1fc\n0x80b20b"]
    BB14["Block 14\n0x80b20c\n0x80b21b"]
    BB15["Block 15\n0x80b21c\n0x80b23b"]
    BB16["Block 16\n0x80b23c\n0x80b253"]
    BB17["Block 17\n0x80b254\n0x80b26b"]
    BB18["Block 18\n0x80b26c\n0x80b283"]
    BB19["Block 19\n0x80b284\n0x80b29b"]
    BB20["Block 20\n0x80b29c\n0x80b2b3"]
    BB21["Block 21\n0x80b2b4\n0x80b2b7"]
    BB22["Block 22\n0x80b2b8\n0x80b2cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB22
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB2
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80b120 | 0x80b13f | 8 |
| 1 | 0x80b140 | 0x80b14f | 4 |
| 2 | 0x80b150 | 0x80b157 | 2 |
| 3 | 0x80b158 | 0x80b16b | 5 |
| 4 | 0x80b16c | 0x80b17b | 4 |
| 5 | 0x80b17c | 0x80b18b | 4 |
| 6 | 0x80b18c | 0x80b19b | 4 |
| 7 | 0x80b19c | 0x80b1ab | 4 |
| 8 | 0x80b1ac | 0x80b1bb | 4 |
| 9 | 0x80b1bc | 0x80b1cb | 4 |
| 10 | 0x80b1cc | 0x80b1db | 4 |
| 11 | 0x80b1dc | 0x80b1eb | 4 |
| 12 | 0x80b1ec | 0x80b1fb | 4 |
| 13 | 0x80b1fc | 0x80b20b | 4 |
| 14 | 0x80b20c | 0x80b21b | 4 |
| 15 | 0x80b21c | 0x80b23b | 8 |
| 16 | 0x80b23c | 0x80b253 | 6 |
| 17 | 0x80b254 | 0x80b26b | 6 |
| 18 | 0x80b26c | 0x80b283 | 6 |
| 19 | 0x80b284 | 0x80b29b | 6 |
| 20 | 0x80b29c | 0x80b2b3 | 6 |
| 21 | 0x80b2b4 | 0x80b2b7 | 1 |
| 22 | 0x80b2b8 | 0x80b2cb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 0 | 21 |
| 1 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | padID | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322270, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x330410, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoesPadHaveInput["DoesPadHaveInput"]
    OS_GamepadIsConnected_callee["OS_GamepadIsConnected"]
    DoesPadHaveInput -->|"call"| OS_GamepadIsConnected_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    DoesPadHaveInput -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    DoesPadHaveInput -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    DoesPadHaveInput -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    DoesPadHaveInput -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    DoesPadHaveInput -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    DoesPadHaveInput -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    DoesPadHaveInput -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    DoesPadHaveInput -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    DoesPadHaveInput -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    DoesPadHaveInput -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    DoesPadHaveInput -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    DoesPadHaveInput -->|"call"| OS_GamepadButton_callee
    OS_GamepadButton_callee["OS_GamepadButton"]
    DoesPadHaveInput -->|"call"| OS_GamepadButton_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    DoesPadHaveInput -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    DoesPadHaveInput -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    DoesPadHaveInput -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    DoesPadHaveInput -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    DoesPadHaveInput -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    DoesPadHaveInput -->|"call"| OS_GamepadAxis_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_GamepadIsConnected` | `—` | `0x322270` | `0x80b138` | No | Yes | OS_GamepadIsConnected |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b148` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b164` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b174` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b184` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b194` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b1a4` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b1b4` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b1c4` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b1d4` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b1e4` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b1f4` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b204` | No | Yes | OS_GamepadButton |
| `OS_GamepadButton` | `—` | `0x330410` | `0x80b214` | No | Yes | OS_GamepadButton |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x80b224` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x80b244` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x80b25c` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x80b274` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x80b28c` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x80b2a4` | No | Yes | OS_GamepadAxis |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887de8` | — | — | INDIRECTION | No | Yes |
| `0x910d98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | DoesPadHaveInput | — | WRITE | Yes | Yes |
