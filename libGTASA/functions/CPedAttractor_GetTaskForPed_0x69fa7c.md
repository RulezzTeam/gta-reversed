# Function: `GetTaskForPed`

> **Qualified Name:** `CPedAttractor::GetTaskForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69fa7c` |
| **Signature** | `CTask * GetTaskForPed(CPedAttractor * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x69fa7c` .. `0x69fb4b` |

## Function Metadata

**Comment:**

PedAttractor.cpp:108
DWARF DIE: d66926
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * GetTaskForPed(CPedAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69fa7c
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: CTask * GetTaskForPed(CPedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CTask * * | CTask
 * TYPE: uint | uint
 * TYPE: bool * | bool
 * TYPE: CPed * | CPed
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:108
   DWARF DIE: d66926
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * GetTaskForPed(CPedAttractor * this, CPed * pPed) */

CTask * __thiscall CPedAttractor::GetTaskForPed(CPedAttractor *this,CPed *pPed)

{
  CTask **__dest;
  uint uVar1;
  long lVar2;
  CTask *pCVar3;
  bool *pbVar4;
  
                    /* Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CTask * pReturnTask@[???] */
  uVar1 = (this->m_pedTaskPairs).numEntries;
  if (0 < (int)uVar1) {
    lVar2 = 0;
    pbVar4 = &((this->m_pedTaskPairs).dataPtr)->m_bUsedTask;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPedTaskPair * pedTaskPair@[???] */
      if (((CPedTaskPair *)(pbVar4 + -0x18))->m_pPed == pPed) {
        pCVar3 = *(CTask **)(pbVar4 + -0x10);
                    /* Begin: lexical_block_1_0
                       Unresolved local var: uint it@[???]
                       Begin: inline uint n(SArray<const_CTask_*> * this) */
        if ((*pbVar4 != false) || (ms_tasks.numEntries == 0)) goto LAB_0069fad4;
        uVar1 = 0;
        goto LAB_0069fb08;
      }
      lVar2 = lVar2 + 1;
      pbVar4 = pbVar4 + 0x20;
    } while (lVar2 < (int)uVar1);
  }
  return (CTask *)0x0;
  while (uVar1 = uVar1 + 1, uVar1 < ms_tasks.numEntries) {
LAB_0069fb08:
    __dest = ms_tasks.dataPtr + uVar1;
    if (*__dest == pCVar3) {
                    /* Begin: inline void Remove(SArray<const_CTask_*> * this, uint index) */
      memmove(__dest,__dest + 1,(ulong)((ms_tasks.numEntries - 1) - uVar1) << 3);
      ms_tasks.numEntries = ms_tasks.numEntries - 1;
      break;
    }
  }
LAB_0069fad4:
  *pbVar4 = true;
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69fa8c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69fa8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000083, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x69fa8c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69fa8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000033, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69fa8c` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 5 | `0x69fa94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000087, 4)` | Signed integer less-than (<) |
| 6 | `0x69fa94` | **CBRANCH** | `` | `(ram, 0x69fac0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x69fa94` | **CAST** | `(unique, 0x10000087, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 8 | `0x69fa98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x69fa98` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69fa98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69fa9c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x69faa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69faa4` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x69faa4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 15 | `0x69faa4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x69faa4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x69faa4` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69faa4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 19 | `0x69faa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 20 | `0x69faac` | **CBRANCH** | `` | `(ram, 0x69fac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x69fab0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x69fab8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x69fabc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 24 | `0x69fabc` | **CBRANCH** | `` | `(ram, 0x69faa4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x69fac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 26 | `0x69facc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x69facc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 28 | `0x69facc` | **CAST** | `(unique, 0x10000093, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 29 | `0x69fad0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x69fad0` | **CBRANCH** | `` | `(ram, 0x69faf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x69fad4` | **MULTIEQUAL** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (unique, 0x78c00, 4), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x69fad4` | **MULTIEQUAL** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x69fad8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x69fad8` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x69fad8` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x69fadc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 37 | `0x69fadc` | **COPY** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4)` | Direct copy/assignment of a value |
| 38 | `0x69fadc` | **COPY** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8)` | Direct copy/assignment of a value |
| 39 | `0x69fadc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x69faec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 41 | `0x69faec` | **COPY** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4)` | Direct copy/assignment of a value |
| 42 | `0x69faec` | **COPY** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8)` | Direct copy/assignment of a value |
| 43 | `0x69faec` | **COPY** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4)` | Direct copy/assignment of a value |
| 44 | `0x69faec` | **COPY** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8)` | Direct copy/assignment of a value |
| 45 | `0x69faec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x69fafc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd89bd4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x69fafc` | **CBRANCH** | `` | `(ram, 0x69fad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x69fb04` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x69fb08` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x69fb08` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x69fb08` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0xd89bd8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x69fb0c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 53 | `0x69fb10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 54 | `0x69fb14` | **CBRANCH** | `` | `(ram, 0x69fb28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x69fb18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x69fb1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xd89bd4, 4)` | Unsigned integer less-than (<) |
| 57 | `0x69fb20` | **CBRANCH** | `` | `(ram, 0x69fb08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 58 | `0x69fb28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xd89bd4, 4), (const, 0x1, 4)` | Integer subtraction |
| 59 | `0x69fb2c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 60 | `0x69fb2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x69fb30` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x69fb34` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 63 | `0x69fb38` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 64 | `0x69fb38` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x69fb38` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x69fb40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xd89bd4, 4), (const, 0x1, 4)` | Integer subtraction |
| 67 | `0x69fb48` | **BRANCH** | `` | `(ram, 0x69fad4, 1)` | Unconditional jump to target address |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 408 | 410 | 2 |
| __dest | (unique, 0x22800, 8) | ? | — | 138 | 415 | 277 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 152 | 372 | 220 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 23 | 426 | 403 |
| uVar1 | (register, 0x4048, 4) | ? | — | 127 | 372 | 245 |
| uVar1 | (register, 0x4048, 4) | ? | — | 371 | 372 | 1 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 358 | 412 | 54 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 78 | 358 | 280 |
| pbVar4 | (register, 0x40a0, 8) | ? | — | 47 | 358 | 311 |
| pPed | (register, 0x4008, 8) | ? | — | 53 | 53 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 62 | 346 | 284 |
| lVar2 | (register, 0x4048, 8) | ? | — | 62 | 346 | 284 |
| lVar2 | (register, 0x4048, 8) | ? | — | 39 | 346 | 307 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 86 | 143 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedAttractor * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4048, 4) | 0x69fb08 | INT_ZEXT@0x69fb08, INT_SUB@0x69fb2c, INT_ADD@0x69fb18 |
| pbVar4 | (register, 0x40a0, 8) | 0x69faa4 | PTRADD@0x69faa4, LOAD@0x69fac8, PTRADD@0x69facc, STORE@0x69fad8, PTRADD@0x69fab8 |
| lVar2 | (register, 0x4048, 8) | 0x69faa4 | INT_ADD@0x69fab0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 39

## Decompiler AST

Nodes: 149 | Edges: 148

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69fa7c | — |
| block_1 | BlockNode | B1 | 0x69fa98 | — |
| block_2 | BlockNode | B2 | 0x69faa4 | — |
| block_3 | BlockNode | B3 | 0x69fac8 | — |
| block_4 | BlockNode | B4 | 0x69faf0 | — |
| block_5 | BlockNode | B5 | 0x69fb00 | — |
| block_6 | BlockNode | B6 | 0x69fb08 | — |
| block_7 | BlockNode | B7 | 0x69fb28 | — |
| block_8 | BlockNode | B8 | 0x69fb18 | — |
| block_9 | BlockNode | B9 | 0x69fad4 | — |
| block_10 | BlockNode | B10 | 0x69fab0 | — |
| block_11 | BlockNode | B11 | 0x69fac0 | — |
| stmt_0 | StmtNode | load | 0x69fa8c | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69fa8c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x10000083, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x69fa8c | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69fa8c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000033, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69fa8c | 4 |
| expr_9 | ExprNode | (unique, 0x10000083, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x69fa94 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000087, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x69fa94 | 6 |
| expr_13 | ExprNode | None (ram, 0x69fac0, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x69fa94 | 7 |
| expr_15 | ExprNode | (unique, 0x10000087, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x69fa98 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69fa98 | 9 |
| expr_19 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69fa98 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69fa9c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69faa0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69faa4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008b, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8)... | — | — |
| stmt_28 | StmtNode | load | 0x69faa4 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69faa4 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69faa4 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69faa4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69faa4 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69faa8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x69faac | 20 |
| expr_41 | ExprNode | None (ram, 0x69fac8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x69fab0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69fab8 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69fabc | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x69fabc | 24 |
| expr_49 | ExprNode | None (ram, 0x69faa4, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | load | 0x69fac8 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69facc | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_54 | StmtNode | load | 0x69facc | 27 |
| expr_55 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69facc | 28 |
| expr_57 | ExprNode | (unique, 0x10000093, 8) (unique, 0xcb00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69fad0 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x69fad0 | 30 |
| expr_61 | ExprNode | None (ram, 0x69faf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x69fad4 | 31 |
| expr_63 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (unique, 0x78c00, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x69fad4 | 32 |
| expr_65 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)... | — | — |
| stmt_66 | StmtNode | store | 0x69fad8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x69fad8 | 34 |
| expr_69 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x72, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x69fad8 | 35 |
| expr_71 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x72, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x69fadc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69fadc | 37 |
| expr_75 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x69fadc | 38 |
| expr_77 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69fadc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | return | 0x69faec | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x69faec | 41 |
| expr_83 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x69faec | 42 |
| expr_85 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69faec | 43 |
| expr_87 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x69faec | 44 |
| expr_89 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8) | — | — |
| stmt_90 | StmtNode | return | 0x69faec | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69fafc | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (ram, 0xd89bd4, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x69fafc | 47 |
| expr_95 | ExprNode | None (ram, 0x69fad4, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x69fb04 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x69fb08 | 49 |
| expr_99 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x69fb08 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x69fb08 | 51 |
| expr_103 | ExprNode | (unique, 0x22800, 8) (ram, 0xd89bd8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x69fb0c | 52 |
| expr_105 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x69fb10 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4098, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x69fb14 | 54 |
| expr_109 | ExprNode | None (ram, 0x69fb28, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x69fb18 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x69fb1c | 56 |
| expr_113 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0xd89bd4, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x69fb20 | 57 |
| expr_115 | ExprNode | None (ram, 0x69fb08, 1), (register, 0x105, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x69fb28 | 58 |
| expr_117 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd89bd4, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x69fb2c | 59 |
| expr_119 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x69fb2c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x69fb30 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x69fb34 | 62 |
| expr_125 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_126 | StmtNode | call | 0x69fb38 | 63 |
| expr_127 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_128 | StmtNode | assignment | 0x69fb38 | 64 |
| expr_129 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0xb5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x69fb38 | 65 |
| expr_131 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0xb5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x69fb40 | 66 |
| expr_133 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd89bd4, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x69fb48 | 67 |
| expr_135 | ExprNode | None (ram, 0x69fad4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69fa8c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69fa8c | (register, 0x4040, 8) = int_sext((unique, 0x10000083, 4)) | (register, 0x4040, 8) | (unique, 0x10000083, 4) | inferred |
| 2 | 0x69fa8c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x69fa8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000033, 8), (const, 0x4, 8) | inferred |
| 4 | 0x69fa8c | (unique, 0x10000083, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000083, 4) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x69fa94 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000087, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000087, 4) | inferred |
| 6 | 0x69fa94 | if ((unique, 0x2400, 1)) goto (ram, 0x69fac0, 1) |  | (ram, 0x69fac0, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x69fa94 | (unique, 0x10000087, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000087, 4) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x69fa98 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x69fa98 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 10 | 0x69fa98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | inferred |
| 11 | 0x69fa9c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x69faa0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 13 | 0x69faa4 | (unique, 0x1000008b, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0x1000008b, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 14 | 0x69faa4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 15 | 0x69faa4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x69faa4 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x69faa4 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x69faa4 | (unique, 0xcb00, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000008b, 8) | inferred |
| 19 | 0x69faa8 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x69faac | if ((register, 0x108, 1)) goto (ram, 0x69fac8, 1) |  | (ram, 0x69fac8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x69fab0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 22 | 0x69fab8 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 23 | 0x69fabc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x69fabc | if ((unique, 0x2400, 1)) goto (ram, 0x69faa4, 1) |  | (ram, 0x69faa4, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x69fac8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 26 | 0x69facc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 27 | 0x69facc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 28 | 0x69facc | (unique, 0x10000093, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000093, 8) | (unique, 0xcb00, 8) | inferred |
| 29 | 0x69fad0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 30 | 0x69fad0 | if ((unique, 0x31500, 1)) goto (ram, 0x69faf0, 1) |  | (ram, 0x69faf0, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x69fad4 | (ram, 0xd89bd4, 4) = phi((ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (unique, 0x78c00, 4), (ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (unique, 0x78c00, 4), (ram,... | inferred |
| 32 | 0x69fad4 | (ram, 0xd89bd8, 8) = phi((ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0... | inferred |
| 33 | 0x69fad8 | *((register, 0x40a0, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 1) | exact |
| 34 | 0x69fad8 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x72, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x72, 4) | inferred |
| 35 | 0x69fad8 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x72, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x72, 4) | inferred |
| 36 | 0x69fadc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 37 | 0x69fadc | (ram, 0xd89bd4, 4) = copy((ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4) | inferred |
| 38 | 0x69fadc | (ram, 0xd89bd8, 8) = copy((ram, 0xd89bd8, 8)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8) | inferred |
| 39 | 0x69fadc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x69faec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x69faec | (ram, 0xd89bd4, 4) = copy((ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4) | inferred |
| 42 | 0x69faec | (ram, 0xd89bd8, 8) = copy((ram, 0xd89bd8, 8)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8) | inferred |
| 43 | 0x69faec | (ram, 0xd89bd4, 4) = copy((ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4) | inferred |
| 44 | 0x69faec | (ram, 0xd89bd8, 8) = copy((ram, 0xd89bd8, 8)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8) | inferred |
| 45 | 0x69faec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x69fafc | (unique, 0x31500, 1) = int_equal((ram, 0xd89bd4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd89bd4, 4), (const, 0x0, 4) | inferred |
| 47 | 0x69fafc | if ((unique, 0x31500, 1)) goto (ram, 0x69fad4, 1) |  | (ram, 0x69fad4, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x69fb04 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x69fb08 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 50 | 0x69fb08 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 51 | 0x69fb08 | (unique, 0x22800, 8) = ptradd((ram, 0xd89bd8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (ram, 0xd89bd8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 52 | 0x69fb0c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 53 | 0x69fb10 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4098, 8) | inferred |
| 54 | 0x69fb14 | if ((register, 0x108, 1)) goto (ram, 0x69fb28, 1) |  | (ram, 0x69fb28, 1), (register, 0x108, 1) | inferred |
| 55 | 0x69fb18 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 56 | 0x69fb1c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0xd89bd4, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0xd89bd4, 4) | inferred |
| 57 | 0x69fb20 | if ((register, 0x105, 1)) goto (ram, 0x69fb08, 1) |  | (ram, 0x69fb08, 1), (register, 0x105, 1) | inferred |
| 58 | 0x69fb28 | (unique, 0x78c00, 4) = (ram, 0xd89bd4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xd89bd4, 4), (const, 0x1, 4) | exact |
| 59 | 0x69fb2c | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | exact |
| 60 | 0x69fb2c | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 61 | 0x69fb30 | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 62 | 0x69fb34 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 63 | 0x69fb38 | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 64 | 0x69fb38 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xb5, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xb5, 4) | inferred |
| 65 | 0x69fb38 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0xb5, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0xb5, 4) | inferred |
| 66 | 0x69fb40 | (unique, 0x78c00, 4) = (ram, 0xd89bd4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xd89bd4, 4), (const, 0x1, 4) | exact |
| 67 | 0x69fb48 | branch((ram, 0x69fad4, 1)) |  | (ram, 0x69fad4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x69fa7c\n0x69fa94"]
    BB1["Block 1\n0x69fa98\n0x69faa0"]
    BB2["Block 2\n0x69faa4\n0x69faac"]
    BB3["Block 3\n0x69fac8\n0x69fad0"]
    BB4["Block 4\n0x69faf0\n0x69fafc"]
    BB5["Block 5\n0x69fb00\n0x69fb04"]
    BB6["Block 6\n0x69fb08\n0x69fb14"]
    BB7["Block 7\n0x69fb28\n0x69fb48"]
    BB8["Block 8\n0x69fb18\n0x69fb20"]
    BB9["Block 9\n0x69fad4\n0x69faec"]
    BB10["Block 10\n0x69fab0\n0x69fabc"]
    BB11["Block 11\n0x69fac0\n0x69faec"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69fa7c | 0x69fa94 | 0 | 2 |
| 1 | 0x69fa98 | 0x69faa0 | 1 | 1 |
| 2 | 0x69faa4 | 0x69faac | 2 | 2 |
| 3 | 0x69fac8 | 0x69fad0 | 1 | 2 |
| 4 | 0x69faf0 | 0x69fafc | 1 | 2 |
| 5 | 0x69fb00 | 0x69fb04 | 1 | 1 |
| 6 | 0x69fb08 | 0x69fb14 | 2 | 2 |
| 7 | 0x69fb28 | 0x69fb48 | 1 | 1 |
| 8 | 0x69fb18 | 0x69fb20 | 1 | 2 |
| 9 | 0x69fad4 | 0x69faec | 4 | 0 |
| 10 | 0x69fab0 | 0x69fabc | 1 | 2 |
| 11 | 0x69fac0 | 0x69faec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x69fa7c\n0x69fa97"]
    BB1["Block 1\n0x69fa98\n0x69faa3"]
    BB2["Block 2\n0x69faa4\n0x69faaf"]
    BB3["Block 3\n0x69fab0\n0x69fabf"]
    BB4["Block 4\n0x69fac0\n0x69fac7"]
    BB5["Block 5\n0x69fac8\n0x69fad3"]
    BB6["Block 6\n0x69fad4\n0x69fadb"]
    BB7["Block 7\n0x69fadc\n0x69faef"]
    BB8["Block 8\n0x69faf0\n0x69faff"]
    BB9["Block 9\n0x69fb00\n0x69fb07"]
    BB10["Block 10\n0x69fb08\n0x69fb17"]
    BB11["Block 11\n0x69fb18\n0x69fb23"]
    BB12["Block 12\n0x69fb24\n0x69fb27"]
    BB13["Block 13\n0x69fb28\n0x69fb4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB6
    BB13 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69fa7c | 0x69fa97 | 7 |
| 1 | 0x69fa98 | 0x69faa3 | 3 |
| 2 | 0x69faa4 | 0x69faaf | 3 |
| 3 | 0x69fab0 | 0x69fabf | 4 |
| 4 | 0x69fac0 | 0x69fac7 | 2 |
| 5 | 0x69fac8 | 0x69fad3 | 3 |
| 6 | 0x69fad4 | 0x69fadb | 2 |
| 7 | 0x69fadc | 0x69faef | 5 |
| 8 | 0x69faf0 | 0x69faff | 4 |
| 9 | 0x69fb00 | 0x69fb07 | 2 |
| 10 | 0x69fb08 | 0x69fb17 | 4 |
| 11 | 0x69fb18 | 0x69fb23 | 3 |
| 12 | 0x69fb24 | 0x69fb27 | 1 |
| 13 | 0x69fb28 | 0x69fb4b | 9 |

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
| 3 | 9 |
| 2 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractor * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328e30, 8) |

## Call Graph

```mermaid
flowchart LR
    GetTaskForPed["GetTaskForPed"]
    GetTaskForPed_caller["GetTaskForPed"]
    GetTaskForPed_caller --> GetTaskForPed
    memmove_callee["memmove"]
    GetTaskForPed -->|"call"| memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTaskForPed` | `CPedAttractor` | `0x32dbf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x69fb38` | No | Yes | memmove |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ea8` | — | — | DATA | No | Yes |
| `0x32dbfc` | CPedAttractor::GetTaskForPed | CPedAttractor | COMPUTED_CALL | Yes | Yes |
| `0x87cf20` | — | — | INDIRECTION | No | Yes |
| `0x8e31f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedAttractor::GetTaskForPed | CPedAttractor | WRITE | Yes | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
