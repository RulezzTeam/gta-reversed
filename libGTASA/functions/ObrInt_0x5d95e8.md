# Function: `ObrInt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d95e8` |
| **Signature** | `void ObrInt(Int32 Num)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x5d95e8` .. `0x5d96b3` |

## Function Metadata

**Comment:**

obrstr.cpp:44
DWARF DIE: 9ff879
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d95e8
 * Signature: void ObrInt(Int32 Num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DebugAddText @ 0x329010 | CDebug
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* obrstr.cpp:44
   DWARF DIE: 9ff879
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ObrInt(Int32 Num)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  
                    /* Begin: inline void IntToStr(Int32 InNum, char * pString)
                       Unresolved local var: Int16 Index@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: Int16 Digits@[???]
                       Unresolved local var: Int16 Digit@[???] */
  bVar2 = Num < 0;
  if (bVar2) {
    Num = -Num;
    obrstr[0] = '-';
  }
  uVar3 = (uint)bVar2;
  if (Num * 0x10000 < 0x90001) {
    uVar4 = 1;
  }
  else {
    uVar4 = 1;
    uVar5 = (ulong)(uint)Num;
    do {
      uVar1 = (uint)uVar5 & 0xffff;
      uVar4 = (uint)(short)((short)uVar4 + 1);
      uVar5 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if ((int)uVar4 < 1) goto LAB_005d96a0;
  }
  uVar5 = (ulong)(uVar4 & 0xffff);
  pcVar6 = obrstr + (int)(uVar3 + uVar4 + -1);
  do {
    uVar5 = uVar5 - 1;
    *pcVar6 = (char)Num + (char)(Num / 10) * -10 + '0';
    pcVar6 = pcVar6 + -1;
    Num = Num / 10;
  } while (uVar5 != 0);
LAB_005d96a0:
  obrstr[(int)(uVar3 + uVar4)] = '\0';
  CDebug::DebugAddText(obrstr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d95e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x5d95e8` | **CBRANCH** | `` | `(ram, 0x5d95f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5d9600` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4000, 4)` | Two's complement negation (unary minus) |
| 3 | `0x5d9604` | **COPY** | `(ram, 0xcc288c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 4 | `0x5d960c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000009, 4), (const, 0x10000, 4)` | Integer multiplication |
| 5 | `0x5d960c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5d960c` | **MULTIEQUAL** | `(unique, 0x10000009, 4)` | `(unique, 0x56900, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5d960c` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5d9614` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 9 | `0x5d9614` | **CBRANCH** | `` | `(ram, 0x5d9650, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d961c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 11 | `0x5d9624` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000007c, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5d9624` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| 13 | `0x5d9628` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 14 | `0x5d9628` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x5d9628` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5d9628` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5d962c` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000039, 2), (const, 0x1, 2)` | Integer addition |
| 18 | `0x5d9630` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5d9634` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000080, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x5d9634` | **SUBPIECE** | `(unique, 0x10000039, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x5d9634` | **CAST** | `(unique, 0x10000080, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 22 | `0x5d963c` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 23 | `0x5d9640` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 24 | `0x5d9640` | **CBRANCH** | `` | `(ram, 0x5d9628, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5d9648` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000082, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 26 | `0x5d9648` | **CBRANCH** | `` | `(ram, 0x5d9654, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5d9648` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 28 | `0x5d9650` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 29 | `0x5d9654` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5d965c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 31 | `0x5d9664` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x5d9668` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 33 | `0x5d9668` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x5d9670` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000086, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x5d9670` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000004c, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5d9670` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5d9670` | **CAST** | `(unique, 0x10000086, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 38 | `0x5d9674` | **COPY** | `(unique, 0x10000064, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 39 | `0x5d9674` | **COPY** | `(unique, 0x10000074, 4)` | `(unique, 0x10000009, 4)` | Direct copy/assignment of a value |
| 40 | `0x5d9678` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5d9678` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000064, 8), (unique, 0x1000006c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5d9678` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5d9678` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5d9684` | **INT_SDIV** | `(unique, 0x10000043, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Signed integer division |
| 45 | `0x5d9688` | **INT_ADD** | `(unique, 0x1000003d, 1)` | `(unique, 0x1000003f, 1), (unique, 0x10000040, 1)` | Integer addition |
| 46 | `0x5d9688` | **INT_MULT** | `(unique, 0x10000040, 1)` | `(unique, 0x10000041, 1), (const, 0xf6, 1)` | Integer multiplication |
| 47 | `0x5d968c` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x1000003d, 1), (const, 0x30, 1)` | Integer addition |
| 48 | `0x5d9690` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 49 | `0x5d9694` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5d9694` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 51 | `0x5d9694` | **SUBPIECE** | `(unique, 0x1000003f, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x5d9694` | **SUBPIECE** | `(unique, 0x10000041, 1)` | `(unique, 0x10000043, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x5d9694` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d969c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x5d969c` | **CBRANCH** | `` | `(ram, 0x5d9678, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5d969c` | **COPY** | `(unique, 0x1000006c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 57 | `0x5d969c` | **COPY** | `(unique, 0x10000078, 4)` | `(unique, 0x10000043, 4)` | Direct copy/assignment of a value |
| 58 | `0x5d96a0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5d96a0` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5d96a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 61 | `0x5d96ac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000008a, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x5d96ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000054, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5d96ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x5d96ac` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d96ac` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5d96ac` | **CAST** | `(unique, 0x1000008a, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 67 | `0x5d96b0` | **CALL** | `` | `(ram, 0x329010, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 68 | `0x5d96b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x5d96b0` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d96b0` | **COPY** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1)` | Direct copy/assignment of a value |
| 71 | `0x5d96b0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_2COMP | Two's complement negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_DIV | Unsigned integer division |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SDIV | Signed integer division |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar6 | (unique, 0x10000064, 8) | ? | — | 338 | 420 | 82 |
| pcVar6 | (unique, 0x1000006c, 8) | ? | — | 338 | 421 | 83 |
| pcVar6 | (register, 0x4060, 8) | ? | — | 147 | 338 | 191 |
| uVar5 | (register, 0x4050, 8) | ? | — | 144 | 321 | 177 |
| uVar5 | (register, 0x4050, 8) | ? | — | 107 | 321 | 214 |
| uVar5 | (register, 0x4050, 8) | ? | — | 144 | 321 | 177 |
| uVar5 | (register, 0x4058, 8) | ? | — | 323 | 331 | 8 |
| uVar5 | (register, 0x4058, 8) | ? | — | 29 | 331 | 302 |
| uVar5 | (register, 0x4058, 8) | ? | — | 55 | 331 | 276 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 2 | 366 | 364 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 30 | 57 | 27 |
| Num | (unique, 0x56900, 4) | ? | — | 157 | 372 | 215 |
| Num | (unique, 0x10000009, 4) | ? | — | 8 | 424 | 416 |
| Num | (unique, 0x10000074, 4) | ? | — | 362 | 422 | 60 |
| Num | (unique, 0x10000078, 4) | ? | — | 362 | 423 | 61 |
| Num | (register, 0x4000, 4) | ? | — | 362 | 407 | 45 |
| Num | (register, 0x4000, 4) | ? | — | 2 | 372 | 370 |
| uVar4 | (unique, 0x7cb00, 4) | ? | — | 43 | 426 | 383 |
| uVar4 | (register, 0x4048, 4) | ? | — | 80 | 380 | 300 |
| uVar4 | (register, 0x4048, 4) | ? | — | 99 | 380 | 281 |
| uVar4 | (register, 0x4048, 4) | ? | — | 377 | 399 | 22 |
| uVar4 | (register, 0x4048, 4) | ? | — | 377 | 382 | 5 |
| uVar4 | (register, 0x4048, 4) | ? | — | 379 | 381 | 2 |
| uVar3 | (register, 0x4040, 4) | ? | — | 80 | 366 | 286 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Num | typedef Int32 sdword | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar6 | (register, 0x4060, 8) | 0x5d9678 | PTRADD@0x5d9694, STORE@0x5d9694 |
| uVar5 | (register, 0x4050, 8) | 0x5d9678 | INT_SUB@0x5d9690 |
| uVar5 | (register, 0x4058, 8) | 0x5d9628 | SUBPIECE@0x5d9628 |
| Num | (unique, 0x10000009, 4) | 0x5d960c | INT_MULT@0x5d960c, CAST@0x5d9624, COPY@0x5d9674 |
| Num | (register, 0x4000, 4) | 0x5d9678 | INT_SDIV@0x5d9684, SUBPIECE@0x5d9694 |
| uVar4 | (register, 0x4048, 4) | 0x5d96a0 | INT_ADD@0x5d96a8 |
| uVar4 | (register, 0x4048, 4) | 0x5d9654 | INT_ADD@0x5d965c, INT_AND@0x5d9668, MULTIEQUAL@0x5d96a0 |
| uVar4 | (register, 0x4048, 4) | 0x5d9628 | SUBPIECE@0x5d9634 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 62

## Decompiler AST

Nodes: 155 | Edges: 154

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d95e8 | — |
| block_1 | BlockNode | B1 | 0x5d95f4 | — |
| block_2 | BlockNode | B2 | 0x5d960c | — |
| block_3 | BlockNode | B3 | 0x5d9650 | — |
| block_4 | BlockNode | B4 | 0x5d9618 | — |
| block_5 | BlockNode | B5 | 0x5d9628 | — |
| block_6 | BlockNode | B6 | 0x5d9644 | — |
| block_7 | BlockNode | B7 | 0x5d9654 | — |
| block_8 | BlockNode | B8 | 0x5d9678 | — |
| block_9 | BlockNode | B9 | 0x5d96a0 | — |
| stmt_0 | StmtNode | assignment | 0x5d95e8 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5d95e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x5d95f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d9600 | 2 |
| expr_5 | ExprNode | (unique, 0x56900, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d9604 | 3 |
| expr_7 | ExprNode | (ram, 0xcc288c, 1) (const, 0x2d, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d960c | 4 |
| expr_9 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000009, 4), (const, 0x10000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d960c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d960c | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 4) (unique, 0x56900, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d960c | 7 |
| expr_15 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d9614 | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5d9614 | 9 |
| expr_19 | ExprNode | None (ram, 0x5d9650, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d961c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d9624 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (unique, 0x1000007c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d9624 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007c, 4) (unique, 0x10000009, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d9628 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d9628 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d9628 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d9628 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d962c | 17 |
| expr_35 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000039, 2), (const, 0x1, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d9630 | 18 |
| expr_37 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d9634 | 19 |
| expr_39 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000080, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d9634 | 20 |
| expr_41 | ExprNode | (unique, 0x10000039, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d9634 | 21 |
| expr_43 | ExprNode | (unique, 0x10000080, 2) (unique, 0x7c800, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d963c | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d9640 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5d9640 | 24 |
| expr_49 | ExprNode | None (ram, 0x5d9628, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d9648 | 25 |
| expr_51 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000082, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5d9648 | 26 |
| expr_53 | ExprNode | None (ram, 0x5d9654, 1), (unique, 0x2800, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d9648 | 27 |
| expr_55 | ExprNode | (unique, 0x10000082, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d9650 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d9654 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d965c | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d9664 | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d9668 | 32 |
| expr_65 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d9668 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d9670 | 34 |
| expr_69 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000086, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d9670 | 35 |
| expr_71 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000004c, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_72 | StmtNode | assignment | 0x5d9670 | 36 |
| expr_73 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d9670 | 37 |
| expr_75 | ExprNode | (unique, 0x10000086, 4) (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d9674 | 38 |
| expr_77 | ExprNode | (unique, 0x10000064, 8) (unique, 0x22800, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d9674 | 39 |
| expr_79 | ExprNode | (unique, 0x10000074, 4) (unique, 0x10000009, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d9678 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d9678 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d9678 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (unique, 0x10000074, 4), (unique, 0x10000078, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d9678 | 43 |
| expr_87 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d9684 | 44 |
| expr_89 | ExprNode | (unique, 0x10000043, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d9688 | 45 |
| expr_91 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x1000003f, 1), (unique, 0x10000040, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d9688 | 46 |
| expr_93 | ExprNode | (unique, 0x10000040, 1) (unique, 0x10000041, 1), (const, 0xf6, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d968c | 47 |
| expr_95 | ExprNode | (unique, 0x74800, 1) (unique, 0x1000003d, 1), (const, 0x30, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d9690 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d9694 | 49 |
| expr_99 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_100 | StmtNode | store | 0x5d9694 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d9694 | 51 |
| expr_103 | ExprNode | (unique, 0x1000003f, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d9694 | 52 |
| expr_105 | ExprNode | (unique, 0x10000041, 1) (unique, 0x10000043, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d9694 | 53 |
| expr_107 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x94, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d969c | 54 |
| expr_109 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x5d969c | 55 |
| expr_111 | ExprNode | None (ram, 0x5d9678, 1), (unique, 0x31400, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d969c | 56 |
| expr_113 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4060, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d969c | 57 |
| expr_115 | ExprNode | (unique, 0x10000078, 4) (unique, 0x10000043, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d96a0 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d96a0 | 59 |
| expr_119 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d96a8 | 60 |
| expr_121 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d96ac | 61 |
| expr_123 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000008a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d96ac | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000054, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | store | 0x5d96ac | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d96ac | 64 |
| expr_129 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x5a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d96ac | 65 |
| expr_131 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d96ac | 66 |
| expr_133 | ExprNode | (unique, 0x1000008a, 4) (unique, 0x23d00, 4) | — | — |
| stmt_134 | StmtNode | call | 0x5d96b0 | 67 |
| expr_135 | ExprNode | None (ram, 0x329010, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_136 | StmtNode | return | 0x5d96b0 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d96b0 | 69 |
| expr_139 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x5b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d96b0 | 70 |
| expr_141 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d96b0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d95e8 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5d95e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d95f4, 1) |  | (ram, 0x5d95f4, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x5d9600 | (unique, 0x56900, 4) = int_2comp((register, 0x4000, 4)) | (unique, 0x56900, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x5d9604 | (ram, 0xcc288c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc288c, 1) | (const, 0x2d, 1) | inferred |
| 4 | 0x5d960c | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000009, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000009, 4), (const, 0x10000, 4) | inferred |
| 5 | 0x5d960c | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 6 | 0x5d960c | (unique, 0x10000009, 4) = phi((unique, 0x56900, 4), (register, 0x4000, 4)) | (unique, 0x10000009, 4) | (unique, 0x56900, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x5d960c | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 8 | 0x5d9614 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 9 | 0x5d9614 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d9650, 1) |  | (ram, 0x5d9650, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x5d961c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 11 | 0x5d9624 | (register, 0x4058, 8) = int_zext((unique, 0x1000007c, 4)) | (register, 0x4058, 8) | (unique, 0x1000007c, 4) | inferred |
| 12 | 0x5d9624 | (unique, 0x1000007c, 4) = cast((unique, 0x10000009, 4)) | (unique, 0x1000007c, 4) | (unique, 0x10000009, 4) | inferred |
| 13 | 0x5d9628 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 14 | 0x5d9628 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 15 | 0x5d9628 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 16 | 0x5d9628 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 17 | 0x5d962c | (unique, 0x7c800, 2) = (unique, 0x10000039, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000039, 2), (const, 0x1, 2) | exact |
| 18 | 0x5d9630 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 19 | 0x5d9634 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000080, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000080, 2) | inferred |
| 20 | 0x5d9634 | (unique, 0x10000039, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000039, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 21 | 0x5d9634 | (unique, 0x10000080, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000080, 2) | (unique, 0x7c800, 2) | inferred |
| 22 | 0x5d963c | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 23 | 0x5d9640 | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 24 | 0x5d9640 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d9628, 1) |  | (ram, 0x5d9628, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x5d9648 | (unique, 0x2800, 1) = int_sless((unique, 0x10000082, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x10000082, 4), (const, 0x1, 4) | inferred |
| 26 | 0x5d9648 | if ((unique, 0x2800, 1)) goto (ram, 0x5d9654, 1) |  | (ram, 0x5d9654, 1), (unique, 0x2800, 1) | inferred |
| 27 | 0x5d9648 | (unique, 0x10000082, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000082, 4) | (unique, 0x7cb00, 4) | inferred |
| 28 | 0x5d9650 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 29 | 0x5d9654 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 30 | 0x5d965c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 31 | 0x5d9664 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 32 | 0x5d9668 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 33 | 0x5d9668 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 34 | 0x5d9670 | (unique, 0xb700, 8) = int_sext((unique, 0x10000086, 4)) | (unique, 0xb700, 8) | (unique, 0x10000086, 4) | inferred |
| 35 | 0x5d9670 | (unique, 0x22800, 8) = ptradd((unique, 0x1000004c, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x1000004c, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 36 | 0x5d9670 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 37 | 0x5d9670 | (unique, 0x10000086, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000086, 4) | (unique, 0x78c00, 4) | inferred |
| 38 | 0x5d9674 | (unique, 0x10000064, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000064, 8) | (unique, 0x22800, 8) | inferred |
| 39 | 0x5d9674 | (unique, 0x10000074, 4) = copy((unique, 0x10000009, 4)) | (unique, 0x10000074, 4) | (unique, 0x10000009, 4) | inferred |
| 40 | 0x5d9678 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 41 | 0x5d9678 | (register, 0x4060, 8) = phi((unique, 0x10000064, 8), (unique, 0x1000006c, 8)) | (register, 0x4060, 8) | (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | inferred |
| 42 | 0x5d9678 | (register, 0x4000, 4) = phi((unique, 0x10000074, 4), (unique, 0x10000078, 4)) | (register, 0x4000, 4) | (unique, 0x10000074, 4), (unique, 0x10000078, 4) | inferred |
| 43 | 0x5d9678 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 44 | 0x5d9684 | (unique, 0x10000043, 4) = int_sdiv((register, 0x4000, 4), (const, 0xa, 4)) | (unique, 0x10000043, 4) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 45 | 0x5d9688 | (unique, 0x1000003d, 1) = (unique, 0x1000003f, 1) + (unique, 0x10000040, 1) | (unique, 0x1000003d, 1) | (unique, 0x1000003f, 1), (unique, 0x10000040, 1) | exact |
| 46 | 0x5d9688 | (unique, 0x10000040, 1) = int_mult((unique, 0x10000041, 1), (const, 0xf6, 1)) | (unique, 0x10000040, 1) | (unique, 0x10000041, 1), (const, 0xf6, 1) | inferred |
| 47 | 0x5d968c | (unique, 0x74800, 1) = (unique, 0x1000003d, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x1000003d, 1), (const, 0x30, 1) | exact |
| 48 | 0x5d9690 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 49 | 0x5d9694 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 50 | 0x5d9694 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 51 | 0x5d9694 | (unique, 0x1000003f, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x1000003f, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 52 | 0x5d9694 | (unique, 0x10000041, 1) = subpiece((unique, 0x10000043, 4), (const, 0x0, 4)) | (unique, 0x10000041, 1) | (unique, 0x10000043, 4), (const, 0x0, 4) | inferred |
| 53 | 0x5d9694 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x94, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x94, 4) | inferred |
| 54 | 0x5d969c | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5d969c | if ((unique, 0x31400, 1)) goto (ram, 0x5d9678, 1) |  | (ram, 0x5d9678, 1), (unique, 0x31400, 1) | inferred |
| 56 | 0x5d969c | (unique, 0x1000006c, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000006c, 8) | (register, 0x4060, 8) | inferred |
| 57 | 0x5d969c | (unique, 0x10000078, 4) = copy((unique, 0x10000043, 4)) | (unique, 0x10000078, 4) | (unique, 0x10000043, 4) | inferred |
| 58 | 0x5d96a0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 59 | 0x5d96a0 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 60 | 0x5d96a8 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 61 | 0x5d96ac | (unique, 0xb700, 8) = int_sext((unique, 0x1000008a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000008a, 4) | inferred |
| 62 | 0x5d96ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000054, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000054, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 63 | 0x5d96ac | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 64 | 0x5d96ac | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x5a, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x5a, 4) | inferred |
| 65 | 0x5d96ac | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 66 | 0x5d96ac | (unique, 0x1000008a, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000008a, 4) | (unique, 0x23d00, 4) | inferred |
| 67 | 0x5d96b0 | (ram, 0x329010, 8)((unique, 0x1000005c, 8)) |  | (ram, 0x329010, 8), (unique, 0x1000005c, 8) | inferred |
| 68 | 0x5d96b0 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x5d96b0 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x5b, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x5b, 4) | inferred |
| 70 | 0x5d96b0 | (ram, 0xcc288c, 1) = copy((ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1) | inferred |
| 71 | 0x5d96b0 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5d95e8\n0x5d95e8"]
    BB1["Block 1\n0x5d95f4\n0x5d9608"]
    BB2["Block 2\n0x5d960c\n0x5d9614"]
    BB3["Block 3\n0x5d9650\n0x5d9650"]
    BB4["Block 4\n0x5d9618\n0x5d9624"]
    BB5["Block 5\n0x5d9628\n0x5d9640"]
    BB6["Block 6\n0x5d9644\n0x5d9648"]
    BB7["Block 7\n0x5d9654\n0x5d9674"]
    BB8["Block 8\n0x5d9678\n0x5d969c"]
    BB9["Block 9\n0x5d96a0\n0x5d96b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d95e8 | 0x5d95e8 | 0 | 2 |
| 1 | 0x5d95f4 | 0x5d9608 | 1 | 1 |
| 2 | 0x5d960c | 0x5d9614 | 2 | 2 |
| 3 | 0x5d9650 | 0x5d9650 | 1 | 1 |
| 4 | 0x5d9618 | 0x5d9624 | 1 | 1 |
| 5 | 0x5d9628 | 0x5d9640 | 2 | 2 |
| 6 | 0x5d9644 | 0x5d9648 | 1 | 2 |
| 7 | 0x5d9654 | 0x5d9674 | 2 | 1 |
| 8 | 0x5d9678 | 0x5d969c | 2 | 2 |
| 9 | 0x5d96a0 | 0x5d96b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5d95e8\n0x5d95eb"]
    BB1["Block 1\n0x5d95ec\n0x5d95f3"]
    BB2["Block 2\n0x5d95f4\n0x5d960b"]
    BB3["Block 3\n0x5d960c\n0x5d9617"]
    BB4["Block 4\n0x5d9618\n0x5d9627"]
    BB5["Block 5\n0x5d9628\n0x5d9643"]
    BB6["Block 6\n0x5d9644\n0x5d964b"]
    BB7["Block 7\n0x5d964c\n0x5d964f"]
    BB8["Block 8\n0x5d9650\n0x5d9653"]
    BB9["Block 9\n0x5d9654\n0x5d9677"]
    BB10["Block 10\n0x5d9678\n0x5d969f"]
    BB11["Block 11\n0x5d96a0\n0x5d96b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d95e8 | 0x5d95eb | 1 |
| 1 | 0x5d95ec | 0x5d95f3 | 2 |
| 2 | 0x5d95f4 | 0x5d960b | 6 |
| 3 | 0x5d960c | 0x5d9617 | 3 |
| 4 | 0x5d9618 | 0x5d9627 | 4 |
| 5 | 0x5d9628 | 0x5d9643 | 7 |
| 6 | 0x5d9644 | 0x5d964b | 2 |
| 7 | 0x5d964c | 0x5d964f | 1 |
| 8 | 0x5d9650 | 0x5d9653 | 1 |
| 9 | 0x5d9654 | 0x5d9677 | 9 |
| 10 | 0x5d9678 | 0x5d969f | 10 |
| 11 | 0x5d96a0 | 0x5d96b3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Num | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ObrInt["ObrInt"]
    DebugAddText_callee["DebugAddText"]
    ObrInt -->|"call"| DebugAddText_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DebugAddText` | `CDebug` | `0x329010` | `0x5d96b0` | No | Yes | DebugAddText |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878978` | — | — | INDIRECTION | No | Yes |
| `0x8d06c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d95f4` | ObrInt | ObrInt | — | CONDITIONAL_JUMP | No | Yes |
