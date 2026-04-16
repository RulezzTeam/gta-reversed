# Function: `GetRelevantAttractor`

> **Qualified Name:** `CPedAttractorManager::GetRelevantAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a49d4` |
| **Signature** | `CPedAttractor * GetRelevantAttractor(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors)` |
| **Return Type** | `CPedAttractor *` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6a49d4` .. `0x6a4a77` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1706
DWARF DIE: d7249d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPedAttractor * GetRelevantAttractor(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a49d4
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: CPedAttractor * GetRelevantAttractor(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPed * | CPed
 * TYPE: SArray<CPedAttractor_*> * | SArray<CPedAttractor_*>
 * TYPE: CEntity * | CEntity
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: long | long
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1706
   DWARF DIE: d7249d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPedAttractor * GetRelevantAttractor(CPedAttractorManager * this, CPed
   * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors) */

CPedAttractor * __thiscall
CPedAttractorManager::GetRelevantAttractor
          (CPedAttractorManager *this,CPed *pPed,C2dEffect *pEffect,CEntity *pEntity,
          SArray<CPedAttractor_*> *attractors)

{
  uint uVar1;
  CPedAttractor *pCVar2;
  long lVar3;
  long lVar4;
  
                    /* Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  if (0 < (int)attractors->numEntries) {
    lVar3 = 0;
    do {
      pCVar2 = attractors->dataPtr[lVar3];
      if ((pCVar2->m_pEffect == pEffect) && (pCVar2->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar1 = (pCVar2->m_attractPeds).numEntries;
        if (0 < (int)uVar1) {
          lVar4 = 0;
          do {
            if ((pCVar2->m_attractPeds).dataPtr[lVar4] == pPed) {
              return pCVar2;
            }
            lVar4 = lVar4 + 1;
          } while (lVar4 < (int)uVar1);
        }
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar1 = (pCVar2->m_arrivedPeds).numEntries;
        if (0 < (int)uVar1) {
          lVar4 = 0;
          do {
            if ((pCVar2->m_arrivedPeds).dataPtr[lVar4] == pPed) {
              return pCVar2;
            }
            lVar4 = lVar4 + 1;
          } while (lVar4 < (int)uVar1);
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)attractors->numEntries);
  }
  return (CPedAttractor *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a49d4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a49d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000e0, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6a49d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a49d4` | **CAST** | `(unique, 0x100000e0, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 4 | `0x6a49dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000e4, 4)` | Signed integer less-than (<) |
| 5 | `0x6a49dc` | **CBRANCH** | `` | `(ram, 0x6a4a70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6a49dc` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 7 | `0x6a49e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6a49e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a49e4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x6a49e8` | **BRANCH** | `` | `(ram, 0x6a4a48, 1)` | Unconditional jump to target address |
| 11 | `0x6a49ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6a49ec` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000e8, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6a49ec` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a49ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a49ec` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 16 | `0x6a49f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000ec, 4)` | Signed integer less-than (<) |
| 17 | `0x6a49f4` | **CBRANCH** | `` | `(ram, 0x6a4a18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6a49f4` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 19 | `0x6a49f8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6a49f8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a49f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a49fc` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x6a4a00` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x6a4a00` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6a4a00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6a4a04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 27 | `0x6a4a08` | **CBRANCH** | `` | `(ram, 0x6a4a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6a4a0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x6a4a14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 30 | `0x6a4a14` | **CBRANCH** | `` | `(ram, 0x6a4a00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6a4a18` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6a4a18` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000f0, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x6a4a18` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a4a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a4a18` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 36 | `0x6a4a20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000f4, 4)` | Signed integer less-than (<) |
| 37 | `0x6a4a20` | **CBRANCH** | `` | `(ram, 0x6a4a64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6a4a20` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 39 | `0x6a4a24` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6a4a24` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a4a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a4a28` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x6a4a2c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x6a4a2c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6a4a2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6a4a30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 47 | `0x6a4a34` | **CBRANCH** | `` | `(ram, 0x6a4a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6a4a38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 49 | `0x6a4a40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 50 | `0x6a4a40` | **CBRANCH** | `` | `(ram, 0x6a4a2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6a4a48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x6a4a48` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6a4a48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6a4a4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x6a4a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6a4a50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 57 | `0x6a4a54` | **CBRANCH** | `` | `(ram, 0x6a4a64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6a4a58` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6a4a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6a4a5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 61 | `0x6a4a60` | **CBRANCH** | `` | `(ram, 0x6a49ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6a4a64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x6a4a6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 64 | `0x6a4a6c` | **CBRANCH** | `` | `(ram, 0x6a4a48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6a4a74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 66 | `0x6a4a74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x6a4a74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 68 | `0x6a4a74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 69 | `0x6a4a74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 70 | `0x6a4a74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEffect | (register, 0x4010, 8) | ? | — | 30 | 30 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 97 | 148 | 51 |
| attractors | (register, 0x4020, 8) | ? | — | 356 | 357 | 1 |
| pEntity | (register, 0x4018, 8) | ? | — | 43 | 43 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 23 | 377 | 354 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 52 | 311 | 259 |
| lVar3 | (register, 0x4050, 8) | ? | — | 52 | 368 | 316 |
| lVar3 | (register, 0x4050, 8) | ? | — | 17 | 311 | 294 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 71 | 382 | 311 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 122 | 384 | 262 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 106 | 332 | 226 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 157 | 328 | 171 |
| lVar4 | (register, 0x4068, 8) | ? | — | 106 | 362 | 256 |
| lVar4 | (register, 0x4068, 8) | ? | — | 87 | 332 | 245 |
| lVar4 | (register, 0x4068, 8) | ? | — | 157 | 367 | 210 |
| lVar4 | (register, 0x4068, 8) | ? | — | 138 | 328 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |
| pPed | CPed * | 1 |
| attractors | SArray<CPedAttractor_*> * | 1 |
| pEntity | CEntity * | 1 |
| this | CPedAttractorManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CPedAttractor * | (register, 0x4000, 8) |
| this | CPedAttractorManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4050, 8) | 0x6a4a48 | PTRADD@0x6a4a48, INT_ADD@0x6a4a64 |
| lVar4 | (register, 0x4068, 8) | 0x6a4a00 | PTRADD@0x6a4a00, INT_ADD@0x6a4a0c |
| lVar4 | (register, 0x4068, 8) | 0x6a4a2c | PTRADD@0x6a4a2c, INT_ADD@0x6a4a38 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 45

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a49d4 | — |
| block_1 | BlockNode | B1 | 0x6a49e0 | — |
| block_2 | BlockNode | B2 | 0x6a4a48 | — |
| block_3 | BlockNode | B3 | 0x6a4a58 | — |
| block_4 | BlockNode | B4 | 0x6a49ec | — |
| block_5 | BlockNode | B5 | 0x6a49f8 | — |
| block_6 | BlockNode | B6 | 0x6a4a00 | — |
| block_7 | BlockNode | B7 | 0x6a4a74 | — |
| block_8 | BlockNode | B8 | 0x6a4a0c | — |
| block_9 | BlockNode | B9 | 0x6a4a18 | — |
| block_10 | BlockNode | B10 | 0x6a4a24 | — |
| block_11 | BlockNode | B11 | 0x6a4a2c | — |
| block_12 | BlockNode | B12 | 0x6a4a74 | — |
| block_13 | BlockNode | B13 | 0x6a4a38 | — |
| block_14 | BlockNode | B14 | 0x6a4a64 | — |
| block_15 | BlockNode | B15 | 0x6a4a70 | — |
| stmt_0 | StmtNode | load | 0x6a49d4 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a49d4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a49d4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a49d4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e0, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a49dc | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000e4, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6a49dc | 5 |
| expr_11 | ExprNode | None (ram, 0x6a4a70, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a49dc | 6 |
| expr_13 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6a49e0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a49e0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4020, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a49e4 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6a49e8 | 10 |
| expr_21 | ExprNode | None (ram, 0x6a4a48, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6a49ec | 11 |
| expr_23 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a49ec | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x100000e8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a49ec | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a49ec | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a49ec | 15 |
| expr_31 | ExprNode | (unique, 0x100000e8, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a49f4 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000ec, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6a49f4 | 17 |
| expr_35 | ExprNode | None (ram, 0x6a4a18, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a49f4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ec, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x6a49f8 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a49f8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a49f8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a49fc | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6a4a00 | 23 |
| expr_47 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a4a00 | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a4a00 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x8... | — | — |
| stmt_52 | StmtNode | assignment | 0x6a4a04 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6a4a08 | 27 |
| expr_55 | ExprNode | None (ram, 0x6a4a74, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a4a0c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a4a14 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6a4a14 | 30 |
| expr_61 | ExprNode | None (ram, 0x6a4a00, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6a4a18 | 31 |
| expr_63 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a4a18 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (unique, 0x100000f0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a4a18 | 33 |
| expr_67 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a4a18 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a4a18 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f0, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a4a20 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000f4, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6a4a20 | 37 |
| expr_75 | ExprNode | None (ram, 0x6a4a64, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a4a20 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f4, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6a4a24 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a4a24 | 40 |
| expr_81 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a4a24 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a4a28 | 42 |
| expr_85 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6a4a2c | 43 |
| expr_87 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a4a2c | 44 |
| expr_89 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a4a2c | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x8... | — | — |
| stmt_92 | StmtNode | assignment | 0x6a4a30 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6a4a34 | 47 |
| expr_95 | ExprNode | None (ram, 0x6a4a74, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a4a38 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a4a40 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6a4a40 | 50 |
| expr_101 | ExprNode | None (ram, 0x6a4a2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6a4a48 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a4a48 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a4a48 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_108 | StmtNode | load | 0x6a4a4c | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a4a4c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a4a50 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6a4a54 | 57 |
| expr_115 | ExprNode | None (ram, 0x6a4a64, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6a4a58 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a4a58 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a4a5c | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4018, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6a4a60 | 61 |
| expr_123 | ExprNode | None (ram, 0x6a49ec, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a4a64 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a4a6c | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6a4a6c | 64 |
| expr_129 | ExprNode | None (ram, 0x6a4a48, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | return | 0x6a4a74 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a4a74 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a4a74 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | return | 0x6a4a74 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a4a74 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | return | 0x6a4a74 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a49d4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a49d4 | (register, 0x4040, 8) = int_sext((unique, 0x100000e0, 4)) | (register, 0x4040, 8) | (unique, 0x100000e0, 4) | inferred |
| 2 | 0x6a49d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 3 | 0x6a49d4 | (unique, 0x100000e0, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000e0, 4) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x6a49dc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000e4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000e4, 4) | inferred |
| 5 | 0x6a49dc | if ((unique, 0x2400, 1)) goto (ram, 0x6a4a70, 1) |  | (ram, 0x6a4a70, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x6a49dc | (unique, 0x100000e4, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000e4, 4) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x6a49e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6a49e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6a49e4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x6a49e8 | branch((ram, 0x6a4a48, 1)) |  | (ram, 0x6a4a48, 1) | inferred |
| 11 | 0x6a49ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6a49ec | (register, 0x4058, 8) = int_sext((unique, 0x100000e8, 4)) | (register, 0x4058, 8) | (unique, 0x100000e8, 4) | inferred |
| 13 | 0x6a49ec | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6a49ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6a49ec | (unique, 0x100000e8, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000e8, 4) | (unique, 0x4cd00, 4) | inferred |
| 16 | 0x6a49f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000ec, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000ec, 4) | inferred |
| 17 | 0x6a49f4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4a18, 1) |  | (ram, 0x6a4a18, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x6a49f4 | (unique, 0x100000ec, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000ec, 4) | (unique, 0x4cd00, 4) | inferred |
| 19 | 0x6a49f8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6a49f8 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6a49f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6a49fc | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x6a4a00 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x6a4a00 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x6a4a00 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6a4a04 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x6a4a08 | if ((register, 0x108, 1)) goto (ram, 0x6a4a74, 1) |  | (ram, 0x6a4a74, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6a4a0c | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 29 | 0x6a4a14 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 30 | 0x6a4a14 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4a00, 1) |  | (ram, 0x6a4a00, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x6a4a18 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6a4a18 | (register, 0x4058, 8) = int_sext((unique, 0x100000f0, 4)) | (register, 0x4058, 8) | (unique, 0x100000f0, 4) | inferred |
| 33 | 0x6a4a18 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x6a4a18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6a4a18 | (unique, 0x100000f0, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000f0, 4) | (unique, 0x4cd00, 4) | inferred |
| 36 | 0x6a4a20 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000f4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000f4, 4) | inferred |
| 37 | 0x6a4a20 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4a64, 1) |  | (ram, 0x6a4a64, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x6a4a20 | (unique, 0x100000f4, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000f4, 4) | (unique, 0x4cd00, 4) | inferred |
| 39 | 0x6a4a24 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6a4a24 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 41 | 0x6a4a24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6a4a28 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x6a4a2c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x6a4a2c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x6a4a2c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6a4a30 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x6a4a34 | if ((register, 0x108, 1)) goto (ram, 0x6a4a74, 1) |  | (ram, 0x6a4a74, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6a4a38 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 49 | 0x6a4a40 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 50 | 0x6a4a40 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4a2c, 1) |  | (ram, 0x6a4a2c, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x6a4a48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x6a4a48 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x6a4a48 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6a4a4c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x6a4a4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6a4a50 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 57 | 0x6a4a54 | if ((register, 0x108, 1)) goto (ram, 0x6a4a64, 1) |  | (ram, 0x6a4a64, 1), (register, 0x108, 1) | inferred |
| 58 | 0x6a4a58 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6a4a58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x6a4a5c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4018, 8) | inferred |
| 61 | 0x6a4a60 | if ((register, 0x108, 1)) goto (ram, 0x6a49ec, 1) |  | (ram, 0x6a49ec, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6a4a64 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 63 | 0x6a4a6c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 64 | 0x6a4a6c | if ((unique, 0x2400, 1)) goto (ram, 0x6a4a48, 1) |  | (ram, 0x6a4a48, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x6a4a74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x6a4a74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x6a4a74 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x6a4a74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x6a4a74 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x6a4a74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6a49d4\n0x6a49dc"]
    BB1["Block 1\n0x6a49e0\n0x6a49e8"]
    BB2["Block 2\n0x6a4a48\n0x6a4a54"]
    BB3["Block 3\n0x6a4a58\n0x6a4a60"]
    BB4["Block 4\n0x6a49ec\n0x6a49f4"]
    BB5["Block 5\n0x6a49f8\n0x6a49fc"]
    BB6["Block 6\n0x6a4a00\n0x6a4a08"]
    BB7["Block 7\n0x6a4a74\n0x6a4a74"]
    BB8["Block 8\n0x6a4a0c\n0x6a4a14"]
    BB9["Block 9\n0x6a4a18\n0x6a4a20"]
    BB10["Block 10\n0x6a4a24\n0x6a4a28"]
    BB11["Block 11\n0x6a4a2c\n0x6a4a34"]
    BB12["Block 12\n0x6a4a74\n0x6a4a74"]
    BB13["Block 13\n0x6a4a38\n0x6a4a40"]
    BB14["Block 14\n0x6a4a64\n0x6a4a6c"]
    BB15["Block 15\n0x6a4a70\n0x6a4a74"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a49d4 | 0x6a49dc | 0 | 2 |
| 1 | 0x6a49e0 | 0x6a49e8 | 1 | 1 |
| 2 | 0x6a4a48 | 0x6a4a54 | 2 | 2 |
| 3 | 0x6a4a58 | 0x6a4a60 | 1 | 2 |
| 4 | 0x6a49ec | 0x6a49f4 | 1 | 2 |
| 5 | 0x6a49f8 | 0x6a49fc | 1 | 1 |
| 6 | 0x6a4a00 | 0x6a4a08 | 2 | 2 |
| 7 | 0x6a4a74 | 0x6a4a74 | 1 | 0 |
| 8 | 0x6a4a0c | 0x6a4a14 | 1 | 2 |
| 9 | 0x6a4a18 | 0x6a4a20 | 2 | 2 |
| 10 | 0x6a4a24 | 0x6a4a28 | 1 | 1 |
| 11 | 0x6a4a2c | 0x6a4a34 | 2 | 2 |
| 12 | 0x6a4a74 | 0x6a4a74 | 1 | 0 |
| 13 | 0x6a4a38 | 0x6a4a40 | 1 | 2 |
| 14 | 0x6a4a64 | 0x6a4a6c | 4 | 2 |
| 15 | 0x6a4a70 | 0x6a4a74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6a49d4\n0x6a49df"]
    BB1["Block 1\n0x6a49e0\n0x6a49eb"]
    BB2["Block 2\n0x6a49ec\n0x6a49f7"]
    BB3["Block 3\n0x6a49f8\n0x6a49ff"]
    BB4["Block 4\n0x6a4a00\n0x6a4a0b"]
    BB5["Block 5\n0x6a4a0c\n0x6a4a17"]
    BB6["Block 6\n0x6a4a18\n0x6a4a23"]
    BB7["Block 7\n0x6a4a24\n0x6a4a2b"]
    BB8["Block 8\n0x6a4a2c\n0x6a4a37"]
    BB9["Block 9\n0x6a4a38\n0x6a4a43"]
    BB10["Block 10\n0x6a4a44\n0x6a4a47"]
    BB11["Block 11\n0x6a4a48\n0x6a4a57"]
    BB12["Block 12\n0x6a4a58\n0x6a4a63"]
    BB13["Block 13\n0x6a4a64\n0x6a4a6f"]
    BB14["Block 14\n0x6a4a70\n0x6a4a73"]
    BB15["Block 15\n0x6a4a74\n0x6a4a77"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB11
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a49d4 | 0x6a49df | 3 |
| 1 | 0x6a49e0 | 0x6a49eb | 3 |
| 2 | 0x6a49ec | 0x6a49f7 | 3 |
| 3 | 0x6a49f8 | 0x6a49ff | 2 |
| 4 | 0x6a4a00 | 0x6a4a0b | 3 |
| 5 | 0x6a4a0c | 0x6a4a17 | 3 |
| 6 | 0x6a4a18 | 0x6a4a23 | 3 |
| 7 | 0x6a4a24 | 0x6a4a2b | 2 |
| 8 | 0x6a4a2c | 0x6a4a37 | 3 |
| 9 | 0x6a4a38 | 0x6a4a43 | 3 |
| 10 | 0x6a4a44 | 0x6a4a47 | 1 |
| 11 | 0x6a4a48 | 0x6a4a57 | 4 |
| 12 | 0x6a4a58 | 0x6a4a63 | 3 |
| 13 | 0x6a4a64 | 0x6a4a6f | 3 |
| 14 | 0x6a4a70 | 0x6a4a73 | 1 |
| 15 | 0x6a4a74 | 0x6a4a77 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 4 | 12 |
| 11 | 13 |
| 2 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |
| parameter | pPed | CPed * |
| parameter | attractors | SArray<CPedAttractor_*> * |
| parameter | pEntity | CEntity * |
| parameter | this | CPedAttractorManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d090` | — | — | INDIRECTION | No | Yes |
| `0x8e37d0` | — | — | DATA | No | Yes |

## Class Context: `CPedAttractorManager`

```mermaid
classDiagram
    class CPedAttractorManager {
        SArray<CPedAttractor_*> m_seats
        SArray<CPedAttractor_*> m_atms
        SArray<CPedAttractor_*> m_stops
        SArray<CPedAttractor_*> m_pizzas
        SArray<CPedAttractor_*> m_shelters
        IsApproachable()
        RemoveEffect()
        GetPedUsingEffect()
        GetRelevantAttractor()
        BroadcastDeparture()
    }
    note "No inheritance relations found"
```

