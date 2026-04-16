# Function: `VecTrunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1438` |
| **Signature** | `void VecTrunc(CVector * pV, int digits)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x5b1438` .. `0x5b151f` |

## Function Metadata

**Comment:**

Camera.cpp:1779
DWARF DIE: 97c35c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1438
 * Signature: void VecTrunc(CVector * pV, int digits)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: modff @ 0x320bd0 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CVector * | CVector
 */

/* Camera.cpp:1779
   DWARF DIE: 97c35c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void VecTrunc(CVector *pV,int digits)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_5c;
  float local_58;
  float local_54;
  
  fVar4 = (pV->super_RwV3d).x;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  fVar1 = powf(10.0,(float)(digits + 1));
  fVar5 = -5.0;
  fVar3 = -5.0;
  fVar2 = fVar5;
  if (0.0 <= fVar4) {
    fVar2 = 5.0;
  }
  modff((fVar2 + fVar1 * fVar4) / 10.0,&local_5c);
  fVar2 = powf(10.0,(float)digits);
  fVar4 = (pV->super_RwV3d).y;
  (pV->super_RwV3d).x = local_5c / fVar2;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  if (0.0 <= fVar4) {
    fVar3 = 5.0;
  }
  modff((fVar3 + fVar4 * fVar1) / 10.0,&local_58);
  fVar3 = (pV->super_RwV3d).z;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  (pV->super_RwV3d).y = local_58 / fVar2;
  if (0.0 <= fVar3) {
    fVar5 = 5.0;
  }
  modff((fVar5 + fVar3 * fVar1) / 10.0,&local_54);
  (pV->super_RwV3d).z = local_54 / fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1458` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 1 | `0x5b1458` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b1458` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b1460` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x5b1468` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 5 | `0x5b1470` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4)` | Direct function call |
| 6 | `0x5b1470` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5b1470` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b1470` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5b1474` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 10 | `0x5b147c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| 11 | `0x5b147c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| 12 | `0x5b1484` | **CBRANCH** | `` | `(ram, 0x5b1488, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5b1484` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 14 | `0x5b1484` | **COPY** | `(unique, 0x100000dc, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 15 | `0x5b1488` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 16 | `0x5b1488` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 17 | `0x5b1488` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000dc, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5b148c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point division |
| 19 | `0x5b1490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b1494` | **CALL** | `` | `(ram, 0x320bd0, 8), (register, 0x5000, 4), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x5b1494` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5b1494` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5b1494` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5b149c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 25 | `0x5b14a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4)` | Direct function call |
| 26 | `0x5b14a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5b14a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5b14ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x5b14ac` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b14ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5b14b0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4)` | Floating-point division |
| 32 | `0x5b14b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x5020, 4)` | Store value to memory address |
| 33 | `0x5b14b4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b14b4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b14b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b14bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 37 | `0x5b14c0` | **CBRANCH** | `` | `(ram, 0x5b14c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5b14c0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 39 | `0x5b14c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x5b14c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x5b14c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5b14c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point division |
| 43 | `0x5b14cc` | **CALL** | `` | `(ram, 0x320bd0, 8), (register, 0x5000, 4), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x5b14cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5b14cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5b14d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x5b14d4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b14d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b14d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b14dc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4)` | Floating-point division |
| 51 | `0x5b14e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 52 | `0x5b14e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 53 | `0x5b14e4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b14e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b14e8` | **CBRANCH** | `` | `(ram, 0x5b14ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5b14e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 57 | `0x5b14ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x5b14ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x5b14ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5b14f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point division |
| 61 | `0x5b14f4` | **CALL** | `` | `(ram, 0x320bd0, 8), (register, 0x5000, 4), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x5b14f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5b14fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5000, 4)` | Floating-point division |
| 64 | `0x5b1500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 65 | `0x5b1500` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5b1500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b151c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 743 | 743 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 743 | 744 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 142 | 744 | 602 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 748 | 748 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 748 | 749 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 749 | 750 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 750 | 751 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 210 | 751 | 541 |
| fVar5 | (register, 0x5000, 4) | ? | — | 244 | 734 | 490 |
| fVar5 | (register, 0x5000, 4) | ? | — | 734 | 735 | 1 |
| fVar5 | (register, 0x5180, 4) | ? | — | 649 | 833 | 184 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 753 | 753 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 753 | 754 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 754 | 755 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 755 | 756 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 756 | 757 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 258 | 757 | 499 |
| fVar1 | (register, 0x5000, 4) | ? | — | 61 | 243 | 182 |
| fVar2 | (unique, 0x100000dc, 4) | ? | — | 705 | 833 | 128 |
| fVar2 | (register, 0x5000, 4) | ? | — | 102 | 705 | 603 |
| fVar2 | (register, 0x5000, 4) | ? | — | 705 | 706 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 132 | 258 | 126 |
| digits | (register, 0x4008, 4) | ? | — | 43 | 123 | 80 |
| fVar3 | (register, 0x5020, 4) | ? | — | 183 | 530 | 347 |
| fVar3 | (register, 0x5020, 4) | ? | — | 177 | 530 | 353 |
| fVar3 | (register, 0x5020, 4) | ? | — | 198 | 728 | 530 |
| fVar3 | (register, 0x5180, 4) | ? | — | 530 | 701 | 171 |
| fVar4 | (register, 0x5000, 4) | ? | — | 137 | 717 | 580 |
| fVar4 | (register, 0x5140, 4) | ? | — | 34 | 697 | 663 |
| pV | (register, 0x4000, 8) | ? | — | 814 | 825 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| digits | int | 1 |
| pV | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x5b14ec | FLOAT_ADD@0x5b14ec |
| fVar2 | (register, 0x5000, 4) | 0x5b1488 | FLOAT_ADD@0x5b1488 |
| fVar3 | (register, 0x5020, 4) | 0x5b14c4 | FLOAT_ADD@0x5b14c4 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 69

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1438 | — |
| block_1 | BlockNode | B1 | 0x5b1484 | — |
| block_2 | BlockNode | B2 | 0x5b1488 | — |
| block_3 | BlockNode | B3 | 0x5b14c0 | — |
| block_4 | BlockNode | B4 | 0x5b14c4 | — |
| block_5 | BlockNode | B5 | 0x5b14e8 | — |
| block_6 | BlockNode | B6 | 0x5b14ec | — |
| stmt_0 | StmtNode | load | 0x5b1458 | 0 |
| expr_1 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b1458 | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b1458 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b1460 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b1468 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | call | 0x5b1470 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, ... | — | — |
| stmt_12 | StmtNode | assignment | 0x5b1470 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b1470 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b1470 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x3d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b1474 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5140, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b147c | 10 |
| expr_21 | ExprNode | (register, 0x5180, 4) (const, 0xc0a00000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b147c | 11 |
| expr_23 | ExprNode | (register, 0x5180, 4) (const, 0xc0a00000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5b1484 | 12 |
| expr_25 | ExprNode | None (ram, 0x5b1488, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b1484 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x40a00000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b1484 | 14 |
| expr_29 | ExprNode | (unique, 0x100000dc, 4) (register, 0x5180, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b1488 | 15 |
| expr_31 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b1488 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b1488 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (unique, 0x100000dc, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b148c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b1490 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_40 | StmtNode | call | 0x5b1494 | 20 |
| expr_41 | ExprNode | None (ram, 0x320bd0, 8), (register, 0x5000, 4), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b1494 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x74, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b1494 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x74, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b1494 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x74, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b149c | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | call | 0x5b14a4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x5b14a4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x84, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b14a4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x84, 4) | — | — |
| stmt_56 | StmtNode | load | 0x5b14ac | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b14ac | 29 |
| expr_59 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b14ac | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b14b0 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x5b14b4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b14b4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b14b4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b14b8 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b14bc | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5b14c0 | 37 |
| expr_75 | ExprNode | None (ram, 0x5b14c4, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b14c0 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x40a00000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b14c4 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b14c4 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b14c4 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b14c8 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_86 | StmtNode | call | 0x5b14cc | 43 |
| expr_87 | ExprNode | None (ram, 0x320bd0, 8), (register, 0x5000, 4), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b14cc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b14cc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xbe, 4) | — | — |
| stmt_92 | StmtNode | load | 0x5b14d4 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b14d4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b14d4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b14d8 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b14dc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b14e0 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | store | 0x5b14e4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b14e4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b14e4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x5b14e8 | 55 |
| expr_111 | ExprNode | None (ram, 0x5b14ec, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b14e8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x40a00000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b14ec | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b14ec | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b14ec | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b14f0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_122 | StmtNode | call | 0x5b14f4 | 61 |
| expr_123 | ExprNode | None (ram, 0x320bd0, 8), (register, 0x5000, 4), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b14f4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xfb, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b14fc | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffac, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x5b1500 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b1500 | 65 |
| expr_131 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b1500 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | return | 0x5b151c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b1458 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 1 | 0x5b1458 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5b1458 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b1460 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 4 | 0x5b1468 | (register, 0x5020, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5020, 4) | (unique, 0x22f00, 4) | inferred |
| 5 | 0x5b1470 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x41200000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x5b1470 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3d, 4) | inferred |
| 7 | 0x5b1470 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3d, 4) | inferred |
| 8 | 0x5b1470 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x3d, 4) | inferred |
| 9 | 0x5b1474 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5140, 4) | inferred |
| 10 | 0x5b147c | (register, 0x5180, 4) = copy((const, 0xc0a00000, 4)) | (register, 0x5180, 4) | (const, 0xc0a00000, 4) | inferred |
| 11 | 0x5b147c | (register, 0x5180, 4) = copy((const, 0xc0a00000, 4)) | (register, 0x5180, 4) | (const, 0xc0a00000, 4) | inferred |
| 12 | 0x5b1484 | if ((register, 0x100, 1)) goto (ram, 0x5b1488, 1) |  | (ram, 0x5b1488, 1), (register, 0x100, 1) | inferred |
| 13 | 0x5b1484 | (register, 0x5000, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5000, 4) | (const, 0x40a00000, 4) | inferred |
| 14 | 0x5b1484 | (unique, 0x100000dc, 4) = copy((register, 0x5180, 4)) | (unique, 0x100000dc, 4) | (register, 0x5180, 4) | inferred |
| 15 | 0x5b1488 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 16 | 0x5b1488 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 17 | 0x5b1488 | (register, 0x5000, 4) = phi((unique, 0x100000dc, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100000dc, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x5b148c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 19 | 0x5b1490 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 20 | 0x5b1494 | (ram, 0x320bd0, 8)((register, 0x5000, 4), (unique, 0x23700, 8)) |  | (ram, 0x320bd0, 8), (register, 0x5000, 4), (unique, 0x23700, 8) | inferred |
| 21 | 0x5b1494 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x74, 4) | inferred |
| 22 | 0x5b1494 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x74, 4) | inferred |
| 23 | 0x5b1494 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x74, 4) | inferred |
| 24 | 0x5b149c | (register, 0x5020, 4) = int2float((register, 0x4008, 4)) | (register, 0x5020, 4) | (register, 0x4008, 4) | inferred |
| 25 | 0x5b14a4 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x41200000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x5b14a4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x84, 4) | inferred |
| 27 | 0x5b14a4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x84, 4) | inferred |
| 28 | 0x5b14ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x5b14ac | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5b14ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5b14b0 | (register, 0x5020, 4) = float_div((stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa4, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x5b14b4 | *((unique, 0x100000bc, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x5020, 4) | exact |
| 33 | 0x5b14b4 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5b14b4 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5b14b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 36 | 0x5b14bc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x5b14c0 | if ((register, 0x100, 1)) goto (ram, 0x5b14c4, 1) |  | (ram, 0x5b14c4, 1), (register, 0x100, 1) | inferred |
| 38 | 0x5b14c0 | (register, 0x5020, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5020, 4) | (const, 0x40a00000, 4) | inferred |
| 39 | 0x5b14c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x5b14c4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x5b14c4 | (register, 0x5020, 4) = phi((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x5b14c8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 43 | 0x5b14cc | (ram, 0x320bd0, 8)((register, 0x5000, 4), (unique, 0x23700, 8)) |  | (ram, 0x320bd0, 8), (register, 0x5000, 4), (unique, 0x23700, 8) | inferred |
| 44 | 0x5b14cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4) | inferred |
| 45 | 0x5b14cc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xbe, 4) | inferred |
| 46 | 0x5b14d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x5b14d4 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5b14d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 49 | 0x5b14d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 50 | 0x5b14dc | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x5b14e0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x5b14e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 53 | 0x5b14e4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5b14e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x4, 8) | inferred |
| 55 | 0x5b14e8 | if ((register, 0x100, 1)) goto (ram, 0x5b14ec, 1) |  | (ram, 0x5b14ec, 1), (register, 0x100, 1) | inferred |
| 56 | 0x5b14e8 | (register, 0x5000, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5000, 4) | (const, 0x40a00000, 4) | inferred |
| 57 | 0x5b14ec | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x5b14ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x5b14ec | (register, 0x5000, 4) = phi((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x5b14f0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 61 | 0x5b14f4 | (ram, 0x320bd0, 8)((register, 0x5000, 4), (unique, 0x23700, 8)) |  | (ram, 0x320bd0, 8), (register, 0x5000, 4), (unique, 0x23700, 8) | inferred |
| 62 | 0x5b14f4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xfb, 4) | inferred |
| 63 | 0x5b14fc | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffffac, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x5b1500 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 65 | 0x5b1500 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5b1500 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 67 | 0x5b151c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1438\n0x5b1484"]
    BB1["Block 1\n0x5b1484\n0x5b1484"]
    BB2["Block 2\n0x5b1488\n0x5b14c0"]
    BB3["Block 3\n0x5b14c0\n0x5b14c0"]
    BB4["Block 4\n0x5b14c4\n0x5b14e8"]
    BB5["Block 5\n0x5b14e8\n0x5b14e8"]
    BB6["Block 6\n0x5b14ec\n0x5b151c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1438 | 0x5b1484 | 0 | 2 |
| 1 | 0x5b1484 | 0x5b1484 | 1 | 1 |
| 2 | 0x5b1488 | 0x5b14c0 | 2 | 2 |
| 3 | 0x5b14c0 | 0x5b14c0 | 1 | 1 |
| 4 | 0x5b14c4 | 0x5b14e8 | 2 | 2 |
| 5 | 0x5b14e8 | 0x5b14e8 | 1 | 1 |
| 6 | 0x5b14ec | 0x5b151c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1438\n0x5b151f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1438 | 0x5b151f | 58 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | digits | int |
| parameter | pV | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c860, 8) |
| call_arg | callee: (ram, 0x320bd0, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| call_arg | callee: (ram, 0x320bd0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320bd0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VecTrunc["VecTrunc"]
    powf_callee["powf"]
    VecTrunc -->|"call"| powf_callee
    modff_callee["modff"]
    VecTrunc -->|"call"| modff_callee
    powf_callee["powf"]
    VecTrunc -->|"call"| powf_callee
    modff_callee["modff"]
    VecTrunc -->|"call"| modff_callee
    modff_callee["modff"]
    VecTrunc -->|"call"| modff_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5b1470` | No | Yes | powf |
| `modff` | `<EXTERNAL>` | `0x320bd0` | `0x5b1494` | No | Yes | modff |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5b14a4` | No | Yes | powf |
| `modff` | `<EXTERNAL>` | `0x320bd0` | `0x5b14cc` | No | Yes | modff |
| `modff` | `<EXTERNAL>` | `0x320bd0` | `0x5b14f4` | No | Yes | modff |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a88` | — | — | INDIRECTION | No | Yes |
| `0x8cca90` | — | — | DATA | No | Yes |
