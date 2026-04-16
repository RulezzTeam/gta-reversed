# Function: `ForAllParticles`

> **Qualified Name:** `FxSystem_c::ForAllParticles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5402d4` |
| **Signature** | `int32 ForAllParticles(FxSystem_c * this, particleCB particleCB, void * userPtr)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x5402d4` .. `0x540387` |

## Function Metadata

**Comment:**

fxSystem.cpp:1047
DWARF DIE: 78dc0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 ForAllParticles(FxSystem_c * this, particleCB particleCB, void * userPtr)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5402d4
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: int32 ForAllParticles(FxSystem_c * this, particleCB particleCB, void * userPtr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef particleCB _func_void_Particle_c_ptr_int32_void_ptr_ptr * | typedef particleCB _func_void_Particle_c_ptr_int32_void_ptr_ptr
 * TYPE: void * | void
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: long | long
 * TYPE: FxPrimBP_c * | FxPrimBP_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: int | int
 */

/* fxSystem.cpp:1047
   DWARF DIE: 78dc0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 ForAllParticles(FxSystem_c * this, particleCB particleCB, void *
   userPtr) */

int32 __thiscall FxSystem_c::ForAllParticles(FxSystem_c *this,particleCB particleCB,void *userPtr)

{
  FxSystemBP_c *pFVar1;
  FxPrimBP_c *pFVar2;
  int iVar3;
  ListItem_c *pLVar4;
  long lVar5;
  void *local_38;
  
                    /* Unresolved local var: int32 numParticles@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  pFVar1 = this->m_bpPtr;
  if (pFVar1->m_numFxPrimBPs < '\x01') {
    iVar3 = 0;
  }
  else {
    lVar5 = 0;
    iVar3 = 0;
    local_38 = userPtr;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Particle_c * prtPtr@[???] */
      pFVar2 = pFVar1->m_fxPrimBPPtrs[lVar5];
      pLVar4 = (pFVar2->m_particleList).m_head;
      if (pLVar4 != (ListItem_c *)0x0) {
        while( true ) {
          if ((pFVar2->m_type == '\0') && ((FxSystem_c *)pLVar4[3].m_prev == this)) {
            (*particleCB)((Particle_c *)pLVar4,0,&local_38);
            iVar3 = iVar3 + 1;
          }
          pLVar4 = pLVar4->m_next;
          pFVar1 = this->m_bpPtr;
          if (pLVar4 == (ListItem_c *)0x0) break;
          pFVar2 = pFVar1->m_fxPrimBPPtrs[lVar5];
        }
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < pFVar1->m_numFxPrimBPs);
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5402f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5402f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5402f8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x5402f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x540300` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 5 | `0x540300` | **CBRANCH** | `` | `(ram, 0x54036c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x540304` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x540308` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x540308` | **COPY** | `(unique, 0x1000009c, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 9 | `0x54030c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x54030c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x54030c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x54030c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x54030c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x1000009c, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x54030c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x540310` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x540310` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x540314` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 18 | `0x540314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x540314` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x540318` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x540318` | **CBRANCH** | `` | `(ram, 0x540328, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x540320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x540320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x540324` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x540324` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x540328` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x540328` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x540328` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x540328` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x540328` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x540328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54032c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x54032c` | **CBRANCH** | `` | `(ram, 0x54034c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x540330` | **LOAD** | `(unique, 0x100000a4, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 35 | `0x540330` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x540330` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x540330` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 38 | `0x540334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 39 | `0x540338` | **CBRANCH** | `` | `(ram, 0x54034c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x54033c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x540344` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x100000ac, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 42 | `0x540344` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x540344` | **CAST** | `(unique, 0x100000ac, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 44 | `0x540348` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x54034c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x54034c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x54034c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x54034c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x540350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x540350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x540354` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x540354` | **CBRANCH** | `` | `(ram, 0x540320, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x540358` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x540358` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 55 | `0x540358` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x540358` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x540358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x540358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x54035c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 60 | `0x540364` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 61 | `0x540364` | **CBRANCH** | `` | `(ram, 0x54030c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x54036c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x540370` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x540384` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 65 | `0x540384` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| particleCB | (register, 0x4008, 8) | ? | — | 138 | 138 | 0 |
| userPtr | (register, 0x4010, 8) | ? | — | 420 | 420 | 0 |
| local_38 | (unique, 0x1000009c, 8) | ? | — | 363 | 420 | 57 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 361 | 363 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 359 | 362 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 359 | 360 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 360 | 362 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 361 | 363 | 2 |
| pFVar1 | (register, 0x4040, 8) | ? | — | 308 | 416 | 108 |
| pFVar1 | (register, 0x4040, 8) | ? | — | 149 | 411 | 262 |
| pFVar1 | (register, 0x4040, 8) | ? | — | 308 | 407 | 99 |
| pFVar1 | (register, 0x4040, 8) | ? | — | 32 | 406 | 374 |
| pLVar4 | (register, 0x40b0, 8) | ? | — | 330 | 422 | 92 |
| pLVar4 | (register, 0x40b0, 8) | ? | — | 60 | 330 | 270 |
| pLVar4 | (register, 0x40b0, 8) | ? | — | 147 | 330 | 183 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 70 | 333 | 263 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 70 | 412 | 342 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 49 | 333 | 284 |
| pFVar2 | (register, 0x4048, 8) | ? | — | 316 | 413 | 97 |
| pFVar2 | (register, 0x4048, 8) | ? | — | 58 | 409 | 351 |
| pFVar2 | (register, 0x4048, 8) | ? | — | 158 | 316 | 158 |
| this | (register, 0x4000, 8) | ? | — | 121 | 415 | 294 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 142 | 344 | 202 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 285 | 347 | 62 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 347 | 348 | 1 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 142 | 344 | 202 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 342 | 346 | 4 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 341 | 342 | 1 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 342 | 347 | 5 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 343 | 346 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| particleCB | typedef particleCB _func_void_Particle_c_ptr_int32_void_ptr_ptr * | 1 |
| userPtr | void * | 1 |
| this | FxSystem_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x54030c | MULTIEQUAL@0x540328, MULTIEQUAL@0x540358 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x540328 | INDIRECT@0x540344, MULTIEQUAL@0x54034c, MULTIEQUAL@0x54034c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x54034c | MULTIEQUAL@0x540328, MULTIEQUAL@0x540358 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x540358 | MULTIEQUAL@0x54030c |
| pFVar1 | (register, 0x4040, 8) | 0x540358 | MULTIEQUAL@0x54030c, PTRSUB@0x540358 |
| pFVar1 | (register, 0x4040, 8) | 0x54030c | PTRSUB@0x54030c, MULTIEQUAL@0x540358 |
| pLVar4 | (register, 0x40b0, 8) | 0x540328 | PTRADD@0x540330, CAST@0x540344, PTRSUB@0x54034c |
| lVar5 | (register, 0x40b8, 8) | 0x54030c | PTRADD@0x540310, PTRADD@0x540324, INT_ADD@0x54035c |
| pFVar2 | (register, 0x4048, 8) | 0x540328 | PTRSUB@0x540328 |
| iVar3 | (register, 0x40a8, 4) | 0x540370 | COPY@0x540384 |
| iVar3 | (register, 0x40a8, 4) | 0x540328 | INT_ADD@0x540348, MULTIEQUAL@0x54034c, MULTIEQUAL@0x54034c |
| iVar3 | (register, 0x40a8, 4) | 0x54030c | MULTIEQUAL@0x540328, MULTIEQUAL@0x540358 |
| iVar3 | (register, 0x40a8, 4) | 0x540358 | MULTIEQUAL@0x54030c, MULTIEQUAL@0x540370 |
| iVar3 | (register, 0x40a8, 4) | 0x54034c | MULTIEQUAL@0x540328, MULTIEQUAL@0x540358 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 80

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5402d4 | — |
| block_1 | BlockNode | B1 | 0x54036c | — |
| block_2 | BlockNode | B2 | 0x540304 | — |
| block_3 | BlockNode | B3 | 0x54030c | — |
| block_4 | BlockNode | B4 | 0x540328 | — |
| block_5 | BlockNode | B5 | 0x540330 | — |
| block_6 | BlockNode | B6 | 0x54033c | — |
| block_7 | BlockNode | B7 | 0x54034c | — |
| block_8 | BlockNode | B8 | 0x540320 | — |
| block_9 | BlockNode | B9 | 0x540358 | — |
| block_10 | BlockNode | B10 | 0x540370 | — |
| stmt_0 | StmtNode | load | 0x5402f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5402f0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5402f8 | 2 |
| expr_5 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5402f8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x23, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x540300 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x540300 | 5 |
| expr_11 | ExprNode | None (ram, 0x54036c, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x540304 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x540308 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x540308 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | load | 0x54030c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54030c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54030c | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54030c | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54030c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x1000009c, 8), (stack, 0xfffffffffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x54030c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | load | 0x540310 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x540310 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | load | 0x540314 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x540314 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x540314 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x540318 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x540318 | 21 |
| expr_43 | ExprNode | None (ram, 0x540328, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x540320 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x540320 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | load | 0x540324 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x540324 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_52 | StmtNode | load | 0x540328 | 26 |
| expr_53 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x540328 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x540328 | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x540328 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x540328 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x540328 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54032c | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x54032c | 33 |
| expr_67 | ExprNode | None (ram, 0x54034c, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | load | 0x540330 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a4, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x540330 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x540330 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x540330 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x540334 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x540338 | 39 |
| expr_79 | ExprNode | None (ram, 0x54034c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x54033c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x540344 | 41 |
| expr_83 | ExprNode | None (register, 0x4008, 8), (unique, 0x100000ac, 8), (const, 0x0, 4), (unique... | — | — |
| stmt_84 | StmtNode | assignment | 0x540344 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x540344 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ac, 8) (register, 0x40b0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x540348 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | load | 0x54034c | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x54034c | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, ... | — | — |
| stmt_94 | StmtNode | assignment | 0x54034c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x54034c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x540350 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x540350 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x540354 | 51 |
| expr_103 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x540354 | 52 |
| expr_105 | ExprNode | None (ram, 0x540320, 1), (unique, 0x31400, 1) | — | — |
| stmt_106 | StmtNode | load | 0x540358 | 53 |
| expr_107 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x540358 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x540358 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x540358 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x540358 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x540358 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x23, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x54035c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x540364 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x540364 | 61 |
| expr_123 | ExprNode | None (ram, 0x54030c, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x54036c | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x540370 | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_128 | StmtNode | return | 0x540384 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x540384 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x40a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5402f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5402f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5402f8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x5402f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 4 | 0x540300 | (unique, 0x2400, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x1, 1)) | (unique, 0x2400, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 5 | 0x540300 | if ((unique, 0x2400, 1)) goto (ram, 0x54036c, 1) |  | (ram, 0x54036c, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x540304 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x540308 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x540308 | (unique, 0x1000009c, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000009c, 8) | (register, 0x4010, 8) | inferred |
| 9 | 0x54030c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x54030c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x54030c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x54030c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 13 | 0x54030c | (stack, 0xffffffffffffffc8, 8) = phi((unique, 0x1000009c, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x1000009c, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 14 | 0x54030c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 15 | 0x540310 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x540310 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 17 | 0x540314 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 18 | 0x540314 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 19 | 0x540314 | (unique, 0x1000004c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 20 | 0x540318 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x540318 | if ((unique, 0x31400, 1)) goto (ram, 0x540328, 1) |  | (ram, 0x540328, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x540320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x540320 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 24 | 0x540324 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x540324 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 26 | 0x540328 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x540328 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 28 | 0x540328 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 29 | 0x540328 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 30 | 0x540328 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 31 | 0x540328 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 32 | 0x54032c | (unique, 0x31300, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 33 | 0x54032c | if ((unique, 0x31300, 1)) goto (ram, 0x54034c, 1) |  | (ram, 0x54034c, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x540330 | (unique, 0x100000a4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000a4, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 35 | 0x540330 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 36 | 0x540330 | (unique, 0x1000008c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 37 | 0x540330 | (register, 0x4040, 8) = cast((unique, 0x100000a4, 8)) | (register, 0x4040, 8) | (unique, 0x100000a4, 8) | inferred |
| 38 | 0x540334 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x540338 | if ((register, 0x108, 1)) goto (ram, 0x54034c, 1) |  | (ram, 0x54034c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x54033c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 41 | 0x540344 | (register, 0x4008, 8)((unique, 0x100000ac, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (register, 0x4008, 8), (unique, 0x100000ac, 8), (const, 0x0, 4), (u... | inferred |
| 42 | 0x540344 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8a, 4) | inferred |
| 43 | 0x540344 | (unique, 0x100000ac, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100000ac, 8) | (register, 0x40b0, 8) | inferred |
| 44 | 0x540348 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 45 | 0x54034c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x54034c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 47 | 0x54034c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 48 | 0x54034c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 49 | 0x540350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x540350 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x540354 | (unique, 0x31400, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x540354 | if ((unique, 0x31400, 1)) goto (ram, 0x540320, 1) |  | (ram, 0x540320, 1), (unique, 0x31400, 1) | inferred |
| 53 | 0x540358 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x540358 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 55 | 0x540358 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 56 | 0x540358 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 57 | 0x540358 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 58 | 0x540358 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 59 | 0x54035c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 60 | 0x540364 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 61 | 0x540364 | if ((unique, 0x2400, 1)) goto (ram, 0x54030c, 1) |  | (ram, 0x54030c, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x54036c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x540370 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 64 | 0x540384 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 65 | 0x540384 | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5402d4\n0x540300"]
    BB1["Block 1\n0x54036c\n0x54036c"]
    BB2["Block 2\n0x540304\n0x540308"]
    BB3["Block 3\n0x54030c\n0x540318"]
    BB4["Block 4\n0x540328\n0x54032c"]
    BB5["Block 5\n0x540330\n0x540338"]
    BB6["Block 6\n0x54033c\n0x540348"]
    BB7["Block 7\n0x54034c\n0x540354"]
    BB8["Block 8\n0x540320\n0x540324"]
    BB9["Block 9\n0x540358\n0x540364"]
    BB10["Block 10\n0x540370\n0x540384"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB4
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5402d4 | 0x540300 | 0 | 2 |
| 1 | 0x54036c | 0x54036c | 1 | 1 |
| 2 | 0x540304 | 0x540308 | 1 | 1 |
| 3 | 0x54030c | 0x540318 | 2 | 2 |
| 4 | 0x540328 | 0x54032c | 2 | 2 |
| 5 | 0x540330 | 0x540338 | 1 | 2 |
| 6 | 0x54033c | 0x540348 | 1 | 1 |
| 7 | 0x54034c | 0x540354 | 3 | 2 |
| 8 | 0x540320 | 0x540324 | 1 | 1 |
| 9 | 0x540358 | 0x540364 | 2 | 2 |
| 10 | 0x540370 | 0x540384 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5402d4\n0x540303"]
    BB1["Block 1\n0x540304\n0x54030b"]
    BB2["Block 2\n0x54030c\n0x54031b"]
    BB3["Block 3\n0x54031c\n0x54031f"]
    BB4["Block 4\n0x540320\n0x540327"]
    BB5["Block 5\n0x540328\n0x54032f"]
    BB6["Block 6\n0x540330\n0x54033b"]
    BB7["Block 7\n0x54033c\n0x54034b"]
    BB8["Block 8\n0x54034c\n0x540357"]
    BB9["Block 9\n0x540358\n0x540367"]
    BB10["Block 10\n0x540368\n0x54036b"]
    BB11["Block 11\n0x54036c\n0x54036f"]
    BB12["Block 12\n0x540370\n0x540387"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5402d4 | 0x540303 | 12 |
| 1 | 0x540304 | 0x54030b | 2 |
| 2 | 0x54030c | 0x54031b | 4 |
| 3 | 0x54031c | 0x54031f | 1 |
| 4 | 0x540320 | 0x540327 | 2 |
| 5 | 0x540328 | 0x54032f | 2 |
| 6 | 0x540330 | 0x54033b | 3 |
| 7 | 0x54033c | 0x54034b | 4 |
| 8 | 0x54034c | 0x540357 | 3 |
| 9 | 0x540358 | 0x540367 | 4 |
| 10 | 0x540368 | 0x54036b | 1 |
| 11 | 0x54036c | 0x54036f | 1 |
| 12 | 0x540370 | 0x540387 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 3 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | particleCB | typedef particleCB _func_void_Particl... |
| parameter | userPtr | void * |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ForAllParticles["ForAllParticles"]
    None_callee[""]
    ForAllParticles --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x540344` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873ef0` | — | — | INDIRECTION | No | Yes |
| `0x8be1f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | FxSystem_c::ForAllParticles | FxSystem_c | WRITE | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

