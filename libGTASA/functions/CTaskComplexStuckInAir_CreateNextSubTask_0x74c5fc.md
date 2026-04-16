# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexStuckInAir::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74c5fc` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexStuckInAir * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexStuckInAir` |
| **Class** | `CTaskComplexStuckInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x74c5fc` .. `0x74c6cb` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:4349
DWARF DIE: 100413e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexStuckInAir * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74c5fc
 * Qualified namespace: CTaskComplexStuckInAir
 * Class / struct (namespace): CTaskComplexStuckInAir
 * Signature: CTask * CreateNextSubTask(CTaskComplexStuckInAir * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x74c42c | CTaskComplexStuckInAir
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexStuckInAir * | CTaskComplexStuckInAir
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:4349
   DWARF DIE: 100413e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexStuckInAir * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexStuckInAir::CreateNextSubTask(CTaskComplexStuckInAir *this,CPed *pPed)

{
  bool bVar1;
  uint uVar2;
  CTask *pCVar3;
  int iSubTaskType;
  int iVar4;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  uVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if ((int)uVar2 < 0xd3) {
    if (uVar2 == 0xcb) {
      if ((pPed->m_pPedIntelligence->m_stuckChecker).m_nStuck == 0) {
        iSubTaskType = 0x516;
        goto LAB_0074c6bc;
      }
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
      iVar4 = 0xcb;
      bVar1 = pPed->m_pPlayerData == (CPlayerPedData *)0x0;
      iSubTaskType = 0xd3;
    }
    else {
      if (uVar2 != 0xd0) {
        return (CTask *)0x0;
      }
LAB_0074c654:
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
      iVar4 = 0xcb;
                    /* Begin: inline uint16 IsPedStuckInAir(CPedIntelligence * this)
                       Begin: inline uint16 IsPedStuck(CPedStuckChecker * this) */
      bVar1 = (pPed->m_pPedIntelligence->m_stuckChecker).m_nStuck == 0;
      iSubTaskType = 0x516;
    }
  }
  else {
    if (uVar2 != 0xd3) {
      if (uVar2 != 0x38c) {
        return (CTask *)0x0;
      }
      goto LAB_0074c654;
    }
    if ((pPed->m_pPedIntelligence->m_stuckChecker).m_nStuck != 0) {
      iSubTaskType = 0xcb;
      goto LAB_0074c6bc;
    }
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    iVar4 = 0x516;
    bVar1 = pPed->m_pPlayerData == (CPlayerPedData *)0x0;
    iSubTaskType = 0x38c;
  }
  if (!bVar1) {
    iSubTaskType = iVar4;
  }
LAB_0074c6bc:
  pCVar3 = CreateSubTask((CTaskComplexStuckInAir *)(ulong)uVar2,iSubTaskType,pPed);
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74c608` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x74c608` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74c608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74c610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 4 | `0x74c610` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74c614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x74c614` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x74c618` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x74c618` | **INT_ZEXT** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x74c618` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 10 | `0x74c620` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100000ee, 4), (const, 0xd3, 4)` | Signed integer less-than (<) |
| 11 | `0x74c620` | **CBRANCH** | `` | `(ram, 0x74c644, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x74c620` | **CAST** | `(unique, 0x100000ee, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 13 | `0x74c624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 14 | `0x74c628` | **CBRANCH** | `` | `(ram, 0x74c66c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x74c62c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x74c630` | **CBRANCH** | `` | `(ram, 0x74c654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x74c638` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x74c638` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x74c640` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x74c640` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x74c644` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd3, 4)` | Integer inequality comparison (!=) |
| 22 | `0x74c648` | **CBRANCH** | `` | `(ram, 0x74c68c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x74c64c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38c, 4)` | Integer inequality comparison (!=) |
| 24 | `0x74c650` | **CBRANCH** | `` | `(ram, 0x74c634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x74c654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x74c654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74c658` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 28 | `0x74c65c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x74c65c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74c65c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005e, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74c660` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 32 | `0x74c664` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 33 | `0x74c668` | **BRANCH** | `` | `(ram, 0x74c6b8, 1)` | Unconditional jump to target address |
| 34 | `0x74c66c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x74c66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74c670` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x74c670` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x74c670` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000076, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74c674` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 40 | `0x74c674` | **CBRANCH** | `` | `(ram, 0x74c6a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x74c678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x74c678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x74c67c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 44 | `0x74c680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x74c684` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xd3, 4)` | Direct copy/assignment of a value |
| 46 | `0x74c688` | **BRANCH** | `` | `(ram, 0x74c6b8, 1)` | Unconditional jump to target address |
| 47 | `0x74c68c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x74c68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x74c690` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x74c690` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x74c690` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000096, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x74c694` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 53 | `0x74c694` | **CBRANCH** | `` | `(ram, 0x74c6a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x74c698` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 55 | `0x74c69c` | **BRANCH** | `` | `(ram, 0x74c6bc, 1)` | Unconditional jump to target address |
| 56 | `0x74c69c` | **COPY** | `(unique, 0x100000da, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 57 | `0x74c6a0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 58 | `0x74c6a4` | **BRANCH** | `` | `(ram, 0x74c6bc, 1)` | Unconditional jump to target address |
| 59 | `0x74c6a4` | **COPY** | `(unique, 0x100000d6, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 60 | `0x74c6a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x74c6a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x74c6ac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 63 | `0x74c6b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x74c6b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x38c, 4)` | Direct copy/assignment of a value |
| 65 | `0x74c6b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000003d, 1)` | Conditional branch based on boolean condition |
| 66 | `0x74c6b8` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x74c6b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x74c6b8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x74c6b8` | **BOOL_NEGATE** | `(unique, 0x1000003d, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 70 | `0x74c6b8` | **COPY** | `(unique, 0x100000de, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 71 | `0x74c6b8` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 72 | `0x74c6bc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000da, 4), (unique, 0x100000de...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x74c6c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x74c42c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 74 | `0x74c6c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x101, 1) | ? | — | 219 | 329 | 110 |
| bVar1 | (register, 0x108, 1) | ? | — | 85 | 219 | 134 |
| bVar1 | (register, 0x108, 1) | ? | — | 123 | 219 | 96 |
| bVar1 | (register, 0x108, 1) | ? | — | 172 | 219 | 47 |
| uVar2 | (register, 0x4000, 4) | ? | — | 25 | 356 | 331 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 106 | 107 | 1 |
| iSubTaskType | (unique, 0x100000d6, 4) | ? | — | 309 | 351 | 42 |
| iSubTaskType | (unique, 0x100000da, 4) | ? | — | 309 | 352 | 43 |
| iSubTaskType | (unique, 0x100000de, 4) | ? | — | 309 | 353 | 44 |
| iSubTaskType | (unique, 0x100000e2, 4) | ? | — | 309 | 354 | 45 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 106 | 309 | 203 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 315 | 353 | 38 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 312 | 315 | 3 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 313 | 315 | 2 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 314 | 315 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 106 | 343 | 237 |
| iVar4 | (register, 0x4048, 4) | ? | — | 319 | 354 | 35 |
| iVar4 | (register, 0x4048, 4) | ? | — | 316 | 319 | 3 |
| iVar4 | (register, 0x4048, 4) | ? | — | 317 | 319 | 2 |
| iVar4 | (register, 0x4048, 4) | ? | — | 318 | 319 | 1 |
| this | (register, 0x4000, 8) | ? | — | 330 | 330 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexStuckInAir * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexStuckInAir * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x101, 1) | 0x74c6b8 | BOOL_NEGATE@0x74c6b8 |
| iSubTaskType | (register, 0x4008, 4) | 0x74c6bc | CALL@0x74c6c8 |
| iSubTaskType | (register, 0x4040, 4) | 0x74c6b8 | COPY@0x74c6b8 |
| iVar4 | (register, 0x4048, 4) | 0x74c6b8 | COPY@0x74c6b8 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 50

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74c5fc | — |
| block_1 | BlockNode | B1 | 0x74c644 | — |
| block_2 | BlockNode | B2 | 0x74c64c | — |
| block_3 | BlockNode | B3 | 0x74c634 | — |
| block_4 | BlockNode | B4 | 0x74c68c | — |
| block_5 | BlockNode | B5 | 0x74c698 | — |
| block_6 | BlockNode | B6 | 0x74c6a8 | — |
| block_7 | BlockNode | B7 | 0x74c624 | — |
| block_8 | BlockNode | B8 | 0x74c66c | — |
| block_9 | BlockNode | B9 | 0x74c6a0 | — |
| block_10 | BlockNode | B10 | 0x74c678 | — |
| block_11 | BlockNode | B11 | 0x74c62c | — |
| block_12 | BlockNode | B12 | 0x74c634 | — |
| block_13 | BlockNode | B13 | 0x74c654 | — |
| block_14 | BlockNode | B14 | 0x74c6b8 | — |
| block_15 | BlockNode | B15 | 0x74c6b8 | — |
| block_16 | BlockNode | B16 | 0x74c6bc | — |
| stmt_0 | StmtNode | load | 0x74c608 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74c608 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74c608 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003e, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x74c610 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74c610 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x74c614 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74c614 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x74c618 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74c618 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x74c618 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74c620 | 10 |
| expr_21 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000ee, 4), (const, 0xd3, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x74c620 | 11 |
| expr_23 | ExprNode | None (ram, 0x74c644, 1), (unique, 0x2800, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x74c620 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ee, 4) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x74c624 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x74c628 | 14 |
| expr_29 | ExprNode | None (ram, 0x74c66c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x74c62c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x74c630 | 16 |
| expr_33 | ExprNode | None (ram, 0x74c654, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x74c638 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74c638 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x74c640 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x74c640 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74c644 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd3, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x74c648 | 22 |
| expr_45 | ExprNode | None (ram, 0x74c68c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x74c64c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38c, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x74c650 | 24 |
| expr_49 | ExprNode | None (ram, 0x74c634, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x74c654 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74c654 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74c658 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (const, 0xcb, 4) | — | — |
| stmt_56 | StmtNode | load | 0x74c65c | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74c65c | 29 |
| expr_59 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4040, 8), (const, 0x404, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74c65c | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005e, 8), (const, 0xe, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74c660 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x74c664 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (const, 0x516, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x74c668 | 33 |
| expr_67 | ExprNode | None (ram, 0x74c6b8, 1) | — | — |
| stmt_68 | StmtNode | load | 0x74c66c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74c66c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_72 | StmtNode | load | 0x74c670 | 36 |
| expr_73 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74c670 | 37 |
| expr_75 | ExprNode | (unique, 0x10000076, 8) (register, 0x4040, 8), (const, 0x404, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74c670 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000076, 8), (const, 0xe, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74c674 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x74c674 | 40 |
| expr_81 | ExprNode | None (ram, 0x74c6a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | load | 0x74c678 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74c678 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74c67c | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (const, 0xcb, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x74c680 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74c684 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (const, 0xd3, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x74c688 | 46 |
| expr_93 | ExprNode | None (ram, 0x74c6b8, 1) | — | — |
| stmt_94 | StmtNode | load | 0x74c68c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74c68c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_98 | StmtNode | load | 0x74c690 | 49 |
| expr_99 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74c690 | 50 |
| expr_101 | ExprNode | (unique, 0x10000096, 8) (register, 0x4040, 8), (const, 0x404, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74c690 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000096, 8), (const, 0xe, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74c694 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x74c694 | 53 |
| expr_107 | ExprNode | None (ram, 0x74c6a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x74c698 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 4) (const, 0xcb, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x74c69c | 55 |
| expr_111 | ExprNode | None (ram, 0x74c6bc, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x74c69c | 56 |
| expr_113 | ExprNode | (unique, 0x100000da, 4) (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x74c6a0 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x74c6a4 | 58 |
| expr_117 | ExprNode | None (ram, 0x74c6bc, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x74c6a4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d6, 4) (register, 0x4008, 4) | — | — |
| stmt_120 | StmtNode | load | 0x74c6a8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74c6a8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x74c6ac | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (const, 0x516, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x74c6b0 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74c6b4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (const, 0x38c, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x74c6b8 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (unique, 0x1000003d, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x74c6b8 | 66 |
| expr_133 | ExprNode | (register, 0x101, 1) (register, 0x108, 1), (register, 0x108, 1), (register, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x74c6b8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_136 | StmtNode | assignment | 0x74c6b8 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_138 | StmtNode | assignment | 0x74c6b8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000003d, 1) (register, 0x101, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x74c6b8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000de, 4) (register, 0x4040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x74c6b8 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e2, 4) (register, 0x4048, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x74c6bc | 72 |
| expr_145 | ExprNode | (register, 0x4008, 4) (unique, 0x100000d6, 4), (unique, 0x100000da, 4), (uniq... | — | — |
| stmt_146 | StmtNode | call | 0x74c6c8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x74c42c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_148 | StmtNode | return | 0x74c6c8 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74c608 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x74c608 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74c608 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003e, 8), (const, 0x10, 8) | inferred |
| 3 | 0x74c610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 4 | 0x74c610 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74c614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x74c614 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x74c618 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x74c618 | (unique, 0x100000e6, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000e6, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x74c618 | (register, 0x4000, 8) = cast((unique, 0x100000e6, 8)) | (register, 0x4000, 8) | (unique, 0x100000e6, 8) | inferred |
| 10 | 0x74c620 | (unique, 0x2800, 1) = int_sless((unique, 0x100000ee, 4), (const, 0xd3, 4)) | (unique, 0x2800, 1) | (unique, 0x100000ee, 4), (const, 0xd3, 4) | inferred |
| 11 | 0x74c620 | if ((unique, 0x2800, 1)) goto (ram, 0x74c644, 1) |  | (ram, 0x74c644, 1), (unique, 0x2800, 1) | inferred |
| 12 | 0x74c620 | (unique, 0x100000ee, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000ee, 4) | (register, 0x4000, 4) | inferred |
| 13 | 0x74c624 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 14 | 0x74c628 | if ((register, 0x108, 1)) goto (ram, 0x74c66c, 1) |  | (ram, 0x74c66c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x74c62c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd0, 4) | inferred |
| 16 | 0x74c630 | if ((register, 0x108, 1)) goto (ram, 0x74c654, 1) |  | (ram, 0x74c654, 1), (register, 0x108, 1) | inferred |
| 17 | 0x74c638 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x74c638 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x74c640 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x74c640 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x74c644 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd3, 4) | inferred |
| 22 | 0x74c648 | if ((register, 0x108, 1)) goto (ram, 0x74c68c, 1) |  | (ram, 0x74c68c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x74c64c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38c, 4) | inferred |
| 24 | 0x74c650 | if ((register, 0x108, 1)) goto (ram, 0x74c634, 1) |  | (ram, 0x74c634, 1), (register, 0x108, 1) | inferred |
| 25 | 0x74c654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x74c654 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 27 | 0x74c658 | (register, 0x4048, 4) = copy((const, 0xcb, 4)) | (register, 0x4048, 4) | (const, 0xcb, 4) | inferred |
| 28 | 0x74c65c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x74c65c | (unique, 0x1000005e, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x1000005e, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 30 | 0x74c65c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005e, 8), (const, 0xe, 8) | inferred |
| 31 | 0x74c660 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 32 | 0x74c664 | (register, 0x4040, 4) = copy((const, 0x516, 4)) | (register, 0x4040, 4) | (const, 0x516, 4) | inferred |
| 33 | 0x74c668 | branch((ram, 0x74c6b8, 1)) |  | (ram, 0x74c6b8, 1) | inferred |
| 34 | 0x74c66c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x74c66c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 36 | 0x74c670 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x74c670 | (unique, 0x10000076, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x10000076, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 38 | 0x74c670 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000076, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000076, 8), (const, 0xe, 8) | inferred |
| 39 | 0x74c674 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 40 | 0x74c674 | if ((unique, 0x31500, 1)) goto (ram, 0x74c6a0, 1) |  | (ram, 0x74c6a0, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x74c678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x74c678 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 43 | 0x74c67c | (register, 0x4048, 4) = copy((const, 0xcb, 4)) | (register, 0x4048, 4) | (const, 0xcb, 4) | inferred |
| 44 | 0x74c680 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74c684 | (register, 0x4040, 4) = copy((const, 0xd3, 4)) | (register, 0x4040, 4) | (const, 0xd3, 4) | inferred |
| 46 | 0x74c688 | branch((ram, 0x74c6b8, 1)) |  | (ram, 0x74c6b8, 1) | inferred |
| 47 | 0x74c68c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x74c68c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 49 | 0x74c690 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x74c690 | (unique, 0x10000096, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x10000096, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 51 | 0x74c690 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000096, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000096, 8), (const, 0xe, 8) | inferred |
| 52 | 0x74c694 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 53 | 0x74c694 | if ((unique, 0x31500, 1)) goto (ram, 0x74c6a8, 1) |  | (ram, 0x74c6a8, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x74c698 | (register, 0x4008, 4) = copy((const, 0xcb, 4)) | (register, 0x4008, 4) | (const, 0xcb, 4) | inferred |
| 55 | 0x74c69c | branch((ram, 0x74c6bc, 1)) |  | (ram, 0x74c6bc, 1) | inferred |
| 56 | 0x74c69c | (unique, 0x100000da, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000da, 4) | (register, 0x4008, 4) | inferred |
| 57 | 0x74c6a0 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 58 | 0x74c6a4 | branch((ram, 0x74c6bc, 1)) |  | (ram, 0x74c6bc, 1) | inferred |
| 59 | 0x74c6a4 | (unique, 0x100000d6, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000d6, 4) | (register, 0x4008, 4) | inferred |
| 60 | 0x74c6a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x74c6a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 62 | 0x74c6ac | (register, 0x4048, 4) = copy((const, 0x516, 4)) | (register, 0x4048, 4) | (const, 0x516, 4) | inferred |
| 63 | 0x74c6b0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x74c6b4 | (register, 0x4040, 4) = copy((const, 0x38c, 4)) | (register, 0x4040, 4) | (const, 0x38c, 4) | inferred |
| 65 | 0x74c6b8 | if ((unique, 0x1000003d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000003d, 1) | inferred |
| 66 | 0x74c6b8 | (register, 0x101, 1) = phi((register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 67 | 0x74c6b8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 68 | 0x74c6b8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 69 | 0x74c6b8 | (unique, 0x1000003d, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x1000003d, 1) | (register, 0x101, 1) | inferred |
| 70 | 0x74c6b8 | (unique, 0x100000de, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000de, 4) | (register, 0x4040, 4) | inferred |
| 71 | 0x74c6b8 | (unique, 0x100000e2, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000e2, 4) | (register, 0x4048, 4) | inferred |
| 72 | 0x74c6bc | (register, 0x4008, 4) = phi((unique, 0x100000d6, 4), (unique, 0x100000da, 4), (unique, 0x100000de, 4), (unique, 0x100000e2, 4)) | (register, 0x4008, 4) | (unique, 0x100000d6, 4), (unique, 0x100000da, 4), (unique, 0x100000... | inferred |
| 73 | 0x74c6c8 | (register, 0x4000, 8) = (ram, 0x74c42c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x74c42c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 74 | 0x74c6c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x74c5fc\n0x74c620"]
    BB1["Block 1\n0x74c644\n0x74c648"]
    BB2["Block 2\n0x74c64c\n0x74c650"]
    BB3["Block 3\n0x74c634\n0x74c640"]
    BB4["Block 4\n0x74c68c\n0x74c694"]
    BB5["Block 5\n0x74c698\n0x74c69c"]
    BB6["Block 6\n0x74c6a8\n0x74c6b4"]
    BB7["Block 7\n0x74c624\n0x74c628"]
    BB8["Block 8\n0x74c66c\n0x74c674"]
    BB9["Block 9\n0x74c6a0\n0x74c6a4"]
    BB10["Block 10\n0x74c678\n0x74c688"]
    BB11["Block 11\n0x74c62c\n0x74c630"]
    BB12["Block 12\n0x74c634\n0x74c640"]
    BB13["Block 13\n0x74c654\n0x74c668"]
    BB14["Block 14\n0x74c6b8\n0x74c6b8"]
    BB15["Block 15\n0x74c6b8\n0x74c6b8"]
    BB16["Block 16\n0x74c6bc\n0x74c6c8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74c5fc | 0x74c620 | 0 | 2 |
| 1 | 0x74c644 | 0x74c648 | 1 | 2 |
| 2 | 0x74c64c | 0x74c650 | 1 | 2 |
| 3 | 0x74c634 | 0x74c640 | 1 | 0 |
| 4 | 0x74c68c | 0x74c694 | 1 | 2 |
| 5 | 0x74c698 | 0x74c69c | 1 | 1 |
| 6 | 0x74c6a8 | 0x74c6b4 | 1 | 1 |
| 7 | 0x74c624 | 0x74c628 | 1 | 2 |
| 8 | 0x74c66c | 0x74c674 | 1 | 2 |
| 9 | 0x74c6a0 | 0x74c6a4 | 1 | 1 |
| 10 | 0x74c678 | 0x74c688 | 1 | 1 |
| 11 | 0x74c62c | 0x74c630 | 1 | 2 |
| 12 | 0x74c634 | 0x74c640 | 1 | 0 |
| 13 | 0x74c654 | 0x74c668 | 2 | 1 |
| 14 | 0x74c6b8 | 0x74c6b8 | 3 | 2 |
| 15 | 0x74c6b8 | 0x74c6b8 | 1 | 1 |
| 16 | 0x74c6bc | 0x74c6c8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x74c5fc\n0x74c623"]
    BB1["Block 1\n0x74c624\n0x74c62b"]
    BB2["Block 2\n0x74c62c\n0x74c633"]
    BB3["Block 3\n0x74c634\n0x74c643"]
    BB4["Block 4\n0x74c644\n0x74c64b"]
    BB5["Block 5\n0x74c64c\n0x74c653"]
    BB6["Block 6\n0x74c654\n0x74c66b"]
    BB7["Block 7\n0x74c66c\n0x74c677"]
    BB8["Block 8\n0x74c678\n0x74c68b"]
    BB9["Block 9\n0x74c68c\n0x74c697"]
    BB10["Block 10\n0x74c698\n0x74c69f"]
    BB11["Block 11\n0x74c6a0\n0x74c6a7"]
    BB12["Block 12\n0x74c6a8\n0x74c6b7"]
    BB13["Block 13\n0x74c6b8\n0x74c6bb"]
    BB14["Block 14\n0x74c6bc\n0x74c6cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74c5fc | 0x74c623 | 10 |
| 1 | 0x74c624 | 0x74c62b | 2 |
| 2 | 0x74c62c | 0x74c633 | 2 |
| 3 | 0x74c634 | 0x74c643 | 4 |
| 4 | 0x74c644 | 0x74c64b | 2 |
| 5 | 0x74c64c | 0x74c653 | 2 |
| 6 | 0x74c654 | 0x74c66b | 6 |
| 7 | 0x74c66c | 0x74c677 | 3 |
| 8 | 0x74c678 | 0x74c68b | 5 |
| 9 | 0x74c68c | 0x74c697 | 3 |
| 10 | 0x74c698 | 0x74c69f | 2 |
| 11 | 0x74c6a0 | 0x74c6a7 | 2 |
| 12 | 0x74c6a8 | 0x74c6b7 | 4 |
| 13 | 0x74c6b8 | 0x74c6bb | 1 |
| 14 | 0x74c6bc | 0x74c6cb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 0 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexStuckInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x74c42c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74c618` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexStuckInAir` | `0x74c42c` | `0x74c6c8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883750` | — | — | INDIRECTION | No | Yes |
| `0x8fdd38` | — | — | DATA | No | Yes |
| `0x93a778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexStuckInAir::CreateNextSubTask | CTaskComplexStuckInAir | WRITE | Yes | Yes |

## Class Context: `CTaskComplexStuckInAir`

```mermaid
classDiagram
    class CTaskComplexStuckInAir {
        CTaskComplex super_CTaskComplex
        CTaskComplexStuckInAir()
        CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a718`
