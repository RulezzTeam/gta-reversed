# Function: `IsPedRegistered`

> **Qualified Name:** `CPedAttractorManager::IsPedRegistered`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4100` |
| **Signature** | `bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed, SArray<CPedAttractor_*> * attractors)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6a4100` .. `0x6a4193` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1412
DWARF DIE: d711e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed, SArray<CPedAttractor_*> * attractors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a4100
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed, SArray<CPedAttractor_*> * attractors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: SArray<CPedAttractor_*> * | SArray<CPedAttractor_*>
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1412
   DWARF DIE: d711e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed,
   SArray<CPedAttractor_*> * attractors) */

bool __thiscall
CPedAttractorManager::IsPedRegistered
          (CPedAttractorManager *this,CPed *pPed,SArray<CPedAttractor_*> *attractors)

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
                    /* Begin: lexical_block_1
                       Unresolved local var: CPedAttractor * pAtt@[???] */
      pCVar3 = attractors->dataPtr[lVar2];
                    /* Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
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
      lVar2 = lVar2 + 1;
    } while (lVar2 < (int)attractors->numEntries);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a4100` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a4100` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000bf, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6a4100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a4100` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 4 | `0x6a4108` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000c3, 4)` | Signed integer less-than (<) |
| 5 | `0x6a4108` | **CBRANCH** | `` | `(ram, 0x6a417c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6a4108` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 7 | `0x6a410c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6a410c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a4110` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x6a4114` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x6a4114` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6a4114` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6a4118` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6a4118` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x100000c7, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6a4118` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a4118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a4118` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 18 | `0x6a4120` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000cb, 4)` | Signed integer less-than (<) |
| 19 | `0x6a4120` | **CBRANCH** | `` | `(ram, 0x6a4144, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6a4120` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 21 | `0x6a4124` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6a4124` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a4124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a4128` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x6a412c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x6a412c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6a412c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6a4130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 29 | `0x6a4134` | **CBRANCH** | `` | `(ram, 0x6a4184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6a4138` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x6a4140` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 32 | `0x6a4140` | **CBRANCH** | `` | `(ram, 0x6a412c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6a4144` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x6a4144` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x100000cf, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x6a4144` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a4144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a4144` | **CAST** | `(unique, 0x100000cf, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 38 | `0x6a414c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000d3, 4)` | Signed integer less-than (<) |
| 39 | `0x6a414c` | **CBRANCH** | `` | `(ram, 0x6a4170, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6a414c` | **CAST** | `(unique, 0x100000d3, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 41 | `0x6a4150` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6a4150` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6a4150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6a4154` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x6a4158` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x6a4158` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6a4158` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6a415c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 49 | `0x6a4160` | **CBRANCH** | `` | `(ram, 0x6a418c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6a4164` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x6a416c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 52 | `0x6a416c` | **CBRANCH** | `` | `(ram, 0x6a4158, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6a4170` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x6a4178` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 55 | `0x6a4178` | **CBRANCH** | `` | `(ram, 0x6a4114, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6a4180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x6a4180` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x6a4188` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 59 | `0x6a4188` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x6a4190` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 61 | `0x6a4190` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| attractors | (register, 0x4010, 8) | ? | — | 302 | 303 | 1 |
| pCVar3 | (register, 0x4058, 8) | ? | — | 22 | 312 | 290 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 128 | 263 | 135 |
| lVar2 | (register, 0x4050, 8) | ? | — | 128 | 304 | 176 |
| lVar2 | (register, 0x4050, 8) | ? | — | 17 | 263 | 246 |
| pPed | (register, 0x4008, 8) | ? | — | 50 | 101 | 51 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 24 | 322 | 298 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 75 | 324 | 249 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| lVar4 | (unique, 0x23700, 8) | ? | — | 59 | 283 | 224 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 110 | 276 | 166 |
| lVar4 | (register, 0x4068, 8) | ? | — | 110 | 314 | 204 |
| lVar4 | (register, 0x4068, 8) | ? | — | 91 | 276 | 185 |
| lVar4 | (register, 0x4070, 8) | ? | — | 59 | 309 | 250 |
| lVar4 | (register, 0x4070, 8) | ? | — | 40 | 283 | 243 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| attractors | SArray<CPedAttractor_*> * | 1 |
| pPed | CPed * | 1 |
| this | CPedAttractorManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | 0x6a4114 | PTRADD@0x6a4114, INT_ADD@0x6a4170 |
| lVar4 | (register, 0x4068, 8) | 0x6a4158 | PTRADD@0x6a4158, INT_ADD@0x6a4164 |
| lVar4 | (register, 0x4070, 8) | 0x6a412c | PTRADD@0x6a412c, INT_ADD@0x6a4138 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 39

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a4100 | — |
| block_1 | BlockNode | B1 | 0x6a410c | — |
| block_2 | BlockNode | B2 | 0x6a4114 | — |
| block_3 | BlockNode | B3 | 0x6a4124 | — |
| block_4 | BlockNode | B4 | 0x6a412c | — |
| block_5 | BlockNode | B5 | 0x6a4184 | — |
| block_6 | BlockNode | B6 | 0x6a4138 | — |
| block_7 | BlockNode | B7 | 0x6a4144 | — |
| block_8 | BlockNode | B8 | 0x6a4150 | — |
| block_9 | BlockNode | B9 | 0x6a4158 | — |
| block_10 | BlockNode | B10 | 0x6a418c | — |
| block_11 | BlockNode | B11 | 0x6a4164 | — |
| block_12 | BlockNode | B12 | 0x6a4170 | — |
| block_13 | BlockNode | B13 | 0x6a417c | — |
| stmt_0 | StmtNode | load | 0x6a4100 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a4100 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x100000bf, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a4100 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a4100 | 3 |
| expr_7 | ExprNode | (unique, 0x100000bf, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a4108 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000c3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6a4108 | 5 |
| expr_11 | ExprNode | None (ram, 0x6a417c, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a4108 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c3, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6a410c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a410c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a4110 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6a4114 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a4114 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a4114 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_26 | StmtNode | load | 0x6a4118 | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a4118 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (unique, 0x100000c7, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a4118 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a4118 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a4118 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a4120 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000cb, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6a4120 | 19 |
| expr_39 | ExprNode | None (ram, 0x6a4144, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a4120 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cb, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6a4124 | 21 |
| expr_43 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a4124 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a4124 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a4128 | 24 |
| expr_49 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6a412c | 25 |
| expr_51 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a412c | 26 |
| expr_53 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a412c | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_56 | StmtNode | assignment | 0x6a4130 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6a4134 | 29 |
| expr_59 | ExprNode | None (ram, 0x6a4184, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a4138 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a4140 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6a4140 | 32 |
| expr_65 | ExprNode | None (ram, 0x6a412c, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6a4144 | 33 |
| expr_67 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a4144 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (unique, 0x100000cf, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a4144 | 35 |
| expr_71 | ExprNode | (unique, 0x10000077, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a4144 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a4144 | 37 |
| expr_75 | ExprNode | (unique, 0x100000cf, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a414c | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000d3, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6a414c | 39 |
| expr_79 | ExprNode | None (ram, 0x6a4170, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a414c | 40 |
| expr_81 | ExprNode | (unique, 0x100000d3, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_82 | StmtNode | load | 0x6a4150 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a4150 | 42 |
| expr_85 | ExprNode | (unique, 0x10000087, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a4150 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a4154 | 44 |
| expr_89 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6a4158 | 45 |
| expr_91 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a4158 | 46 |
| expr_93 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a4158 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8... | — | — |
| stmt_96 | StmtNode | assignment | 0x6a415c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6a4160 | 49 |
| expr_99 | ExprNode | None (ram, 0x6a418c, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a4164 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a416c | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6a416c | 52 |
| expr_105 | ExprNode | None (ram, 0x6a4158, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a4170 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a4178 | 54 |
| expr_109 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6a4178 | 55 |
| expr_111 | ExprNode | None (ram, 0x6a4114, 1), (unique, 0x2400, 1) | — | — |
| stmt_112 | StmtNode | return | 0x6a4180 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a4180 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | return | 0x6a4188 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a4188 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | return | 0x6a4190 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a4190 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a4100 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a4100 | (register, 0x4040, 8) = int_sext((unique, 0x100000bf, 4)) | (register, 0x4040, 8) | (unique, 0x100000bf, 4) | inferred |
| 2 | 0x6a4100 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 3 | 0x6a4100 | (unique, 0x100000bf, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000bf, 4) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x6a4108 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000c3, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000c3, 4) | inferred |
| 5 | 0x6a4108 | if ((unique, 0x2400, 1)) goto (ram, 0x6a417c, 1) |  | (ram, 0x6a417c, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x6a4108 | (unique, 0x100000c3, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000c3, 4) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x6a410c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6a410c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6a4110 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x6a4114 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x6a4114 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6a4114 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6a4118 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6a4118 | (register, 0x4060, 8) = int_sext((unique, 0x100000c7, 4)) | (register, 0x4060, 8) | (unique, 0x100000c7, 4) | inferred |
| 15 | 0x6a4118 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x1000004f, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6a4118 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8), (const, 0x4, 8) | inferred |
| 17 | 0x6a4118 | (unique, 0x100000c7, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000c7, 4) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x6a4120 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000cb, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000cb, 4) | inferred |
| 19 | 0x6a4120 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4144, 1) |  | (ram, 0x6a4144, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x6a4120 | (unique, 0x100000cb, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000cb, 4) | (unique, 0x4cd00, 4) | inferred |
| 21 | 0x6a4124 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6a4124 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x1000005f, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6a4124 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6a4128 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x6a412c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x6a412c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x6a412c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6a4130 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x6a4134 | if ((register, 0x108, 1)) goto (ram, 0x6a4184, 1) |  | (ram, 0x6a4184, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6a4138 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 31 | 0x6a4140 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 32 | 0x6a4140 | if ((unique, 0x2400, 1)) goto (ram, 0x6a412c, 1) |  | (ram, 0x6a412c, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x6a4144 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x6a4144 | (register, 0x4060, 8) = int_sext((unique, 0x100000cf, 4)) | (register, 0x4060, 8) | (unique, 0x100000cf, 4) | inferred |
| 35 | 0x6a4144 | (unique, 0x10000077, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000077, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 36 | 0x6a4144 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6a4144 | (unique, 0x100000cf, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000cf, 4) | (unique, 0x4cd00, 4) | inferred |
| 38 | 0x6a414c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000d3, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000d3, 4) | inferred |
| 39 | 0x6a414c | if ((unique, 0x2400, 1)) goto (ram, 0x6a4170, 1) |  | (ram, 0x6a4170, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x6a414c | (unique, 0x100000d3, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000d3, 4) | (unique, 0x4cd00, 4) | inferred |
| 41 | 0x6a4150 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6a4150 | (unique, 0x10000087, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000087, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 43 | 0x6a4150 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6a4154 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x6a4158 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x6a4158 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x6a4158 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6a415c | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 49 | 0x6a4160 | if ((register, 0x108, 1)) goto (ram, 0x6a418c, 1) |  | (ram, 0x6a418c, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6a4164 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 51 | 0x6a416c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 52 | 0x6a416c | if ((unique, 0x2400, 1)) goto (ram, 0x6a4158, 1) |  | (ram, 0x6a4158, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x6a4170 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 54 | 0x6a4178 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x6a4178 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4114, 1) |  | (ram, 0x6a4114, 1), (unique, 0x2400, 1) | inferred |
| 56 | 0x6a4180 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x6a4180 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x6a4188 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 59 | 0x6a4188 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x6a4190 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 61 | 0x6a4190 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4100\n0x6a4108"]
    BB1["Block 1\n0x6a410c\n0x6a4110"]
    BB2["Block 2\n0x6a4114\n0x6a4120"]
    BB3["Block 3\n0x6a4124\n0x6a4128"]
    BB4["Block 4\n0x6a412c\n0x6a4134"]
    BB5["Block 5\n0x6a4184\n0x6a4188"]
    BB6["Block 6\n0x6a4138\n0x6a4140"]
    BB7["Block 7\n0x6a4144\n0x6a414c"]
    BB8["Block 8\n0x6a4150\n0x6a4154"]
    BB9["Block 9\n0x6a4158\n0x6a4160"]
    BB10["Block 10\n0x6a418c\n0x6a4190"]
    BB11["Block 11\n0x6a4164\n0x6a416c"]
    BB12["Block 12\n0x6a4170\n0x6a4178"]
    BB13["Block 13\n0x6a417c\n0x6a4180"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a4100 | 0x6a4108 | 0 | 2 |
| 1 | 0x6a410c | 0x6a4110 | 1 | 1 |
| 2 | 0x6a4114 | 0x6a4120 | 2 | 2 |
| 3 | 0x6a4124 | 0x6a4128 | 1 | 1 |
| 4 | 0x6a412c | 0x6a4134 | 2 | 2 |
| 5 | 0x6a4184 | 0x6a4188 | 1 | 0 |
| 6 | 0x6a4138 | 0x6a4140 | 1 | 2 |
| 7 | 0x6a4144 | 0x6a414c | 2 | 2 |
| 8 | 0x6a4150 | 0x6a4154 | 1 | 1 |
| 9 | 0x6a4158 | 0x6a4160 | 2 | 2 |
| 10 | 0x6a418c | 0x6a4190 | 1 | 0 |
| 11 | 0x6a4164 | 0x6a416c | 1 | 2 |
| 12 | 0x6a4170 | 0x6a4178 | 2 | 2 |
| 13 | 0x6a417c | 0x6a4180 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4100\n0x6a410b"]
    BB1["Block 1\n0x6a410c\n0x6a4113"]
    BB2["Block 2\n0x6a4114\n0x6a4123"]
    BB3["Block 3\n0x6a4124\n0x6a412b"]
    BB4["Block 4\n0x6a412c\n0x6a4137"]
    BB5["Block 5\n0x6a4138\n0x6a4143"]
    BB6["Block 6\n0x6a4144\n0x6a414f"]
    BB7["Block 7\n0x6a4150\n0x6a4157"]
    BB8["Block 8\n0x6a4158\n0x6a4163"]
    BB9["Block 9\n0x6a4164\n0x6a416f"]
    BB10["Block 10\n0x6a4170\n0x6a417b"]
    BB11["Block 11\n0x6a417c\n0x6a4183"]
    BB12["Block 12\n0x6a4184\n0x6a418b"]
    BB13["Block 13\n0x6a418c\n0x6a4193"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a4100 | 0x6a410b | 3 |
| 1 | 0x6a410c | 0x6a4113 | 2 |
| 2 | 0x6a4114 | 0x6a4123 | 4 |
| 3 | 0x6a4124 | 0x6a412b | 2 |
| 4 | 0x6a412c | 0x6a4137 | 3 |
| 5 | 0x6a4138 | 0x6a4143 | 3 |
| 6 | 0x6a4144 | 0x6a414f | 3 |
| 7 | 0x6a4150 | 0x6a4157 | 2 |
| 8 | 0x6a4158 | 0x6a4163 | 3 |
| 9 | 0x6a4164 | 0x6a416f | 3 |
| 10 | 0x6a4170 | 0x6a417b | 3 |
| 11 | 0x6a417c | 0x6a4183 | 2 |
| 12 | 0x6a4184 | 0x6a418b | 2 |
| 13 | 0x6a418c | 0x6a4193 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | attractors | SArray<CPedAttractor_*> * |
| parameter | pPed | CPed * |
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
| `0x87d068` | — | — | INDIRECTION | No | Yes |
| `0x8e3758` | — | — | DATA | No | Yes |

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

