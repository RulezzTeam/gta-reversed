# Function: `png_check_fp_number`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38e57c` |
| **Signature** | `int png_check_fp_number(png_const_charp string, png_size_t size, int * statep, png_size_tp whereami)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x38e57c` .. `0x38e697` |

## Function Metadata

**Comment:**

png.c:2718
DWARF DIE: 16b4ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38e57c
 * Signature: int png_check_fp_number(png_const_charp string, png_size_t size, int * statep, png_size_tp whereami)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: int * | int
 * TYPE: typedef png_size_tp png_size_t * | typedef png_size_tp png_size_t
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* png.c:2718
   DWARF DIE: 16b4ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int png_check_fp_number(png_const_charp string,png_size_t size,int *statep,png_size_tp whereami)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *statep;
                    /* Unresolved local var: png_size_t i@[???]
                       Unresolved local var: int state@[???] */
  for (uVar1 = *whereami; uVar1 < size; uVar1 = uVar1 + 1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int type@[???] */
    uVar3 = 4;
    switch(string[uVar1]) {
    case '+':
      break;
    default:
      goto switchD_0038e5dc_caseD_2c;
    case '-':
      uVar3 = 0x84;
      break;
    case '.':
      uVar3 = 0x10;
      break;
    case '0':
      uVar3 = 8;
      break;
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
      uVar3 = 0x108;
      break;
    case 'E':
    case 'e':
      uVar3 = 0x20;
    }
    switch(uVar3 & 0x3f | uVar2 & 3) {
    case 4:
      if ((uVar2 & 0x3c) != 0) goto switchD_0038e5dc_caseD_2c;
LAB_0038e678:
      uVar2 = uVar3 | uVar2;
      break;
    default:
      goto switchD_0038e5dc_caseD_2c;
    case 6:
      if ((uVar2 & 0x3c) != 0) goto switchD_0038e5dc_caseD_2c;
      uVar2 = uVar2 | 4;
      break;
    case 8:
      if ((uVar2 & 0x10) != 0) {
        uVar2 = uVar2 & 0x180 | 0x11;
      }
    case 9:
      uVar2 = uVar2 | uVar3 | 0x40;
      break;
    case 10:
      uVar2 = uVar2 | 0x48;
      break;
    case 0x10:
      if ((uVar2 >> 4 & 1) != 0) goto switchD_0038e5dc_caseD_2c;
      if ((uVar2 >> 3 & 1) != 0) goto LAB_0038e678;
      uVar2 = uVar2 & 0x1c0 | uVar3 | 1;
      break;
    case 0x20:
    case 0x21:
      if ((uVar2 >> 3 & 1) == 0) goto switchD_0038e5dc_caseD_2c;
      uVar2 = uVar2 & 0x1c0 | 2;
    }
  }
switchD_0038e5dc_caseD_2c:
  *statep = uVar2;
  *whereami = uVar1;
  return uVar2 >> 3 & 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38e57c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1 | `0x38e580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 2 | `0x38e584` | **INT_LESS** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000001f, 8), (register, 0x4008, 8)` | Unsigned integer less-than (<) |
| 3 | `0x38e588` | **CBRANCH** | `` | `(ram, 0x38e688, 1), (unique, 0x1000002b, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38e588` | **MULTIEQUAL** | `(unique, 0x1000001f, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x38e588` | **MULTIEQUAL** | `(unique, 0x10000027, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x38e5a8` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x84, 4)` | Direct copy/assignment of a value |
| 7 | `0x38e5ac` | **BRANCH** | `` | `(ram, 0x38e5e4, 1)` | Unconditional jump to target address |
| 8 | `0x38e5b0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 9 | `0x38e5b4` | **BRANCH** | `` | `(ram, 0x38e5e4, 1)` | Unconditional jump to target address |
| 10 | `0x38e5b8` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 11 | `0x38e5bc` | **BRANCH** | `` | `(ram, 0x38e5e4, 1)` | Unconditional jump to target address |
| 12 | `0x38e5c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x1000001f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x38e5c0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x38e5d8` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 15 | `0x38e5dc` | **BRANCHIND** | `` | `(unique, 0x4a300, 1)` | Indirect (computed) branch; target from register/memory |
| 16 | `0x38e5e0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x108, 4)` | Direct copy/assignment of a value |
| 17 | `0x38e5e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000027, 4), (const, 0x3, 4)` | Bitwise AND |
| 18 | `0x38e5e4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x38e5ec` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x10000014, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 20 | `0x38e5ec` | **INT_AND** | `(unique, 0x10000014, 4)` | `(register, 0x4070, 4), (const, 0x3f, 4)` | Bitwise AND |
| 21 | `0x38e604` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 22 | `0x38e604` | **COPY** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000027, 4)` | Direct copy/assignment of a value |
| 23 | `0x38e608` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000027, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x38e608` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 25 | `0x38e608` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x38e608` | **CBRANCH** | `` | `(ram, 0x38e688, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x38e60c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000027, 4), (const, 0x1c0, 4)` | Bitwise AND |
| 28 | `0x38e610` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Bitwise OR |
| 29 | `0x38e614` | **BRANCH** | `` | `(ram, 0x38e67c, 1)` | Unconditional jump to target address |
| 30 | `0x38e618` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 31 | `0x38e61c` | **BRANCH** | `` | `(ram, 0x38e5e4, 1)` | Unconditional jump to target address |
| 32 | `0x38e620` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000027, 4), (const, 0x3c, 4)` | Bitwise AND |
| 33 | `0x38e624` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x38e624` | **CBRANCH** | `` | `(ram, 0x38e678, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x38e62c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000027, 4), (const, 0x3c, 4)` | Bitwise AND |
| 36 | `0x38e630` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x38e630` | **CBRANCH** | `` | `(ram, 0x38e688, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x38e634` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000027, 4), (const, 0x4, 4)` | Bitwise OR |
| 39 | `0x38e638` | **BRANCH** | `` | `(ram, 0x38e67c, 1)` | Unconditional jump to target address |
| 40 | `0x38e63c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000027, 4), (const, 0x180, 4)` | Bitwise AND |
| 41 | `0x38e640` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (const, 0x11, 4)` | Bitwise OR |
| 42 | `0x38e644` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10000027, 4), (const, 0x10, 4)` | Bitwise AND |
| 43 | `0x38e644` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x38e648` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x38e648` | **COPY** | `(unique, 0x10000030, 4)` | `(unique, 0x10000027, 4)` | Direct copy/assignment of a value |
| 46 | `0x38e648` | **COPY** | `(unique, 0x10000034, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 47 | `0x38e64c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (register, 0x4070, 4)` | Bitwise OR |
| 48 | `0x38e64c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000030, 4), (unique, 0x10000034...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x38e650` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x40, 4)` | Bitwise OR |
| 50 | `0x38e654` | **BRANCH** | `` | `(ram, 0x38e67c, 1)` | Unconditional jump to target address |
| 51 | `0x38e658` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x10000027, 4), (const, 0x48, 4)` | Bitwise OR |
| 52 | `0x38e65c` | **BRANCH** | `` | `(ram, 0x38e67c, 1)` | Unconditional jump to target address |
| 53 | `0x38e660` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000027, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x38e660` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x38e660` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x38e660` | **CBRANCH** | `` | `(ram, 0x38e688, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x38e664` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000027, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x38e664` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 59 | `0x38e664` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x38e664` | **CBRANCH** | `` | `(ram, 0x38e678, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x38e668` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000027, 4), (const, 0x1c0, 4)` | Bitwise AND |
| 62 | `0x38e66c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4070, 4)` | Bitwise OR |
| 63 | `0x38e670` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Bitwise OR |
| 64 | `0x38e674` | **BRANCH** | `` | `(ram, 0x38e67c, 1)` | Unconditional jump to target address |
| 65 | `0x38e678` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4070, 4), (unique, 0x10000027, 4)` | Bitwise OR |
| 66 | `0x38e67c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000001f, 8), (const, 0x1, 8)` | Integer addition |
| 67 | `0x38e67c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x5a100, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x38e688` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000027, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x38e688` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 70 | `0x38e68c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10000027, 4)` | Store value to memory address |
| 71 | `0x38e690` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x1000001f, 8)` | Store value to memory address |
| 72 | `0x38e694` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 73 | `0x38e694` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x81f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| string | (register, 0x4000, 8) | ? | — | 37 | 37 | 0 |
| size | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |
| statep | (register, 0x4010, 8) | ? | — | 3 | 80 | 77 |
| whereami | (register, 0x4018, 8) | ? | — | 1 | 82 | 81 |
| uVar3 | (register, 0x4070, 4) | ? | — | 170 | 416 | 246 |
| uVar3 | (register, 0x4070, 4) | ? | — | 396 | 402 | 6 |
| uVar3 | (register, 0x4070, 4) | ? | — | 397 | 402 | 5 |
| uVar3 | (register, 0x4070, 4) | ? | — | 398 | 402 | 4 |
| uVar3 | (register, 0x4070, 4) | ? | — | 399 | 402 | 3 |
| uVar3 | (register, 0x4070, 4) | ? | — | 400 | 402 | 2 |
| uVar3 | (register, 0x4070, 4) | ? | — | 401 | 402 | 1 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 143 | 422 | 279 |
| uVar1 | (unique, 0x1000001f, 8) | ? | — | 5 | 422 | 417 |
| uVar1 | (register, 0x4040, 8) | ? | — | 1 | 422 | 421 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 3 | 423 | 420 |
| uVar2 | (unique, 0x59b00, 4) | ? | — | 137 | 384 | 247 |
| uVar2 | (unique, 0x59b00, 4) | ? | — | 172 | 384 | 212 |
| uVar2 | (unique, 0x59b00, 4) | ? | — | 182 | 384 | 202 |
| uVar2 | (unique, 0x59b00, 4) | ? | — | 204 | 384 | 180 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 175 | 384 | 209 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 177 | 384 | 207 |
| uVar2 | (unique, 0x10000027, 4) | ? | — | 72 | 426 | 354 |
| uVar2 | (unique, 0x1000002c, 4) | ? | — | 382 | 425 | 43 |
| uVar2 | (unique, 0x10000030, 4) | ? | — | 382 | 426 | 44 |
| uVar2 | (unique, 0x10000034, 4) | ? | — | 382 | 427 | 45 |
| uVar2 | (register, 0x4048, 4) | ? | — | 180 | 382 | 202 |
| uVar2 | (register, 0x4048, 4) | ? | — | 384 | 423 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| string | typedef png_const_charp char * | 1 |
| size | typedef png_size_t size_t | 1 |
| statep | int * | 1 |
| whereami | typedef png_size_tp png_size_t * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4070, 4) | 0x38e5e4 | INT_AND@0x38e5ec, INT_OR@0x38e66c, INT_OR@0x38e64c, INT_OR@0x38e678 |
| uVar1 | (unique, 0x1000001f, 8) | 0x38e588 | INT_LESS@0x38e584, PTRADD@0x38e5c0, INT_ADD@0x38e67c, STORE@0x38e690 |
| uVar2 | (unique, 0x10000027, 4) | 0x38e588 | INT_AND@0x38e5e4, COPY@0x38e604, INT_RIGHT@0x38e608, INT_AND@0x38e60c, INT_RIGHT@0x38e6... |
| uVar2 | (register, 0x4048, 4) | 0x38e64c | INT_OR@0x38e64c |
| uVar2 | (register, 0x4048, 4) | 0x38e67c | MULTIEQUAL@0x38e588 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 74

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38e57c | — |
| block_1 | BlockNode | B1 | 0x38e588 | — |
| block_2 | BlockNode | B2 | 0x38e5c0 | — |
| block_3 | BlockNode | B3 | 0x38e618 | — |
| block_4 | BlockNode | B4 | 0x38e5e0 | — |
| block_5 | BlockNode | B5 | 0x38e5b8 | — |
| block_6 | BlockNode | B6 | 0x38e5b0 | — |
| block_7 | BlockNode | B7 | 0x38e5a8 | — |
| block_8 | BlockNode | B8 | 0x38e5e4 | — |
| block_9 | BlockNode | B9 | 0x38e608 | — |
| block_10 | BlockNode | B10 | 0x38e60c | — |
| block_11 | BlockNode | B11 | 0x38e660 | — |
| block_12 | BlockNode | B12 | 0x38e664 | — |
| block_13 | BlockNode | B13 | 0x38e668 | — |
| block_14 | BlockNode | B14 | 0x38e658 | — |
| block_15 | BlockNode | B15 | 0x38e63c | — |
| block_16 | BlockNode | B16 | 0x38e648 | — |
| block_17 | BlockNode | B17 | 0x38e64c | — |
| block_18 | BlockNode | B18 | 0x38e62c | — |
| block_19 | BlockNode | B19 | 0x38e634 | — |
| block_20 | BlockNode | B20 | 0x38e620 | — |
| block_21 | BlockNode | B21 | 0x38e678 | — |
| block_22 | BlockNode | B22 | 0x38e67c | — |
| block_23 | BlockNode | B23 | 0x38e688 | — |
| stmt_0 | StmtNode | load | 0x38e57c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_2 | StmtNode | load | 0x38e580 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38e584 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000001f, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x38e588 | 3 |
| expr_7 | ExprNode | None (ram, 0x38e688, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38e588 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38e588 | 5 |
| expr_11 | ExprNode | (unique, 0x10000027, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38e5a8 | 6 |
| expr_13 | ExprNode | (register, 0x4070, 4) (const, 0x84, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x38e5ac | 7 |
| expr_15 | ExprNode | None (ram, 0x38e5e4, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x38e5b0 | 8 |
| expr_17 | ExprNode | (register, 0x4070, 4) (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x38e5b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x38e5e4, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x38e5b8 | 10 |
| expr_21 | ExprNode | (register, 0x4070, 4) (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x38e5bc | 11 |
| expr_23 | ExprNode | None (ram, 0x38e5e4, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x38e5c0 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x1000001f, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | load | 0x38e5c0 | 13 |
| expr_27 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38e5d8 | 14 |
| expr_29 | ExprNode | (register, 0x4070, 4) (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x38e5dc | 15 |
| expr_31 | ExprNode | None (unique, 0x4a300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x38e5e0 | 16 |
| expr_33 | ExprNode | (register, 0x4070, 4) (const, 0x108, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38e5e4 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000027, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38e5e4 | 18 |
| expr_37 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x38e5ec | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000014, 4), (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38e5ec | 20 |
| expr_41 | ExprNode | (unique, 0x10000014, 4) (register, 0x4070, 4), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x38e604 | 21 |
| expr_43 | ExprNode | None (unique, 0x24300, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38e604 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002c, 4) (unique, 0x10000027, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38e608 | 23 |
| expr_47 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000027, 4), (const, 0x3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38e608 | 24 |
| expr_49 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38e608 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x38e608 | 26 |
| expr_53 | ExprNode | None (ram, 0x38e688, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x38e60c | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000027, 4), (const, 0x1c0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38e610 | 28 |
| expr_57 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x38e614 | 29 |
| expr_59 | ExprNode | None (ram, 0x38e67c, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x38e618 | 30 |
| expr_61 | ExprNode | (register, 0x4070, 4) (const, 0x20, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x38e61c | 31 |
| expr_63 | ExprNode | None (ram, 0x38e5e4, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x38e620 | 32 |
| expr_65 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000027, 4), (const, 0x3c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38e624 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x38e624 | 34 |
| expr_69 | ExprNode | None (ram, 0x38e678, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x38e62c | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000027, 4), (const, 0x3c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38e630 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x38e630 | 37 |
| expr_75 | ExprNode | None (ram, 0x38e688, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x38e634 | 38 |
| expr_77 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000027, 4), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x38e638 | 39 |
| expr_79 | ExprNode | None (ram, 0x38e67c, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x38e63c | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000027, 4), (const, 0x180, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38e640 | 41 |
| expr_83 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (const, 0x11, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38e644 | 42 |
| expr_85 | ExprNode | (unique, 0x7e200, 4) (unique, 0x10000027, 4), (const, 0x10, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x38e644 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x38e648 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x38e648 | 45 |
| expr_91 | ExprNode | (unique, 0x10000030, 4) (unique, 0x10000027, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38e648 | 46 |
| expr_93 | ExprNode | (unique, 0x10000034, 4) (unique, 0x5a100, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38e64c | 47 |
| expr_95 | ExprNode | (unique, 0x5a100, 4) (register, 0x4048, 4), (register, 0x4070, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38e64c | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (unique, 0x1000002c, 4), (unique, 0x10000030, 4), (uniq... | — | — |
| stmt_98 | StmtNode | assignment | 0x38e650 | 49 |
| expr_99 | ExprNode | (unique, 0x59b00, 4) (unique, 0x5a100, 4), (const, 0x40, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x38e654 | 50 |
| expr_101 | ExprNode | None (ram, 0x38e67c, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x38e658 | 51 |
| expr_103 | ExprNode | (unique, 0x5a100, 4) (unique, 0x10000027, 4), (const, 0x48, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x38e65c | 52 |
| expr_105 | ExprNode | None (ram, 0x38e67c, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x38e660 | 53 |
| expr_107 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000027, 4), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38e660 | 54 |
| expr_109 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38e660 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x38e660 | 56 |
| expr_113 | ExprNode | None (ram, 0x38e688, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x38e664 | 57 |
| expr_115 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000027, 4), (const, 0x3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38e664 | 58 |
| expr_117 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x38e664 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x38e664 | 60 |
| expr_121 | ExprNode | None (ram, 0x38e678, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x38e668 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000027, 4), (const, 0x1c0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x38e66c | 62 |
| expr_125 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (register, 0x4070, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x38e670 | 63 |
| expr_127 | ExprNode | (unique, 0x59b00, 4) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x38e674 | 64 |
| expr_129 | ExprNode | None (ram, 0x38e67c, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x38e678 | 65 |
| expr_131 | ExprNode | (unique, 0x5a100, 4) (register, 0x4070, 4), (unique, 0x10000027, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x38e67c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001f, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x38e67c | 67 |
| expr_135 | ExprNode | (register, 0x4048, 4) (unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x38e688 | 68 |
| expr_137 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000027, 4), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x38e688 | 69 |
| expr_139 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | store | 0x38e68c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10000027, 4) | — | — |
| stmt_142 | StmtNode | store | 0x38e690 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x1000001f, 8) | — | — |
| stmt_144 | StmtNode | return | 0x38e694 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x38e694 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (unique, 0x81f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38e57c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 1 | 0x38e580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 2 | 0x38e584 | (unique, 0x1000002b, 1) = int_less((unique, 0x1000001f, 8), (register, 0x4008, 8)) | (unique, 0x1000002b, 1) | (unique, 0x1000001f, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x38e588 | if ((unique, 0x1000002b, 1)) goto (ram, 0x38e688, 1) |  | (ram, 0x38e688, 1), (unique, 0x1000002b, 1) | inferred |
| 4 | 0x38e588 | (unique, 0x1000001f, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x1000001f, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x38e588 | (unique, 0x10000027, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x10000027, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 6 | 0x38e5a8 | (register, 0x4070, 4) = copy((const, 0x84, 4)) | (register, 0x4070, 4) | (const, 0x84, 4) | inferred |
| 7 | 0x38e5ac | branch((ram, 0x38e5e4, 1)) |  | (ram, 0x38e5e4, 1) | inferred |
| 8 | 0x38e5b0 | (register, 0x4070, 4) = copy((const, 0x10, 4)) | (register, 0x4070, 4) | (const, 0x10, 4) | inferred |
| 9 | 0x38e5b4 | branch((ram, 0x38e5e4, 1)) |  | (ram, 0x38e5e4, 1) | inferred |
| 10 | 0x38e5b8 | (register, 0x4070, 4) = copy((const, 0x8, 4)) | (register, 0x4070, 4) | (const, 0x8, 4) | inferred |
| 11 | 0x38e5bc | branch((ram, 0x38e5e4, 1)) |  | (ram, 0x38e5e4, 1) | inferred |
| 12 | 0x38e5c0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000001f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x1000001f, 8), (const, 0x1, 8) | inferred |
| 13 | 0x38e5c0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x38e5d8 | (register, 0x4070, 4) = copy((const, 0x4, 4)) | (register, 0x4070, 4) | (const, 0x4, 4) | inferred |
| 15 | 0x38e5dc | goto *((unique, 0x4a300, 1)) |  | (unique, 0x4a300, 1) | inferred |
| 16 | 0x38e5e0 | (register, 0x4070, 4) = copy((const, 0x108, 4)) | (register, 0x4070, 4) | (const, 0x108, 4) | inferred |
| 17 | 0x38e5e4 | (unique, 0x24300, 4) = int_and((unique, 0x10000027, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x10000027, 4), (const, 0x3, 4) | inferred |
| 18 | 0x38e5e4 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4)... | inferred |
| 19 | 0x38e5ec | (unique, 0x24300, 4) = int_or((unique, 0x10000014, 4), (unique, 0x24300, 4)) | (unique, 0x24300, 4) | (unique, 0x10000014, 4), (unique, 0x24300, 4) | inferred |
| 20 | 0x38e5ec | (unique, 0x10000014, 4) = int_and((register, 0x4070, 4), (const, 0x3f, 4)) | (unique, 0x10000014, 4) | (register, 0x4070, 4), (const, 0x3f, 4) | inferred |
| 21 | 0x38e604 | goto *((unique, 0x24300, 4)) |  | (unique, 0x24300, 4) | inferred |
| 22 | 0x38e604 | (unique, 0x1000002c, 4) = copy((unique, 0x10000027, 4)) | (unique, 0x1000002c, 4) | (unique, 0x10000027, 4) | inferred |
| 23 | 0x38e608 | (unique, 0x30900, 4) = int_right((unique, 0x10000027, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x10000027, 4), (const, 0x3, 4) | inferred |
| 24 | 0x38e608 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 25 | 0x38e608 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x38e608 | if ((unique, 0x30c00, 1)) goto (ram, 0x38e688, 1) |  | (ram, 0x38e688, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x38e60c | (unique, 0x24300, 4) = int_and((unique, 0x10000027, 4), (const, 0x1c0, 4)) | (unique, 0x24300, 4) | (unique, 0x10000027, 4), (const, 0x1c0, 4) | inferred |
| 28 | 0x38e610 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 29 | 0x38e614 | branch((ram, 0x38e67c, 1)) |  | (ram, 0x38e67c, 1) | inferred |
| 30 | 0x38e618 | (register, 0x4070, 4) = copy((const, 0x20, 4)) | (register, 0x4070, 4) | (const, 0x20, 4) | inferred |
| 31 | 0x38e61c | branch((ram, 0x38e5e4, 1)) |  | (ram, 0x38e5e4, 1) | inferred |
| 32 | 0x38e620 | (unique, 0x24300, 4) = int_and((unique, 0x10000027, 4), (const, 0x3c, 4)) | (unique, 0x24300, 4) | (unique, 0x10000027, 4), (const, 0x3c, 4) | inferred |
| 33 | 0x38e624 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 34 | 0x38e624 | if ((unique, 0x31500, 1)) goto (ram, 0x38e678, 1) |  | (ram, 0x38e678, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x38e62c | (unique, 0x24300, 4) = int_and((unique, 0x10000027, 4), (const, 0x3c, 4)) | (unique, 0x24300, 4) | (unique, 0x10000027, 4), (const, 0x3c, 4) | inferred |
| 36 | 0x38e630 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 37 | 0x38e630 | if ((unique, 0x31300, 1)) goto (ram, 0x38e688, 1) |  | (ram, 0x38e688, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x38e634 | (unique, 0x59b00, 4) = int_or((unique, 0x10000027, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000027, 4), (const, 0x4, 4) | inferred |
| 39 | 0x38e638 | branch((ram, 0x38e67c, 1)) |  | (ram, 0x38e67c, 1) | inferred |
| 40 | 0x38e63c | (unique, 0x24300, 4) = int_and((unique, 0x10000027, 4), (const, 0x180, 4)) | (unique, 0x24300, 4) | (unique, 0x10000027, 4), (const, 0x180, 4) | inferred |
| 41 | 0x38e640 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (const, 0x11, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (const, 0x11, 4) | inferred |
| 42 | 0x38e644 | (unique, 0x7e200, 4) = int_and((unique, 0x10000027, 4), (const, 0x10, 4)) | (unique, 0x7e200, 4) | (unique, 0x10000027, 4), (const, 0x10, 4) | inferred |
| 43 | 0x38e644 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 44 | 0x38e648 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x38e648 | (unique, 0x10000030, 4) = copy((unique, 0x10000027, 4)) | (unique, 0x10000030, 4) | (unique, 0x10000027, 4) | inferred |
| 46 | 0x38e648 | (unique, 0x10000034, 4) = copy((unique, 0x5a100, 4)) | (unique, 0x10000034, 4) | (unique, 0x5a100, 4) | inferred |
| 47 | 0x38e64c | (unique, 0x5a100, 4) = int_or((register, 0x4048, 4), (register, 0x4070, 4)) | (unique, 0x5a100, 4) | (register, 0x4048, 4), (register, 0x4070, 4) | inferred |
| 48 | 0x38e64c | (register, 0x4048, 4) = phi((unique, 0x1000002c, 4), (unique, 0x10000030, 4), (unique, 0x10000034, 4)) | (register, 0x4048, 4) | (unique, 0x1000002c, 4), (unique, 0x10000030, 4), (unique, 0x100000... | inferred |
| 49 | 0x38e650 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0x40, 4) | inferred |
| 50 | 0x38e654 | branch((ram, 0x38e67c, 1)) |  | (ram, 0x38e67c, 1) | inferred |
| 51 | 0x38e658 | (unique, 0x5a100, 4) = int_or((unique, 0x10000027, 4), (const, 0x48, 4)) | (unique, 0x5a100, 4) | (unique, 0x10000027, 4), (const, 0x48, 4) | inferred |
| 52 | 0x38e65c | branch((ram, 0x38e67c, 1)) |  | (ram, 0x38e67c, 1) | inferred |
| 53 | 0x38e660 | (unique, 0x30900, 4) = int_right((unique, 0x10000027, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x10000027, 4), (const, 0x4, 4) | inferred |
| 54 | 0x38e660 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 55 | 0x38e660 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x38e660 | if ((unique, 0x30c00, 1)) goto (ram, 0x38e688, 1) |  | (ram, 0x38e688, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x38e664 | (unique, 0x30900, 4) = int_right((unique, 0x10000027, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x10000027, 4), (const, 0x3, 4) | inferred |
| 58 | 0x38e664 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 59 | 0x38e664 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x38e664 | if ((unique, 0x30c00, 1)) goto (ram, 0x38e678, 1) |  | (ram, 0x38e678, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x38e668 | (unique, 0x24300, 4) = int_and((unique, 0x10000027, 4), (const, 0x1c0, 4)) | (unique, 0x24300, 4) | (unique, 0x10000027, 4), (const, 0x1c0, 4) | inferred |
| 62 | 0x38e66c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (register, 0x4070, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (register, 0x4070, 4) | inferred |
| 63 | 0x38e670 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | inferred |
| 64 | 0x38e674 | branch((ram, 0x38e67c, 1)) |  | (ram, 0x38e67c, 1) | inferred |
| 65 | 0x38e678 | (unique, 0x5a100, 4) = int_or((register, 0x4070, 4), (unique, 0x10000027, 4)) | (unique, 0x5a100, 4) | (register, 0x4070, 4), (unique, 0x10000027, 4) | inferred |
| 66 | 0x38e67c | (unique, 0x23700, 8) = (unique, 0x1000001f, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x1000001f, 8), (const, 0x1, 8) | exact |
| 67 | 0x38e67c | (register, 0x4048, 4) = phi((unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4)) | (register, 0x4048, 4) | (unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x5a100, 4), (... | inferred |
| 68 | 0x38e688 | (unique, 0x81900, 4) = int_right((unique, 0x10000027, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x10000027, 4), (const, 0x3, 4) | inferred |
| 69 | 0x38e688 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 70 | 0x38e68c | *((register, 0x4010, 8)) = (unique, 0x10000027, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10000027, 4) | exact |
| 71 | 0x38e690 | *((register, 0x4018, 8)) = (unique, 0x1000001f, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x1000001f, 8) | exact |
| 72 | 0x38e694 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 73 | 0x38e694 | (register, 0x4000, 4) = copy((unique, 0x81f00, 4)) | (register, 0x4000, 4) | (unique, 0x81f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x38e57c\n0x38e588"]
    BB1["Block 1\n0x38e588\n0x38e588"]
    BB2["Block 2\n0x38e5c0\n0x38e5dc"]
    BB3["Block 3\n0x38e618\n0x38e61c"]
    BB4["Block 4\n0x38e5e0\n0x38e5e0"]
    BB5["Block 5\n0x38e5b8\n0x38e5bc"]
    BB6["Block 6\n0x38e5b0\n0x38e5b4"]
    BB7["Block 7\n0x38e5a8\n0x38e5ac"]
    BB8["Block 8\n0x38e5e4\n0x38e604"]
    BB9["Block 9\n0x38e608\n0x38e608"]
    BB10["Block 10\n0x38e60c\n0x38e614"]
    BB11["Block 11\n0x38e660\n0x38e660"]
    BB12["Block 12\n0x38e664\n0x38e664"]
    BB13["Block 13\n0x38e668\n0x38e674"]
    BB14["Block 14\n0x38e658\n0x38e65c"]
    BB15["Block 15\n0x38e63c\n0x38e648"]
    BB16["Block 16\n0x38e648\n0x38e648"]
    BB17["Block 17\n0x38e64c\n0x38e654"]
    BB18["Block 18\n0x38e62c\n0x38e630"]
    BB19["Block 19\n0x38e634\n0x38e638"]
    BB20["Block 20\n0x38e620\n0x38e624"]
    BB21["Block 21\n0x38e678\n0x38e678"]
    BB22["Block 22\n0x38e67c\n0x38e684"]
    BB23["Block 23\n0x38e688\n0x38e694"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB23
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"switch case"| BB20
    BB8 -->|"switch case"| BB23
    BB8 -->|"switch case"| BB18
    BB8 -->|"switch case"| BB15
    BB8 -->|"switch case"| BB17
    BB8 -->|"switch case"| BB14
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB23
    BB10 -->|"fallthrough"| BB22
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB21
    BB13 -->|"fallthrough"| BB22
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38e57c | 0x38e588 | 0 | 1 |
| 1 | 0x38e588 | 0x38e588 | 2 | 2 |
| 2 | 0x38e5c0 | 0x38e5dc | 1 | 7 |
| 3 | 0x38e618 | 0x38e61c | 1 | 1 |
| 4 | 0x38e5e0 | 0x38e5e0 | 1 | 1 |
| 5 | 0x38e5b8 | 0x38e5bc | 1 | 1 |
| 6 | 0x38e5b0 | 0x38e5b4 | 1 | 1 |
| 7 | 0x38e5a8 | 0x38e5ac | 1 | 1 |
| 8 | 0x38e5e4 | 0x38e604 | 6 | 8 |
| 9 | 0x38e608 | 0x38e608 | 1 | 2 |
| 10 | 0x38e60c | 0x38e614 | 1 | 1 |
| 11 | 0x38e660 | 0x38e660 | 1 | 2 |
| 12 | 0x38e664 | 0x38e664 | 1 | 2 |
| 13 | 0x38e668 | 0x38e674 | 1 | 1 |
| 14 | 0x38e658 | 0x38e65c | 1 | 1 |
| 15 | 0x38e63c | 0x38e648 | 1 | 2 |
| 16 | 0x38e648 | 0x38e648 | 1 | 1 |
| 17 | 0x38e64c | 0x38e654 | 3 | 1 |
| 18 | 0x38e62c | 0x38e630 | 1 | 2 |
| 19 | 0x38e634 | 0x38e638 | 1 | 1 |
| 20 | 0x38e620 | 0x38e624 | 1 | 2 |
| 21 | 0x38e678 | 0x38e678 | 2 | 1 |
| 22 | 0x38e67c | 0x38e684 | 6 | 1 |
| 23 | 0x38e688 | 0x38e694 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x38e57c\n0x38e58b"]
    BB1["Block 1\n0x38e58c\n0x38e5a7"]
    BB2["Block 2\n0x38e5a8\n0x38e5af"]
    BB3["Block 3\n0x38e5b0\n0x38e5b7"]
    BB4["Block 4\n0x38e5b8\n0x38e5bf"]
    BB5["Block 5\n0x38e5c0\n0x38e5cf"]
    BB6["Block 6\n0x38e5d0\n0x38e5db"]
    BB7["Block 7\n0x38e5dc\n0x38e5df"]
    BB8["Block 8\n0x38e5e0\n0x38e5e3"]
    BB9["Block 9\n0x38e5e4\n0x38e5fb"]
    BB10["Block 10\n0x38e5fc\n0x38e603"]
    BB11["Block 11\n0x38e604\n0x38e607"]
    BB12["Block 12\n0x38e608\n0x38e60b"]
    BB13["Block 13\n0x38e60c\n0x38e617"]
    BB14["Block 14\n0x38e618\n0x38e61f"]
    BB15["Block 15\n0x38e620\n0x38e627"]
    BB16["Block 16\n0x38e628\n0x38e62b"]
    BB17["Block 17\n0x38e62c\n0x38e633"]
    BB18["Block 18\n0x38e634\n0x38e63b"]
    BB19["Block 19\n0x38e63c\n0x38e64b"]
    BB20["Block 20\n0x38e64c\n0x38e657"]
    BB21["Block 21\n0x38e658\n0x38e65f"]
    BB22["Block 22\n0x38e660\n0x38e663"]
    BB23["Block 23\n0x38e664\n0x38e667"]
    BB24["Block 24\n0x38e668\n0x38e677"]
    BB25["Block 25\n0x38e678\n0x38e67b"]
    BB26["Block 26\n0x38e67c\n0x38e687"]
    BB27["Block 27\n0x38e688\n0x38e697"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB27
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB9
    BB7 -->|"COMPUTED JUMP"| BB27
    BB7 -->|"COMPUTED JUMP"| BB2
    BB7 -->|"COMPUTED JUMP"| BB3
    BB7 -->|"COMPUTED JUMP"| BB4
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB15
    BB11 -->|"COMPUTED JUMP"| BB27
    BB11 -->|"COMPUTED JUMP"| BB17
    BB11 -->|"COMPUTED JUMP"| BB19
    BB11 -->|"COMPUTED JUMP"| BB20
    BB11 -->|"COMPUTED JUMP"| BB21
    BB11 -->|"COMPUTED JUMP"| BB22
    BB11 -->|"COMPUTED JUMP"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB26
    BB14 -->|"UNCONDITIONAL JUMP"| BB9
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB27
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB26
    BB21 -->|"UNCONDITIONAL JUMP"| BB26
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB5
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38e57c | 0x38e58b | 4 |
| 1 | 0x38e58c | 0x38e5a7 | 7 |
| 2 | 0x38e5a8 | 0x38e5af | 2 |
| 3 | 0x38e5b0 | 0x38e5b7 | 2 |
| 4 | 0x38e5b8 | 0x38e5bf | 2 |
| 5 | 0x38e5c0 | 0x38e5cf | 4 |
| 6 | 0x38e5d0 | 0x38e5db | 3 |
| 7 | 0x38e5dc | 0x38e5df | 1 |
| 8 | 0x38e5e0 | 0x38e5e3 | 1 |
| 9 | 0x38e5e4 | 0x38e5fb | 6 |
| 10 | 0x38e5fc | 0x38e603 | 2 |
| 11 | 0x38e604 | 0x38e607 | 1 |
| 12 | 0x38e608 | 0x38e60b | 1 |
| 13 | 0x38e60c | 0x38e617 | 3 |
| 14 | 0x38e618 | 0x38e61f | 2 |
| 15 | 0x38e620 | 0x38e627 | 2 |
| 16 | 0x38e628 | 0x38e62b | 1 |
| 17 | 0x38e62c | 0x38e633 | 2 |
| 18 | 0x38e634 | 0x38e63b | 2 |
| 19 | 0x38e63c | 0x38e64b | 4 |
| 20 | 0x38e64c | 0x38e657 | 3 |
| 21 | 0x38e658 | 0x38e65f | 2 |
| 22 | 0x38e660 | 0x38e663 | 1 |
| 23 | 0x38e664 | 0x38e667 | 1 |
| 24 | 0x38e668 | 0x38e677 | 4 |
| 25 | 0x38e678 | 0x38e67b | 1 |
| 26 | 0x38e67c | 0x38e687 | 3 |
| 27 | 0x38e688 | 0x38e697 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 8 | 14 |
| 8 | 15 |
| 15 | 16 |
| 8 | 17 |
| 8 | 18 |
| 18 | 19 |
| 8 | 20 |
| 8 | 21 |
| 8 | 22 |
| 1 | 23 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 7 | 0..6 | 8, 23, 7, 6, 5, 4, 3 | out_edges=7 |
| cfg_multiway | 8 | — | 8 | 0..7 | 20, 23, 18, 15, 17, 14, 11, 9 | out_edges=8 |
| jump_table_candidate | 2 | 0x38e5dc | None | unknown |  | LOAD, PTRADD |
| jump_table_candidate | 8 | 0x38e604 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | string | typedef png_const_charp char * |
| parameter | size | typedef png_size_t size_t |
| parameter | statep | int * |
| parameter | whereami | typedef png_size_tp png_size_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_check_fp_number["png_check_fp_number"]
    png_check_fp_number_caller["png_check_fp_number"]
    png_check_fp_number_caller --> png_check_fp_number
    png_check_fp_string_caller["png_check_fp_string"]
    png_check_fp_string_caller --> png_check_fp_number
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_check_fp_number` | `—` | `0x31ab50` |
| `png_check_fp_string` | `—` | `0x38e698` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e658` | — | — | DATA | No | Yes |
| `0x31ab5c` | png_check_fp_number | — | COMPUTED_CALL | Yes | Yes |
| `0x869cc8` | — | — | INDIRECTION | No | Yes |
| `0x893d28` | — | — | DATA | No | Yes |
| `0x38e6c0` | png_check_fp_string | — | UNCONDITIONAL_CALL | Yes | Yes |
