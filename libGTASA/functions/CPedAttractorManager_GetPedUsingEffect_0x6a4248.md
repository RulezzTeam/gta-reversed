# Function: `GetPedUsingEffect`

> **Qualified Name:** `CPedAttractorManager::GetPedUsingEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4248` |
| **Signature** | `CPed * GetPedUsingEffect(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x6a4248` .. `0x6a4303` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1577
DWARF DIE: d714b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPed * GetPedUsingEffect(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a4248
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: CPed * GetPedUsingEffect(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1577
   DWARF DIE: d714b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPed * GetPedUsingEffect(CPedAttractorManager * this, C2dEffect *
   pEffect, CEntity * pEntity) */

CPed * __thiscall
CPedAttractorManager::GetPedUsingEffect
          (CPedAttractorManager *this,C2dEffect *pEffect,CEntity *pEntity)

{
  uint uVar1;
  long lVar2;
  CPedAttractor *pCVar3;
  
  switch((pEffect->attr).q.m_type) {
  case '\0':
    this = (CPedAttractorManager *)&this->m_atms;
    break;
  case '\x01':
    break;
  case '\x02':
    this = (CPedAttractorManager *)&this->m_stops;
    break;
  case '\x03':
    this = (CPedAttractorManager *)&this->m_pizzas;
    break;
  case '\x04':
    this = (CPedAttractorManager *)&this->m_shelters;
    break;
  case '\x05':
    this = (CPedAttractorManager *)&this->m_triggerScripts;
    break;
  case '\x06':
    this = (CPedAttractorManager *)&this->m_lookAts;
    break;
  case '\a':
    this = (CPedAttractorManager *)&this->m_scripted;
    break;
  case '\b':
    this = (CPedAttractorManager *)&this->m_parks;
    break;
  case '\t':
    this = (CPedAttractorManager *)&this->m_steps;
    break;
  default:
    goto switchD_006a4264_default;
  }
                    /* Begin: inline CPed * GetPedUsingEffect(CPedAttractorManager * this, C2dEffect
                       * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_seats).numEntries;
  if (0 < (int)uVar1) {
    lVar2 = 0;
    do {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
      pCVar3 = (this->m_seats).dataPtr[lVar2];
      if ((pCVar3->m_pEffect == pEffect) && (pCVar3->m_pEntity == pEntity)) {
                    /* Begin: inline CPed * GetHeadOfQueue(CPedAttractor * this) */
        if ((pCVar3->m_arrivedPeds).numEntries == 0) {
          return (CPed *)0x0;
        }
        return *(pCVar3->m_arrivedPeds).dataPtr;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < (int)uVar1);
  }
switchD_006a4264_default:
  return (CPed *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a4248` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6a4248` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a4248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fd, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a4248` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a4264` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x6a4268` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a4268` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 7 | `0x6a426c` | **BRANCH** | `` | `(ram, 0x6a42ac, 1)` | Unconditional jump to target address |
| 8 | `0x6a4270` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a4270` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 10 | `0x6a4274` | **BRANCH** | `` | `(ram, 0x6a42ac, 1)` | Unconditional jump to target address |
| 11 | `0x6a4278` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a4278` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 13 | `0x6a427c` | **BRANCH** | `` | `(ram, 0x6a42ac, 1)` | Unconditional jump to target address |
| 14 | `0x6a4280` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a4280` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 16 | `0x6a4284` | **BRANCH** | `` | `(ram, 0x6a42ac, 1)` | Unconditional jump to target address |
| 17 | `0x6a4288` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a4288` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 19 | `0x6a428c` | **BRANCH** | `` | `(ram, 0x6a42ac, 1)` | Unconditional jump to target address |
| 20 | `0x6a4290` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a4290` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 22 | `0x6a4294` | **BRANCH** | `` | `(ram, 0x6a42ac, 1)` | Unconditional jump to target address |
| 23 | `0x6a4298` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a4298` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 25 | `0x6a429c` | **BRANCH** | `` | `(ram, 0x6a42ac, 1)` | Unconditional jump to target address |
| 26 | `0x6a42a0` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a42a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 28 | `0x6a42a4` | **BRANCH** | `` | `(ram, 0x6a42ac, 1)` | Unconditional jump to target address |
| 29 | `0x6a42a8` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a42a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 31 | `0x6a42ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6a42ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000014d, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x6a42ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6a42ac` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a42ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a42ac` | **CAST** | `(unique, 0x1000014d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 37 | `0x6a42b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000151, 4)` | Signed integer less-than (<) |
| 38 | `0x6a42b4` | **CBRANCH** | `` | `(ram, 0x6a42e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6a42b4` | **CAST** | `(unique, 0x10000151, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 40 | `0x6a42b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6a42b8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a42b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6a42bc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x6a42c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x6a42c0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6a42c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6a42c4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6a42c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a42c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 50 | `0x6a42cc` | **CBRANCH** | `` | `(ram, 0x6a42dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6a42d0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6a42d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6a42d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 54 | `0x6a42d8` | **CBRANCH** | `` | `(ram, 0x6a42f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6a42dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 56 | `0x6a42e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 57 | `0x6a42e4` | **CBRANCH** | `` | `(ram, 0x6a42c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6a42e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x6a42e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x6a42ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x6a42ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 62 | `0x6a42f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x6a42f0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6a42f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6a42f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x6a42f4` | **CBRANCH** | `` | `(ram, 0x6a42e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6a42f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6a42f8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6a42f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6a42fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 71 | `0x6a4300` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4010, 8) | ? | — | 92 | 92 | 0 |
| pEffect | (register, 0x4008, 8) | ? | — | 79 | 278 | 199 |
| this | (unique, 0x23700, 8) | ? | — | 250 | 309 | 59 |
| this | (unique, 0x23700, 8) | ? | — | 250 | 310 | 60 |
| this | (unique, 0x23700, 8) | ? | — | 250 | 311 | 61 |
| this | (unique, 0x23700, 8) | ? | — | 250 | 312 | 62 |
| this | (unique, 0x23700, 8) | ? | — | 250 | 313 | 63 |
| this | (unique, 0x23700, 8) | ? | — | 250 | 314 | 64 |
| this | (unique, 0x23700, 8) | ? | — | 250 | 315 | 65 |
| this | (unique, 0x23700, 8) | ? | — | 250 | 316 | 66 |
| this | (unique, 0x23700, 8) | ? | — | 250 | 317 | 67 |
| this | (register, 0x4000, 8) | ? | — | 250 | 291 | 41 |
| this | (register, 0x4000, 8) | ? | — | 250 | 288 | 38 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 51 | 319 | 268 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 101 | 262 | 161 |
| lVar2 | (register, 0x4050, 8) | ? | — | 101 | 293 | 192 |
| lVar2 | (register, 0x4050, 8) | ? | — | 67 | 262 | 195 |
| pCVar3 | (register, 0x4058, 8) | ? | — | 72 | 298 | 226 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pEffect | C2dEffect * | 1 |
| this | CPedAttractorManager * | 11 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedAttractorManager * | (register, 0x4000, 8) |
| this | CPedAttractorManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x6a42ac | PTRSUB@0x6a42ac, PTRSUB@0x6a42b8 |
| lVar2 | (register, 0x4050, 8) | 0x6a42c0 | PTRADD@0x6a42c0, INT_ADD@0x6a42dc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 50

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a4248 | — |
| block_1 | BlockNode | B1 | 0x6a42a0 | — |
| block_2 | BlockNode | B2 | 0x6a42a8 | — |
| block_3 | BlockNode | B3 | 0x6a4298 | — |
| block_4 | BlockNode | B4 | 0x6a4290 | — |
| block_5 | BlockNode | B5 | 0x6a4288 | — |
| block_6 | BlockNode | B6 | 0x6a4280 | — |
| block_7 | BlockNode | B7 | 0x6a4278 | — |
| block_8 | BlockNode | B8 | 0x6a4270 | — |
| block_9 | BlockNode | B9 | 0x6a4268 | — |
| block_10 | BlockNode | B10 | 0x6a42ac | — |
| block_11 | BlockNode | B11 | 0x6a42b8 | — |
| block_12 | BlockNode | B12 | 0x6a42c0 | — |
| block_13 | BlockNode | B13 | 0x6a42d0 | — |
| block_14 | BlockNode | B14 | 0x6a42f0 | — |
| block_15 | BlockNode | B15 | 0x6a42f8 | — |
| block_16 | BlockNode | B16 | 0x6a42e8 | — |
| block_17 | BlockNode | B17 | 0x6a42dc | — |
| block_18 | BlockNode | B18 | 0x6a42e8 | — |
| stmt_0 | StmtNode | load | 0x6a4248 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a4248 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a4248 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fd, 8), (const, 0x24, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a4248 | 3 |
| expr_7 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000024, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6a4264 | 4 |
| expr_9 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a4268 | 5 |
| expr_11 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a4268 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000145, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6a426c | 7 |
| expr_15 | ExprNode | None (ram, 0x6a42ac, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a4270 | 8 |
| expr_17 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a4270 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6a4274 | 10 |
| expr_21 | ExprNode | None (ram, 0x6a42ac, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a4278 | 11 |
| expr_23 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a4278 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000135, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6a427c | 13 |
| expr_27 | ExprNode | None (ram, 0x6a42ac, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a4280 | 14 |
| expr_29 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a4280 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6a4284 | 16 |
| expr_33 | ExprNode | None (ram, 0x6a42ac, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a4288 | 17 |
| expr_35 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a4288 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000125, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6a428c | 19 |
| expr_39 | ExprNode | None (ram, 0x6a42ac, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a4290 | 20 |
| expr_41 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a4290 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6a4294 | 22 |
| expr_45 | ExprNode | None (ram, 0x6a42ac, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a4298 | 23 |
| expr_47 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a4298 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000115, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6a429c | 25 |
| expr_51 | ExprNode | None (ram, 0x6a42ac, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a42a0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a42a0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000105, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6a42a4 | 28 |
| expr_57 | ExprNode | None (ram, 0x6a42ac, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a42a8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a42a8 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6a42ac | 31 |
| expr_63 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a42ac | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x1000014d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a42ac | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x6a42ac | 34 |
| expr_69 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a42ac | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a42ac | 36 |
| expr_73 | ExprNode | (unique, 0x1000014d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a42b4 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000151, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6a42b4 | 38 |
| expr_77 | ExprNode | None (ram, 0x6a42e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a42b4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000151, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_80 | StmtNode | load | 0x6a42b8 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a42b8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a42b8 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a42bc | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6a42c0 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a42c0 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a42c0 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_94 | StmtNode | load | 0x6a42c4 | 47 |
| expr_95 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a42c4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a42c8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6a42cc | 50 |
| expr_101 | ExprNode | None (ram, 0x6a42dc, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6a42d0 | 51 |
| expr_103 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a42d0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a42d4 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6a42d8 | 54 |
| expr_109 | ExprNode | None (ram, 0x6a42f0, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a42dc | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a42e4 | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6a42e4 | 57 |
| expr_115 | ExprNode | None (ram, 0x6a42c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a42e8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a42e8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | return | 0x6a42ec | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | return | 0x6a42ec | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6a42f0 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a42f0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a42f0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b4, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a42f4 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6a42f4 | 66 |
| expr_133 | ExprNode | None (ram, 0x6a42e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6a42f8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a42f8 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a42f8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6a42fc | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | return | 0x6a4300 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a4248 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6a4248 | (unique, 0x10000024, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000024, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6a4248 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fd, 8), (const, 0x24, 8) | inferred |
| 3 | 0x6a4248 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 4)) | (unique, 0x100000fd, 8) | (unique, 0x10000024, 8), (const, 0x0, 4) | inferred |
| 4 | 0x6a4264 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 5 | 0x6a4268 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6a4268 | (unique, 0x23700, 8) = cast((unique, 0x10000145, 8)) | (unique, 0x23700, 8) | (unique, 0x10000145, 8) | inferred |
| 7 | 0x6a426c | branch((ram, 0x6a42ac, 1)) |  | (ram, 0x6a42ac, 1) | inferred |
| 8 | 0x6a4270 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6a4270 | (unique, 0x23700, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013d, 8) | inferred |
| 10 | 0x6a4274 | branch((ram, 0x6a42ac, 1)) |  | (ram, 0x6a42ac, 1) | inferred |
| 11 | 0x6a4278 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x6a4278 | (unique, 0x23700, 8) = cast((unique, 0x10000135, 8)) | (unique, 0x23700, 8) | (unique, 0x10000135, 8) | inferred |
| 13 | 0x6a427c | branch((ram, 0x6a42ac, 1)) |  | (ram, 0x6a42ac, 1) | inferred |
| 14 | 0x6a4280 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 15 | 0x6a4280 | (unique, 0x23700, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012d, 8) | inferred |
| 16 | 0x6a4284 | branch((ram, 0x6a42ac, 1)) |  | (ram, 0x6a42ac, 1) | inferred |
| 17 | 0x6a4288 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 18 | 0x6a4288 | (unique, 0x23700, 8) = cast((unique, 0x10000125, 8)) | (unique, 0x23700, 8) | (unique, 0x10000125, 8) | inferred |
| 19 | 0x6a428c | branch((ram, 0x6a42ac, 1)) |  | (ram, 0x6a42ac, 1) | inferred |
| 20 | 0x6a4290 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 21 | 0x6a4290 | (unique, 0x23700, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011d, 8) | inferred |
| 22 | 0x6a4294 | branch((ram, 0x6a42ac, 1)) |  | (ram, 0x6a42ac, 1) | inferred |
| 23 | 0x6a4298 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 24 | 0x6a4298 | (unique, 0x23700, 8) = cast((unique, 0x10000115, 8)) | (unique, 0x23700, 8) | (unique, 0x10000115, 8) | inferred |
| 25 | 0x6a429c | branch((ram, 0x6a42ac, 1)) |  | (ram, 0x6a42ac, 1) | inferred |
| 26 | 0x6a42a0 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 27 | 0x6a42a0 | (unique, 0x23700, 8) = cast((unique, 0x10000105, 8)) | (unique, 0x23700, 8) | (unique, 0x10000105, 8) | inferred |
| 28 | 0x6a42a4 | branch((ram, 0x6a42ac, 1)) |  | (ram, 0x6a42ac, 1) | inferred |
| 29 | 0x6a42a8 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 30 | 0x6a42a8 | (unique, 0x23700, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010d, 8) | inferred |
| 31 | 0x6a42ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6a42ac | (register, 0x4040, 8) = int_sext((unique, 0x1000014d, 4)) | (register, 0x4040, 8) | (unique, 0x1000014d, 4) | inferred |
| 33 | 0x6a42ac | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 34 | 0x6a42ac | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6a42ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x4, 8) | inferred |
| 36 | 0x6a42ac | (unique, 0x1000014d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000014d, 4) | (unique, 0x4cd00, 4) | inferred |
| 37 | 0x6a42b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000151, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000151, 4) | inferred |
| 38 | 0x6a42b4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a42e8, 1) |  | (ram, 0x6a42e8, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x6a42b4 | (unique, 0x10000151, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000151, 4) | (unique, 0x4cd00, 4) | inferred |
| 40 | 0x6a42b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6a42b8 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6a42b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6a42bc | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x6a42c0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x6a42c0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x6a42c0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6a42c4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6a42c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6a42c8 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x6a42cc | if ((register, 0x108, 1)) goto (ram, 0x6a42dc, 1) |  | (ram, 0x6a42dc, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6a42d0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6a42d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 53 | 0x6a42d4 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 54 | 0x6a42d8 | if ((register, 0x108, 1)) goto (ram, 0x6a42f0, 1) |  | (ram, 0x6a42f0, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6a42dc | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 56 | 0x6a42e4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 57 | 0x6a42e4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a42c0, 1) |  | (ram, 0x6a42c0, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x6a42e8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x6a42e8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x6a42ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x6a42ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x6a42f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x6a42f0 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100000b4, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 64 | 0x6a42f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b4, 8), (const, 0x4, 8) | inferred |
| 65 | 0x6a42f4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x6a42f4 | if ((unique, 0x31500, 1)) goto (ram, 0x6a42e8, 1) |  | (ram, 0x6a42e8, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x6a42f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6a42f8 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100000c4, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 69 | 0x6a42f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6a42fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 71 | 0x6a4300 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4248\n0x6a4264"]
    BB1["Block 1\n0x6a42a0\n0x6a42a4"]
    BB2["Block 2\n0x6a42a8\n0x6a42a8"]
    BB3["Block 3\n0x6a4298\n0x6a429c"]
    BB4["Block 4\n0x6a4290\n0x6a4294"]
    BB5["Block 5\n0x6a4288\n0x6a428c"]
    BB6["Block 6\n0x6a4280\n0x6a4284"]
    BB7["Block 7\n0x6a4278\n0x6a427c"]
    BB8["Block 8\n0x6a4270\n0x6a4274"]
    BB9["Block 9\n0x6a4268\n0x6a426c"]
    BB10["Block 10\n0x6a42ac\n0x6a42b4"]
    BB11["Block 11\n0x6a42b8\n0x6a42bc"]
    BB12["Block 12\n0x6a42c0\n0x6a42cc"]
    BB13["Block 13\n0x6a42d0\n0x6a42d8"]
    BB14["Block 14\n0x6a42f0\n0x6a42f4"]
    BB15["Block 15\n0x6a42f8\n0x6a4300"]
    BB16["Block 16\n0x6a42e8\n0x6a42ec"]
    BB17["Block 17\n0x6a42dc\n0x6a42e4"]
    BB18["Block 18\n0x6a42e8\n0x6a42ec"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB18
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a4248 | 0x6a4264 | 0 | 11 |
| 1 | 0x6a42a0 | 0x6a42a4 | 1 | 1 |
| 2 | 0x6a42a8 | 0x6a42a8 | 1 | 1 |
| 3 | 0x6a4298 | 0x6a429c | 1 | 1 |
| 4 | 0x6a4290 | 0x6a4294 | 1 | 1 |
| 5 | 0x6a4288 | 0x6a428c | 1 | 1 |
| 6 | 0x6a4280 | 0x6a4284 | 1 | 1 |
| 7 | 0x6a4278 | 0x6a427c | 1 | 1 |
| 8 | 0x6a4270 | 0x6a4274 | 1 | 1 |
| 9 | 0x6a4268 | 0x6a426c | 1 | 1 |
| 10 | 0x6a42ac | 0x6a42b4 | 10 | 2 |
| 11 | 0x6a42b8 | 0x6a42bc | 1 | 1 |
| 12 | 0x6a42c0 | 0x6a42cc | 2 | 2 |
| 13 | 0x6a42d0 | 0x6a42d8 | 1 | 2 |
| 14 | 0x6a42f0 | 0x6a42f4 | 1 | 2 |
| 15 | 0x6a42f8 | 0x6a4300 | 1 | 0 |
| 16 | 0x6a42e8 | 0x6a42ec | 1 | 0 |
| 17 | 0x6a42dc | 0x6a42e4 | 2 | 2 |
| 18 | 0x6a42e8 | 0x6a42ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4248\n0x6a4253"]
    BB1["Block 1\n0x6a4254\n0x6a4263"]
    BB2["Block 2\n0x6a4264\n0x6a4267"]
    BB3["Block 3\n0x6a4268\n0x6a426f"]
    BB4["Block 4\n0x6a4270\n0x6a4277"]
    BB5["Block 5\n0x6a4278\n0x6a427f"]
    BB6["Block 6\n0x6a4280\n0x6a4287"]
    BB7["Block 7\n0x6a4288\n0x6a428f"]
    BB8["Block 8\n0x6a4290\n0x6a4297"]
    BB9["Block 9\n0x6a4298\n0x6a429f"]
    BB10["Block 10\n0x6a42a0\n0x6a42a7"]
    BB11["Block 11\n0x6a42a8\n0x6a42ab"]
    BB12["Block 12\n0x6a42ac\n0x6a42b7"]
    BB13["Block 13\n0x6a42b8\n0x6a42bf"]
    BB14["Block 14\n0x6a42c0\n0x6a42cf"]
    BB15["Block 15\n0x6a42d0\n0x6a42db"]
    BB16["Block 16\n0x6a42dc\n0x6a42e7"]
    BB17["Block 17\n0x6a42e8\n0x6a42ef"]
    BB18["Block 18\n0x6a42f0\n0x6a42f7"]
    BB19["Block 19\n0x6a42f8\n0x6a4303"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a4248 | 0x6a4253 | 3 |
| 1 | 0x6a4254 | 0x6a4263 | 4 |
| 2 | 0x6a4264 | 0x6a4267 | 1 |
| 3 | 0x6a4268 | 0x6a426f | 2 |
| 4 | 0x6a4270 | 0x6a4277 | 2 |
| 5 | 0x6a4278 | 0x6a427f | 2 |
| 6 | 0x6a4280 | 0x6a4287 | 2 |
| 7 | 0x6a4288 | 0x6a428f | 2 |
| 8 | 0x6a4290 | 0x6a4297 | 2 |
| 9 | 0x6a4298 | 0x6a429f | 2 |
| 10 | 0x6a42a0 | 0x6a42a7 | 2 |
| 11 | 0x6a42a8 | 0x6a42ab | 1 |
| 12 | 0x6a42ac | 0x6a42b7 | 3 |
| 13 | 0x6a42b8 | 0x6a42bf | 2 |
| 14 | 0x6a42c0 | 0x6a42cf | 4 |
| 15 | 0x6a42d0 | 0x6a42db | 3 |
| 16 | 0x6a42dc | 0x6a42e7 | 3 |
| 17 | 0x6a42e8 | 0x6a42ef | 2 |
| 18 | 0x6a42f0 | 0x6a42f7 | 2 |
| 19 | 0x6a42f8 | 0x6a4303 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 17 |
| 0 | 18 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 11 | 0..10 | 9, 10, 8, 7, 6, 5, 4, 3, 2, 1, 18 | out_edges=11 |
| jump_table_candidate | 0 | 0x6a4264 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pEffect | C2dEffect * |
| parameter | this | CPedAttractorManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedUsingEffect["GetPedUsingEffect"]
    GetPedUsingEffect_caller["GetPedUsingEffect"]
    GetPedUsingEffect_caller --> GetPedUsingEffect
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPedUsingEffect` | `CPedAttractorManager` | `0x321240` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9419d0` | — | — | DATA | No | Yes |
| `0x32124c` | CPedAttractorManager::GetPedUsingEffect | CPedAttractorManager | COMPUTED_CALL | Yes | Yes |
| `0x87d078` | — | — | INDIRECTION | No | Yes |
| `0x8e3788` | — | — | DATA | No | Yes |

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

