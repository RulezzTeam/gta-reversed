# Function: `IsPedRegisteredWithEffect`

> **Qualified Name:** `CPedAttractorManager::IsPedRegisteredWithEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4194` |
| **Signature** | `bool IsPedRegisteredWithEffect(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6a4194` .. `0x6a4247` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1427
DWARF DIE: d712f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPedRegisteredWithEffect(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a4194
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool IsPedRegisteredWithEffect(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: uint | uint
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPed * | CPed
 * TYPE: SArray<CPedAttractor_*> * | SArray<CPedAttractor_*>
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1427
   DWARF DIE: d712f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPedRegisteredWithEffect(CPedAttractorManager * this, CPed *
   pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors) */

bool __thiscall
CPedAttractorManager::IsPedRegisteredWithEffect
          (CPedAttractorManager *this,CPed *pPed,C2dEffect *pEffect,CEntity *pEntity,
          SArray<CPedAttractor_*> *attractors)

{
  uint uVar1;
  long lVar2;
  CPedAttractor *pCVar3;
  long lVar4;
  
                    /* Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  if (0 < (int)attractors->numEntries) {
    lVar2 = 0;
    do {
      pCVar3 = attractors->dataPtr[lVar2];
      if ((pCVar3->m_pEffect == pEffect) && (pCVar3->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar1 = (pCVar3->m_attractPeds).numEntries;
        if (0 < (int)uVar1) {
          lVar4 = 0;
          do {
            if ((pCVar3->m_attractPeds).dataPtr[lVar4] == pPed) {
              return true;
            }
            lVar4 = lVar4 + 1;
          } while (lVar4 < (int)uVar1);
        }
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar1 = (pCVar3->m_arrivedPeds).numEntries;
        if (0 < (int)uVar1) {
          lVar4 = 0;
          do {
            if ((pCVar3->m_arrivedPeds).dataPtr[lVar4] == pPed) {
              return true;
            }
            lVar4 = lVar4 + 1;
          } while (lVar4 < (int)uVar1);
        }
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < (int)attractors->numEntries);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a4194` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a4194` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000e0, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6a4194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a4194` | **CAST** | `(unique, 0x100000e0, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 4 | `0x6a419c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000e4, 4)` | Signed integer less-than (<) |
| 5 | `0x6a419c` | **CBRANCH** | `` | `(ram, 0x6a4230, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6a419c` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 7 | `0x6a41a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6a41a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a41a4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x6a41a8` | **BRANCH** | `` | `(ram, 0x6a4208, 1)` | Unconditional jump to target address |
| 11 | `0x6a41ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6a41ac` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x100000e8, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6a41ac` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a41ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a41ac` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 16 | `0x6a41b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000ec, 4)` | Signed integer less-than (<) |
| 17 | `0x6a41b4` | **CBRANCH** | `` | `(ram, 0x6a41d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6a41b4` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 19 | `0x6a41b8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6a41b8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a41b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a41bc` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x6a41c0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x6a41c0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6a41c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6a41c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 27 | `0x6a41c8` | **CBRANCH** | `` | `(ram, 0x6a4238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6a41cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x6a41d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 30 | `0x6a41d4` | **CBRANCH** | `` | `(ram, 0x6a41c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6a41d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6a41d8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x100000f0, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x6a41d8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a41d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a41d8` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 36 | `0x6a41e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000f4, 4)` | Signed integer less-than (<) |
| 37 | `0x6a41e0` | **CBRANCH** | `` | `(ram, 0x6a4224, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6a41e0` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 39 | `0x6a41e4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6a41e4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a41e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a41e8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x6a41ec` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x6a41ec` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6a41ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6a41f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 47 | `0x6a41f4` | **CBRANCH** | `` | `(ram, 0x6a4240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6a41f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 49 | `0x6a4200` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 50 | `0x6a4200` | **CBRANCH** | `` | `(ram, 0x6a41ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6a4208` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x6a4208` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6a4208` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6a420c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x6a420c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6a4210` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 57 | `0x6a4214` | **CBRANCH** | `` | `(ram, 0x6a4224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6a4218` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6a4218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6a421c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 61 | `0x6a4220` | **CBRANCH** | `` | `(ram, 0x6a41ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6a4224` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x6a422c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 64 | `0x6a422c` | **CBRANCH** | `` | `(ram, 0x6a4208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6a4234` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 66 | `0x6a4234` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x6a423c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 68 | `0x6a423c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 69 | `0x6a4244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x6a4244` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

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
| lVar4 | (unique, 0x23700, 8) | ? | — | 107 | 317 | 210 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 158 | 309 | 151 |
| lVar4 | (register, 0x4068, 8) | ? | — | 158 | 351 | 193 |
| lVar4 | (register, 0x4068, 8) | ? | — | 139 | 309 | 170 |
| lVar4 | (register, 0x4070, 8) | ? | — | 107 | 346 | 239 |
| lVar4 | (register, 0x4070, 8) | ? | — | 88 | 317 | 229 |
| pCVar3 | (register, 0x4058, 8) | ? | — | 23 | 354 | 331 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 52 | 296 | 244 |
| lVar2 | (register, 0x4050, 8) | ? | — | 52 | 352 | 300 |
| lVar2 | (register, 0x4050, 8) | ? | — | 17 | 296 | 279 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 72 | 362 | 290 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 123 | 364 | 241 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pEffect | (register, 0x4010, 8) | ? | — | 30 | 30 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 98 | 149 | 51 |
| attractors | (register, 0x4020, 8) | ? | — | 340 | 341 | 1 |
| pEntity | (register, 0x4018, 8) | ? | — | 43 | 43 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractorManager * | 1 |
| pEffect | C2dEffect * | 1 |
| pPed | CPed * | 1 |
| attractors | SArray<CPedAttractor_*> * | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4068, 8) | 0x6a41ec | PTRADD@0x6a41ec, INT_ADD@0x6a41f8 |
| lVar4 | (register, 0x4070, 8) | 0x6a41c0 | PTRADD@0x6a41c0, INT_ADD@0x6a41cc |
| lVar2 | (register, 0x4050, 8) | 0x6a4208 | PTRADD@0x6a4208, INT_ADD@0x6a4224 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 43

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a4194 | — |
| block_1 | BlockNode | B1 | 0x6a41a0 | — |
| block_2 | BlockNode | B2 | 0x6a4208 | — |
| block_3 | BlockNode | B3 | 0x6a4218 | — |
| block_4 | BlockNode | B4 | 0x6a41ac | — |
| block_5 | BlockNode | B5 | 0x6a41b8 | — |
| block_6 | BlockNode | B6 | 0x6a41c0 | — |
| block_7 | BlockNode | B7 | 0x6a4238 | — |
| block_8 | BlockNode | B8 | 0x6a41cc | — |
| block_9 | BlockNode | B9 | 0x6a41d8 | — |
| block_10 | BlockNode | B10 | 0x6a41e4 | — |
| block_11 | BlockNode | B11 | 0x6a41ec | — |
| block_12 | BlockNode | B12 | 0x6a4240 | — |
| block_13 | BlockNode | B13 | 0x6a41f8 | — |
| block_14 | BlockNode | B14 | 0x6a4224 | — |
| block_15 | BlockNode | B15 | 0x6a4230 | — |
| stmt_0 | StmtNode | load | 0x6a4194 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a4194 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a4194 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a4194 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e0, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a419c | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000e4, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6a419c | 5 |
| expr_11 | ExprNode | None (ram, 0x6a4230, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a419c | 6 |
| expr_13 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6a41a0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a41a0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4020, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a41a4 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6a41a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x6a4208, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6a41ac | 11 |
| expr_23 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a41ac | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (unique, 0x100000e8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a41ac | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a41ac | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a41ac | 15 |
| expr_31 | ExprNode | (unique, 0x100000e8, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a41b4 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000ec, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6a41b4 | 17 |
| expr_35 | ExprNode | None (ram, 0x6a41d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a41b4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ec, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x6a41b8 | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a41b8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000068, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a41b8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a41bc | 22 |
| expr_45 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6a41c0 | 23 |
| expr_47 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a41c0 | 24 |
| expr_49 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a41c0 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_52 | StmtNode | assignment | 0x6a41c4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6a41c8 | 27 |
| expr_55 | ExprNode | None (ram, 0x6a4238, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a41cc | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a41d4 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6a41d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x6a41c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6a41d8 | 31 |
| expr_63 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a41d8 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (unique, 0x100000f0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a41d8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000080, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a41d8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a41d8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f0, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a41e0 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000f4, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6a41e0 | 37 |
| expr_75 | ExprNode | None (ram, 0x6a4224, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a41e0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f4, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6a41e4 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a41e4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000090, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a41e4 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a41e8 | 42 |
| expr_85 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6a41ec | 43 |
| expr_87 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a41ec | 44 |
| expr_89 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a41ec | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8... | — | — |
| stmt_92 | StmtNode | assignment | 0x6a41f0 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6a41f4 | 47 |
| expr_95 | ExprNode | None (ram, 0x6a4240, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a41f8 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a4200 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6a4200 | 50 |
| expr_101 | ExprNode | None (ram, 0x6a41ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6a4208 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a4208 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a4208 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_108 | StmtNode | load | 0x6a420c | 54 |
| expr_109 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a420c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a4210 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6a4214 | 57 |
| expr_115 | ExprNode | None (ram, 0x6a4224, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6a4218 | 58 |
| expr_117 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a4218 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a421c | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4018, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6a4220 | 61 |
| expr_123 | ExprNode | None (ram, 0x6a41ac, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a4224 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a422c | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6a422c | 64 |
| expr_129 | ExprNode | None (ram, 0x6a4208, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | return | 0x6a4234 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a4234 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | return | 0x6a423c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a423c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | return | 0x6a4244 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a4244 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a4194 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a4194 | (register, 0x4040, 8) = int_sext((unique, 0x100000e0, 4)) | (register, 0x4040, 8) | (unique, 0x100000e0, 4) | inferred |
| 2 | 0x6a4194 | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 3 | 0x6a4194 | (unique, 0x100000e0, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000e0, 4) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x6a419c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000e4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000e4, 4) | inferred |
| 5 | 0x6a419c | if ((unique, 0x2400, 1)) goto (ram, 0x6a4230, 1) |  | (ram, 0x6a4230, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x6a419c | (unique, 0x100000e4, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000e4, 4) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x6a41a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6a41a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6a41a4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x6a41a8 | branch((ram, 0x6a4208, 1)) |  | (ram, 0x6a4208, 1) | inferred |
| 11 | 0x6a41ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6a41ac | (register, 0x4060, 8) = int_sext((unique, 0x100000e8, 4)) | (register, 0x4060, 8) | (unique, 0x100000e8, 4) | inferred |
| 13 | 0x6a41ac | (unique, 0x10000058, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000058, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6a41ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6a41ac | (unique, 0x100000e8, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000e8, 4) | (unique, 0x4cd00, 4) | inferred |
| 16 | 0x6a41b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000ec, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000ec, 4) | inferred |
| 17 | 0x6a41b4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a41d8, 1) |  | (ram, 0x6a41d8, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x6a41b4 | (unique, 0x100000ec, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000ec, 4) | (unique, 0x4cd00, 4) | inferred |
| 19 | 0x6a41b8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6a41b8 | (unique, 0x10000068, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000068, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6a41b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6a41bc | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x6a41c0 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x6a41c0 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x6a41c0 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6a41c4 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x6a41c8 | if ((register, 0x108, 1)) goto (ram, 0x6a4238, 1) |  | (ram, 0x6a4238, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6a41cc | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 29 | 0x6a41d4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 30 | 0x6a41d4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a41c0, 1) |  | (ram, 0x6a41c0, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x6a41d8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6a41d8 | (register, 0x4060, 8) = int_sext((unique, 0x100000f0, 4)) | (register, 0x4060, 8) | (unique, 0x100000f0, 4) | inferred |
| 33 | 0x6a41d8 | (unique, 0x10000080, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000080, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 34 | 0x6a41d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6a41d8 | (unique, 0x100000f0, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000f0, 4) | (unique, 0x4cd00, 4) | inferred |
| 36 | 0x6a41e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000f4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000f4, 4) | inferred |
| 37 | 0x6a41e0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4224, 1) |  | (ram, 0x6a4224, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x6a41e0 | (unique, 0x100000f4, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000f4, 4) | (unique, 0x4cd00, 4) | inferred |
| 39 | 0x6a41e4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6a41e4 | (unique, 0x10000090, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000090, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 41 | 0x6a41e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6a41e8 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x6a41ec | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x6a41ec | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x6a41ec | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6a41f0 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x6a41f4 | if ((register, 0x108, 1)) goto (ram, 0x6a4240, 1) |  | (ram, 0x6a4240, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6a41f8 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 49 | 0x6a4200 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 50 | 0x6a4200 | if ((unique, 0x2400, 1)) goto (ram, 0x6a41ec, 1) |  | (ram, 0x6a41ec, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x6a4208 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x6a4208 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x6a4208 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6a420c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x6a420c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6a4210 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 57 | 0x6a4214 | if ((register, 0x108, 1)) goto (ram, 0x6a4224, 1) |  | (ram, 0x6a4224, 1), (register, 0x108, 1) | inferred |
| 58 | 0x6a4218 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6a4218 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 60 | 0x6a421c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 61 | 0x6a4220 | if ((register, 0x108, 1)) goto (ram, 0x6a41ac, 1) |  | (ram, 0x6a41ac, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6a4224 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 63 | 0x6a422c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 64 | 0x6a422c | if ((unique, 0x2400, 1)) goto (ram, 0x6a4208, 1) |  | (ram, 0x6a4208, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x6a4234 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 66 | 0x6a4234 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x6a423c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 68 | 0x6a423c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 69 | 0x6a4244 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x6a4244 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4194\n0x6a419c"]
    BB1["Block 1\n0x6a41a0\n0x6a41a8"]
    BB2["Block 2\n0x6a4208\n0x6a4214"]
    BB3["Block 3\n0x6a4218\n0x6a4220"]
    BB4["Block 4\n0x6a41ac\n0x6a41b4"]
    BB5["Block 5\n0x6a41b8\n0x6a41bc"]
    BB6["Block 6\n0x6a41c0\n0x6a41c8"]
    BB7["Block 7\n0x6a4238\n0x6a423c"]
    BB8["Block 8\n0x6a41cc\n0x6a41d4"]
    BB9["Block 9\n0x6a41d8\n0x6a41e0"]
    BB10["Block 10\n0x6a41e4\n0x6a41e8"]
    BB11["Block 11\n0x6a41ec\n0x6a41f4"]
    BB12["Block 12\n0x6a4240\n0x6a4244"]
    BB13["Block 13\n0x6a41f8\n0x6a4200"]
    BB14["Block 14\n0x6a4224\n0x6a422c"]
    BB15["Block 15\n0x6a4230\n0x6a4234"]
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
    BB6 -->|"branch true"| BB7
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
| 0 | 0x6a4194 | 0x6a419c | 0 | 2 |
| 1 | 0x6a41a0 | 0x6a41a8 | 1 | 1 |
| 2 | 0x6a4208 | 0x6a4214 | 2 | 2 |
| 3 | 0x6a4218 | 0x6a4220 | 1 | 2 |
| 4 | 0x6a41ac | 0x6a41b4 | 1 | 2 |
| 5 | 0x6a41b8 | 0x6a41bc | 1 | 1 |
| 6 | 0x6a41c0 | 0x6a41c8 | 2 | 2 |
| 7 | 0x6a4238 | 0x6a423c | 1 | 0 |
| 8 | 0x6a41cc | 0x6a41d4 | 1 | 2 |
| 9 | 0x6a41d8 | 0x6a41e0 | 2 | 2 |
| 10 | 0x6a41e4 | 0x6a41e8 | 1 | 1 |
| 11 | 0x6a41ec | 0x6a41f4 | 2 | 2 |
| 12 | 0x6a4240 | 0x6a4244 | 1 | 0 |
| 13 | 0x6a41f8 | 0x6a4200 | 1 | 2 |
| 14 | 0x6a4224 | 0x6a422c | 4 | 2 |
| 15 | 0x6a4230 | 0x6a4234 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4194\n0x6a419f"]
    BB1["Block 1\n0x6a41a0\n0x6a41ab"]
    BB2["Block 2\n0x6a41ac\n0x6a41b7"]
    BB3["Block 3\n0x6a41b8\n0x6a41bf"]
    BB4["Block 4\n0x6a41c0\n0x6a41cb"]
    BB5["Block 5\n0x6a41cc\n0x6a41d7"]
    BB6["Block 6\n0x6a41d8\n0x6a41e3"]
    BB7["Block 7\n0x6a41e4\n0x6a41eb"]
    BB8["Block 8\n0x6a41ec\n0x6a41f7"]
    BB9["Block 9\n0x6a41f8\n0x6a4203"]
    BB10["Block 10\n0x6a4204\n0x6a4207"]
    BB11["Block 11\n0x6a4208\n0x6a4217"]
    BB12["Block 12\n0x6a4218\n0x6a4223"]
    BB13["Block 13\n0x6a4224\n0x6a422f"]
    BB14["Block 14\n0x6a4230\n0x6a4237"]
    BB15["Block 15\n0x6a4238\n0x6a423f"]
    BB16["Block 16\n0x6a4240\n0x6a4247"]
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
    BB8 -->|"CONDITIONAL JUMP"| BB16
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a4194 | 0x6a419f | 3 |
| 1 | 0x6a41a0 | 0x6a41ab | 3 |
| 2 | 0x6a41ac | 0x6a41b7 | 3 |
| 3 | 0x6a41b8 | 0x6a41bf | 2 |
| 4 | 0x6a41c0 | 0x6a41cb | 3 |
| 5 | 0x6a41cc | 0x6a41d7 | 3 |
| 6 | 0x6a41d8 | 0x6a41e3 | 3 |
| 7 | 0x6a41e4 | 0x6a41eb | 2 |
| 8 | 0x6a41ec | 0x6a41f7 | 3 |
| 9 | 0x6a41f8 | 0x6a4203 | 3 |
| 10 | 0x6a4204 | 0x6a4207 | 1 |
| 11 | 0x6a4208 | 0x6a4217 | 4 |
| 12 | 0x6a4218 | 0x6a4223 | 3 |
| 13 | 0x6a4224 | 0x6a422f | 3 |
| 14 | 0x6a4230 | 0x6a4237 | 2 |
| 15 | 0x6a4238 | 0x6a423f | 2 |
| 16 | 0x6a4240 | 0x6a4247 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 2 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractorManager * |
| parameter | pEffect | C2dEffect * |
| parameter | pPed | CPed * |
| parameter | attractors | SArray<CPedAttractor_*> * |
| parameter | pEntity | CEntity * |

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
| `0x87d070` | — | — | INDIRECTION | No | Yes |
| `0x8e3770` | — | — | DATA | No | Yes |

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

