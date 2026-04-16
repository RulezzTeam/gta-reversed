# Function: `ResetAll`

> **Qualified Name:** `BreakManager_c::ResetAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b120` |
| **Signature** | `void ResetAll(BreakManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BreakManager_c` |
| **Class** | `BreakManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x63b120` .. `0x63b1eb` |

## Function Metadata

**Comment:**

BreakObject.cpp:1537
DWARF DIE: b91b6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ResetAll(BreakManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b120
 * Qualified namespace: BreakManager_c
 * Class / struct (namespace): BreakManager_c
 * Signature: void ResetAll(BreakManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: BreakGroup_t * | BreakGroup_t
 * TYPE: bool8 * | bool8
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: RwTexture * | RwTexture
 * TYPE: int32 * | int32
 * TYPE: BreakManager_c * | BreakManager_c
 */

/* BreakObject.cpp:1537
   DWARF DIE: b91b6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ResetAll(BreakManager_c * this) */

void __thiscall BreakManager_c::ResetAll(BreakManager_c *this)

{
  BreakGroup_t *pBVar1;
  RwTexture *texture;
  void *pvVar2;
  long lVar3;
  bool8 *pbVar4;
  BreakGroup_t **ppBVar5;
  int32 *piVar6;
  long lVar7;
  long lVar8;
  
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    pbVar4 = &this->m_breakObjects[lVar3].m_active;
    if (*pbVar4 != '\0') {
      ppBVar5 = &this->m_breakObjects[lVar3].m_groups;
                    /* Begin: inline void Exit(BreakObject_c * this) */
      pBVar1 = *ppBVar5;
      if (pBVar1 != (BreakGroup_t *)0x0) {
        piVar6 = &this->m_breakObjects[lVar3].m_numGroups;
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: int32 j@[???] */
        if (0 < *piVar6) {
          lVar7 = 0;
          lVar8 = 0x58;
          do {
            texture = *(RwTexture **)((long)&(pBVar1->m_mat).right.x + lVar8);
            if (texture != (RwTexture *)0x0) {
              RwTextureDestroy(texture);
              *(undefined8 *)((long)&((*ppBVar5)->m_mat).right.x + lVar8) = 0;
              pBVar1 = *ppBVar5;
            }
            pvVar2 = *(void **)((long)pBVar1 + lVar8 + -8);
            if (pvVar2 != (void *)0x0) {
              operator_delete__(pvVar2);
              pBVar1 = *ppBVar5;
            }
            lVar7 = lVar7 + 1;
            lVar8 = lVar8 + 0x80;
          } while (lVar7 < *piVar6);
          if (pBVar1 == (BreakGroup_t *)0x0) goto LAB_0063b1c4;
        }
        operator_delete__(pBVar1);
      }
LAB_0063b1c4:
      *pbVar4 = '\0';
    }
    lVar3 = lVar3 + 1;
    if (lVar3 == 0x40) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b13c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x63b144` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x63b148` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 3 | `0x63b148` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63b148` | **PTRADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000003d, 8), (register, 0x40a0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x63b148` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000085, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63b14c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x63b14c` | **CBRANCH** | `` | `(ram, 0x63b1c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x63b154` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 9 | `0x63b154` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63b154` | **PTRADD** | `(unique, 0x10000095, 8)` | `(unique, 0x10000055, 8), (register, 0x40a0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x63b154` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63b158` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x63b158` | **CBRANCH** | `` | `(ram, 0x63b1c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x63b160` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 15 | `0x63b160` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63b160` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000006d, 8), (register, 0x40a0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x63b160` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100000a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63b168` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 19 | `0x63b168` | **CBRANCH** | `` | `(ram, 0x63b1c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x63b16c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x63b170` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x58, 8)` | Direct copy/assignment of a value |
| 22 | `0x63b174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x63b174` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x63b174` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x63b174` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x63b174` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63b174` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63b174` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63b174` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (register, 0x40d0, 8)` | Integer addition |
| 30 | `0x63b174` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 31 | `0x63b174` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 32 | `0x63b178` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x63b178` | **CBRANCH** | `` | `(ram, 0x63b190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x63b180` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4040, 8)` | Direct function call |
| 35 | `0x63b184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 36 | `0x63b188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x63b188` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63b188` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63b188` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63b188` | **INT_ADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (register, 0x40d0, 8)` | Integer addition |
| 41 | `0x63b188` | **CAST** | `(unique, 0x10000125, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 42 | `0x63b188` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 43 | `0x63b18c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 44 | `0x63b190` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x63b194` | **INT_ADD** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (unique, 0x1000007d, 8)` | Integer addition |
| 46 | `0x63b194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 47 | `0x63b194` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 48 | `0x63b194` | **CAST** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x63b194` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 50 | `0x63b198` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x63b198` | **CBRANCH** | `` | `(ram, 0x63b1a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x63b1a0` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4040, 8)` | Direct function call |
| 53 | `0x63b1a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 54 | `0x63b1a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 55 | `0x63b1a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x63b1a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x63b1ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 58 | `0x63b1b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x80, 8)` | Integer addition |
| 59 | `0x63b1b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 60 | `0x63b1b8` | **CBRANCH** | `` | `(ram, 0x63b174, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x63b1bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x63b1bc` | **CBRANCH** | `` | `(ram, 0x63b1c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x63b1c0` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x63b1c0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x63b1c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x63b1c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 67 | `0x63b1cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer equality comparison (==) |
| 68 | `0x63b1d0` | **CBRANCH** | `` | `(ram, 0x63b144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x63b1e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBVar1 | (register, 0x4000, 8) | ? | — | 140 | 414 | 274 |
| pBVar1 | (register, 0x4000, 8) | ? | — | 412 | 582 | 170 |
| pBVar1 | (register, 0x4000, 8) | ? | — | 50 | 414 | 364 |
| pBVar1 | (register, 0x4000, 8) | ? | — | 137 | 414 | 277 |
| pBVar1 | (register, 0x4000, 8) | ? | — | 411 | 598 | 187 |
| pBVar1 | (register, 0x4000, 8) | ? | — | 108 | 411 | 303 |
| pBVar1 | (register, 0x4000, 8) | ? | — | 92 | 415 | 323 |
| pbVar4 | (register, 0x40b0, 8) | ? | — | 43 | 577 | 534 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 148 | 432 | 284 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 148 | 580 | 432 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 38 | 432 | 394 |
| pvVar2 | (register, 0x4040, 8) | ? | — | 101 | 106 | 5 |
| texture | (register, 0x4040, 8) | ? | — | 76 | 81 | 5 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 122 | 444 | 322 |
| lVar8 | (register, 0x40d0, 8) | ? | — | 122 | 593 | 471 |
| lVar8 | (register, 0x40d0, 8) | ? | — | 71 | 444 | 373 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 115 | 439 | 324 |
| lVar7 | (register, 0x40c8, 8) | ? | — | 115 | 439 | 324 |
| lVar7 | (register, 0x40c8, 8) | ? | — | 70 | 439 | 369 |
| piVar6 | (register, 0x40c0, 8) | ? | — | 56 | 581 | 525 |
| ppBVar5 | (register, 0x40b8, 8) | ? | — | 50 | 579 | 529 |
| this | (register, 0x4000, 8) | ? | — | 567 | 573 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BreakManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pBVar1 | (register, 0x4000, 8) | 0x63b1c0 | CALL@0x63b1c0 |
| pBVar1 | (register, 0x4000, 8) | 0x63b174 | PTRSUB@0x63b174, MULTIEQUAL@0x63b190 |
| pBVar1 | (register, 0x4000, 8) | 0x63b1a8 | MULTIEQUAL@0x63b174, INT_EQUAL@0x63b1bc, MULTIEQUAL@0x63b1c0 |
| pBVar1 | (register, 0x4000, 8) | 0x63b190 | CAST@0x63b194, MULTIEQUAL@0x63b1a8 |
| lVar3 | (register, 0x40a0, 8) | 0x63b144 | PTRADD@0x63b148, PTRADD@0x63b154, PTRADD@0x63b160, INT_ADD@0x63b1c8 |
| lVar8 | (register, 0x40d0, 8) | 0x63b174 | INT_ADD@0x63b174, INT_ADD@0x63b188, INT_ADD@0x63b194, INT_ADD@0x63b1b0 |
| lVar7 | (register, 0x40c8, 8) | 0x63b174 | INT_ADD@0x63b1ac |

### SSA Def-Use Graph

Nodes: 22 | Edges: 66

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b120 | — |
| block_1 | BlockNode | B1 | 0x63b144 | — |
| block_2 | BlockNode | B2 | 0x63b150 | — |
| block_3 | BlockNode | B3 | 0x63b15c | — |
| block_4 | BlockNode | B4 | 0x63b16c | — |
| block_5 | BlockNode | B5 | 0x63b174 | — |
| block_6 | BlockNode | B6 | 0x63b17c | — |
| block_7 | BlockNode | B7 | 0x63b190 | — |
| block_8 | BlockNode | B8 | 0x63b19c | — |
| block_9 | BlockNode | B9 | 0x63b1a8 | — |
| block_10 | BlockNode | B10 | 0x63b1bc | — |
| block_11 | BlockNode | B11 | 0x63b1c0 | — |
| block_12 | BlockNode | B12 | 0x63b1c4 | — |
| block_13 | BlockNode | B13 | 0x63b1c8 | — |
| block_14 | BlockNode | B14 | 0x63b1d4 | — |
| stmt_0 | StmtNode | assignment | 0x63b13c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63b144 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | load | 0x63b148 | 2 |
| expr_5 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63b148 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63b148 | 4 |
| expr_9 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000003d, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x63b148 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000085, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63b14c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x63b14c | 7 |
| expr_15 | ExprNode | None (ram, 0x63b1c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x63b154 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63b154 | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63b154 | 10 |
| expr_21 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000055, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x63b154 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63b158 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x63b158 | 13 |
| expr_27 | ExprNode | None (ram, 0x63b1c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x63b160 | 14 |
| expr_29 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63b160 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63b160 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000006d, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x63b160 | 17 |
| expr_35 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000a5, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63b168 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x49300, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x63b168 | 19 |
| expr_39 | ExprNode | None (ram, 0x63b1c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x63b16c | 20 |
| expr_41 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63b170 | 21 |
| expr_43 | ExprNode | (register, 0x40d0, 8) (const, 0x58, 8) | — | — |
| stmt_44 | StmtNode | load | 0x63b174 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63b174 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63b174 | 24 |
| expr_49 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63b174 | 25 |
| expr_51 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63b174 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63b174 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63b174 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63b174 | 29 |
| expr_59 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (register, 0x40d0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63b174 | 30 |
| expr_61 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63b174 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63b178 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x63b178 | 33 |
| expr_67 | ExprNode | None (ram, 0x63b190, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x63b180 | 34 |
| expr_69 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | load | 0x63b184 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x63b188 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63b188 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63b188 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63b188 | 39 |
| expr_79 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63b188 | 40 |
| expr_81 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (register, 0x40d0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63b188 | 41 |
| expr_83 | ExprNode | (unique, 0x10000125, 8) (unique, 0x10000105, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63b188 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_86 | StmtNode | load | 0x63b18c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63b190 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63b194 | 45 |
| expr_91 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (unique, 0x1000007d, 8) | — | — |
| stmt_92 | StmtNode | load | 0x63b194 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63b194 | 47 |
| expr_95 | ExprNode | (unique, 0x1000007d, 8) (register, 0x40d0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63b194 | 48 |
| expr_97 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63b194 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63b198 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x63b198 | 51 |
| expr_103 | ExprNode | None (ram, 0x63b1a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x63b1a0 | 52 |
| expr_105 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | load | 0x63b1a4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x63b1a8 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63b1a8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x63b1a8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63b1ac | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63b1b0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x80, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63b1b8 | 59 |
| expr_119 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x63b1b8 | 60 |
| expr_121 | ExprNode | None (ram, 0x63b174, 1), (unique, 0x2400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x63b1bc | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x63b1bc | 62 |
| expr_125 | ExprNode | None (ram, 0x63b1c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x63b1c0 | 63 |
| expr_127 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63b1c0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | store | 0x63b1c4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x63b1c8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63b1cc | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x63b1d0 | 68 |
| expr_137 | ExprNode | None (ram, 0x63b144, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | return | 0x63b1e8 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b13c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x63b144 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x63b148 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 3 | 0x63b148 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63b148 | (unique, 0x10000085, 8) = ptradd((unique, 0x1000003d, 8), (register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000003d, 8), (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 5 | 0x63b148 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (unique, 0x10000085, 8), (const, 0x1, 8) | inferred |
| 6 | 0x63b14c | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 7 | 0x63b14c | if ((unique, 0x31500, 1)) goto (ram, 0x63b1c8, 1) |  | (ram, 0x63b1c8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x63b154 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 9 | 0x63b154 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x63b154 | (unique, 0x10000095, 8) = ptradd((unique, 0x10000055, 8), (register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000055, 8), (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 11 | 0x63b154 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 12 | 0x63b158 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x63b158 | if ((unique, 0x31600, 1)) goto (ram, 0x63b1c4, 1) |  | (ram, 0x63b1c4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x63b160 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 15 | 0x63b160 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x63b160 | (unique, 0x100000a5, 8) = ptradd((unique, 0x1000006d, 8), (register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000006d, 8), (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 17 | 0x63b160 | (register, 0x40c0, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (unique, 0x100000a5, 8), (const, 0x4, 8) | inferred |
| 18 | 0x63b168 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x49300, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x49300, 4) | inferred |
| 19 | 0x63b168 | if ((unique, 0x2400, 1)) goto (ram, 0x63b1c0, 1) |  | (ram, 0x63b1c0, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x63b16c | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x63b170 | (register, 0x40d0, 8) = copy((const, 0x58, 8)) | (register, 0x40d0, 8) | (const, 0x58, 8) | inferred |
| 22 | 0x63b174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x63b174 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x63b174 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x63b174 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x63b174 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x63b174 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 28 | 0x63b174 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 29 | 0x63b174 | (unique, 0x1000011d, 8) = (unique, 0x10000115, 8) + (register, 0x40d0, 8) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (register, 0x40d0, 8) | exact |
| 30 | 0x63b174 | (unique, 0x10000115, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000f5, 8) | inferred |
| 31 | 0x63b174 | (unique, 0xe300, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011d, 8) | inferred |
| 32 | 0x63b178 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x63b178 | if ((unique, 0x31600, 1)) goto (ram, 0x63b190, 1) |  | (ram, 0x63b190, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x63b180 | (ram, 0x328c80, 8)((register, 0x4040, 8)) |  | (ram, 0x328c80, 8), (register, 0x4040, 8) | inferred |
| 35 | 0x63b184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 36 | 0x63b188 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 37 | 0x63b188 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x63b188 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 39 | 0x63b188 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63b188 | (unique, 0x1000012d, 8) = (unique, 0x10000125, 8) + (register, 0x40d0, 8) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (register, 0x40d0, 8) | exact |
| 41 | 0x63b188 | (unique, 0x10000125, 8) = cast((unique, 0x10000105, 8)) | (unique, 0x10000125, 8) | (unique, 0x10000105, 8) | inferred |
| 42 | 0x63b188 | (unique, 0xe300, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012d, 8) | inferred |
| 43 | 0x63b18c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 44 | 0x63b190 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x63b194 | (unique, 0x1000013d, 8) = (unique, 0x10000135, 8) + (unique, 0x1000007d, 8) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (unique, 0x1000007d, 8) | exact |
| 46 | 0x63b194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 47 | 0x63b194 | (unique, 0x1000007d, 8) = (register, 0x40d0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000007d, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 48 | 0x63b194 | (unique, 0x10000135, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x63b194 | (unique, 0xcb00, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000013d, 8) | inferred |
| 50 | 0x63b198 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x63b198 | if ((unique, 0x31600, 1)) goto (ram, 0x63b1a8, 1) |  | (ram, 0x63b1a8, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x63b1a0 | (ram, 0x31de60, 8)((register, 0x4040, 8)) |  | (ram, 0x31de60, 8), (register, 0x4040, 8) | inferred |
| 53 | 0x63b1a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 54 | 0x63b1a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 55 | 0x63b1a8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x63b1a8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x63b1ac | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 58 | 0x63b1b0 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x80, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x80, 8) | exact |
| 59 | 0x63b1b8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 60 | 0x63b1b8 | if ((unique, 0x2400, 1)) goto (ram, 0x63b174, 1) |  | (ram, 0x63b174, 1), (unique, 0x2400, 1) | inferred |
| 61 | 0x63b1bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x63b1bc | if ((unique, 0x31600, 1)) goto (ram, 0x63b1c4, 1) |  | (ram, 0x63b1c4, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x63b1c0 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x63b1c0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x63b1c4 | *((register, 0x40b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 1) | exact |
| 66 | 0x63b1c8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 67 | 0x63b1cc | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 68 | 0x63b1d0 | if ((register, 0x108, 1)) goto (ram, 0x63b144, 1) |  | (ram, 0x63b144, 1), (register, 0x108, 1) | inferred |
| 69 | 0x63b1e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x63b120\n0x63b140"]
    BB1["Block 1\n0x63b144\n0x63b14c"]
    BB2["Block 2\n0x63b150\n0x63b158"]
    BB3["Block 3\n0x63b15c\n0x63b168"]
    BB4["Block 4\n0x63b16c\n0x63b170"]
    BB5["Block 5\n0x63b174\n0x63b178"]
    BB6["Block 6\n0x63b17c\n0x63b18c"]
    BB7["Block 7\n0x63b190\n0x63b198"]
    BB8["Block 8\n0x63b19c\n0x63b1a4"]
    BB9["Block 9\n0x63b1a8\n0x63b1b8"]
    BB10["Block 10\n0x63b1bc\n0x63b1bc"]
    BB11["Block 11\n0x63b1c0\n0x63b1c0"]
    BB12["Block 12\n0x63b1c4\n0x63b1c4"]
    BB13["Block 13\n0x63b1c8\n0x63b1d0"]
    BB14["Block 14\n0x63b1d4\n0x63b1e8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b120 | 0x63b140 | 0 | 1 |
| 1 | 0x63b144 | 0x63b14c | 2 | 2 |
| 2 | 0x63b150 | 0x63b158 | 1 | 2 |
| 3 | 0x63b15c | 0x63b168 | 1 | 2 |
| 4 | 0x63b16c | 0x63b170 | 1 | 1 |
| 5 | 0x63b174 | 0x63b178 | 2 | 2 |
| 6 | 0x63b17c | 0x63b18c | 1 | 1 |
| 7 | 0x63b190 | 0x63b198 | 2 | 2 |
| 8 | 0x63b19c | 0x63b1a4 | 1 | 1 |
| 9 | 0x63b1a8 | 0x63b1b8 | 2 | 2 |
| 10 | 0x63b1bc | 0x63b1bc | 1 | 2 |
| 11 | 0x63b1c0 | 0x63b1c0 | 2 | 1 |
| 12 | 0x63b1c4 | 0x63b1c4 | 3 | 1 |
| 13 | 0x63b1c8 | 0x63b1d0 | 2 | 2 |
| 14 | 0x63b1d4 | 0x63b1e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x63b120\n0x63b143"]
    BB1["Block 1\n0x63b144\n0x63b14f"]
    BB2["Block 2\n0x63b150\n0x63b15b"]
    BB3["Block 3\n0x63b15c\n0x63b16b"]
    BB4["Block 4\n0x63b16c\n0x63b173"]
    BB5["Block 5\n0x63b174\n0x63b17b"]
    BB6["Block 6\n0x63b17c\n0x63b18f"]
    BB7["Block 7\n0x63b190\n0x63b19b"]
    BB8["Block 8\n0x63b19c\n0x63b1a7"]
    BB9["Block 9\n0x63b1a8\n0x63b1bb"]
    BB10["Block 10\n0x63b1bc\n0x63b1bf"]
    BB11["Block 11\n0x63b1c0\n0x63b1c3"]
    BB12["Block 12\n0x63b1c4\n0x63b1c7"]
    BB13["Block 13\n0x63b1c8\n0x63b1d3"]
    BB14["Block 14\n0x63b1d4\n0x63b1eb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b120 | 0x63b143 | 9 |
| 1 | 0x63b144 | 0x63b14f | 3 |
| 2 | 0x63b150 | 0x63b15b | 3 |
| 3 | 0x63b15c | 0x63b16b | 4 |
| 4 | 0x63b16c | 0x63b173 | 2 |
| 5 | 0x63b174 | 0x63b17b | 2 |
| 6 | 0x63b17c | 0x63b18f | 5 |
| 7 | 0x63b190 | 0x63b19b | 3 |
| 8 | 0x63b19c | 0x63b1a7 | 3 |
| 9 | 0x63b1a8 | 0x63b1bb | 5 |
| 10 | 0x63b1bc | 0x63b1bf | 1 |
| 11 | 0x63b1c0 | 0x63b1c3 | 1 |
| 12 | 0x63b1c4 | 0x63b1c7 | 1 |
| 13 | 0x63b1c8 | 0x63b1d3 | 3 |
| 14 | 0x63b1d4 | 0x63b1eb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 3 | 11 |
| 2 | 12 |
| 1 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetAll["ResetAll"]
    ResetAll_caller["ResetAll"]
    ResetAll_caller --> ResetAll
    RwTextureDestroy_callee["RwTextureDestroy"]
    ResetAll -->|"call"| RwTextureDestroy_callee
    operator_delete___callee["operator.delete[]"]
    ResetAll -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ResetAll -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetAll` | `BreakManager_c` | `0x324da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x63b180` | No | Yes | RwTextureDestroy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x63b1a0` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x63b1c0` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943780` | — | — | DATA | No | Yes |
| `0x324dac` | BreakManager_c::ResetAll | BreakManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87aca8` | — | — | INDIRECTION | No | Yes |
| `0x8d9cc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | BreakManager_c::ResetAll | BreakManager_c | WRITE | Yes | Yes |

## Class Context: `BreakManager_c`

```mermaid
classDiagram
    class BreakManager_c {
        BreakObject_c[64] m_breakObjects
        Exit()
        Update()
        ResetAll()
        Render()
        Add()
    }
    note "No inheritance relations found"
```

