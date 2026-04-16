# Function: `BroadcastArrival`

> **Qualified Name:** `CPedAttractorManager::BroadcastArrival`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a2d40` |
| **Signature** | `bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x6a2d40` .. `0x6a2da7` |

## Function Metadata

**Comment:**

PedAttractor.cpp:837
DWARF DIE: d6c2a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a2d40
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BroadcastArrival @ 0x6a014c | CPedAttractor
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: SArray<CPedAttractor_*> * | SArray<CPedAttractor_*>
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:837
   DWARF DIE: d6c2a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed,
   CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors) */

bool __thiscall
CPedAttractorManager::BroadcastArrival
          (CPedAttractorManager *this,CPed *pPed,CPedAttractor *pInputAttractor,
          SArray<CPedAttractor_*> *attractors)

{
  CPedAttractor *this_00;
  CPedAttractor *pCVar1;
  long lVar2;
  CPedAttractor *pCVar3;
  
                    /* Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
  if (pInputAttractor == (CPedAttractor *)0x0) {
    return false;
  }
  if (0 < (int)attractors->numEntries) {
    lVar2 = 0;
    pCVar1 = (CPedAttractor *)0x0;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
      pCVar3 = attractors->dataPtr[lVar2];
      lVar2 = lVar2 + 1;
      this_00 = pCVar3;
      if (pCVar3 != pInputAttractor) {
        this_00 = pCVar1;
      }
    } while ((lVar2 < (int)attractors->numEntries) && (pCVar1 = this_00, pCVar3 != pInputAttractor))
    ;
    if (this_00 != (CPedAttractor *)0x0) {
      CPedAttractor::BroadcastArrival(this_00,pPed);
    }
    return this_00 != (CPedAttractor *)0x0;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a2d40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6a2d40` | **CBRANCH** | `` | `(ram, 0x6a2d98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6a2d44` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6a2d44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000069, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6a2d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a2d44` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 6 | `0x6a2d4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000006d, 4)` | Signed integer less-than (<) |
| 7 | `0x6a2d4c` | **CBRANCH** | `` | `(ram, 0x6a2da0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6a2d4c` | **CAST** | `(unique, 0x1000006d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 9 | `0x6a2d50` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6a2d50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a2d54` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6a2d58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x6a2d58` | **COPY** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x6a2d5c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x6a2d5c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000059, 8), (unique, 0x10000061, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6a2d5c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6a2d5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6a2d60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x6a2d64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6a2d68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6a2d68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000049, 8), (unique, 0x10000051, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6a2d68` | **COPY** | `(unique, 0x10000049, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 23 | `0x6a2d68` | **COPY** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x6a2d70` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 25 | `0x6a2d70` | **CBRANCH** | `` | `(ram, 0x6a2d7c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6a2d74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6a2d78` | **CBRANCH** | `` | `(ram, 0x6a2d5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6a2d78` | **COPY** | `(unique, 0x10000061, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 29 | `0x6a2d7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6a2d7c` | **CBRANCH** | `` | `(ram, 0x6a2d94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6a2d88` | **CALL** | `` | `(ram, 0x6a014c, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Direct function call |
| 32 | `0x6a2d94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x6a2d94` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x31600, 1)` | Direct copy/assignment of a value |
| 34 | `0x6a2d9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x6a2d9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x6a2da4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x6a2da4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4058, 8) | ? | — | 25 | 205 | 180 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 29 | 176 | 147 |
| lVar2 | (register, 0x4048, 8) | ? | — | 29 | 204 | 175 |
| lVar2 | (register, 0x4048, 8) | ? | — | 19 | 176 | 157 |
| pCVar1 | (unique, 0x10000059, 8) | ? | — | 162 | 207 | 45 |
| pCVar1 | (unique, 0x10000061, 8) | ? | — | 162 | 208 | 46 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 162 | 206 | 44 |
| pPed | (register, 0x4008, 8) | ? | — | 78 | 78 | 0 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 68 | 208 | 140 |
| this_00 | (unique, 0x10000049, 8) | ? | — | 111 | 205 | 94 |
| this_00 | (unique, 0x10000051, 8) | ? | — | 111 | 206 | 95 |
| attractors | (register, 0x4018, 8) | ? | — | 202 | 203 | 1 |
| pInputAttractor | (register, 0x4010, 8) | ? | — | 0 | 61 | 61 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| attractors | SArray<CPedAttractor_*> * | 1 |
| pInputAttractor | CPedAttractor * | 1 |
| this | CPedAttractorManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x6a2d5c | PTRADD@0x6a2d5c, INT_ADD@0x6a2d60 |
| pCVar1 | (register, 0x4000, 8) | 0x6a2d5c | COPY@0x6a2d68 |
| this_00 | (unique, 0x3b500, 8) | 0x6a2d68 | COPY@0x6a2d78, INT_NOTEQUAL@0x6a2d7c, CALL@0x6a2d88 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 32

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a2d40 | — |
| block_1 | BlockNode | B1 | 0x6a2d98 | — |
| block_2 | BlockNode | B2 | 0x6a2d44 | — |
| block_3 | BlockNode | B3 | 0x6a2da0 | — |
| block_4 | BlockNode | B4 | 0x6a2d50 | — |
| block_5 | BlockNode | B5 | 0x6a2d5c | — |
| block_6 | BlockNode | B6 | 0x6a2d68 | — |
| block_7 | BlockNode | B7 | 0x6a2d68 | — |
| block_8 | BlockNode | B8 | 0x6a2d74 | — |
| block_9 | BlockNode | B9 | 0x6a2d7c | — |
| block_10 | BlockNode | B10 | 0x6a2d80 | — |
| block_11 | BlockNode | B11 | 0x6a2d94 | — |
| stmt_0 | StmtNode | assignment | 0x6a2d40 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6a2d40 | 1 |
| expr_3 | ExprNode | None (ram, 0x6a2d98, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6a2d44 | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a2d44 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000069, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a2d44 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a2d44 | 5 |
| expr_11 | ExprNode | (unique, 0x10000069, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a2d4c | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000006d, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6a2d4c | 7 |
| expr_15 | ExprNode | None (ram, 0x6a2da0, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a2d4c | 8 |
| expr_17 | ExprNode | (unique, 0x1000006d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6a2d50 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a2d50 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a2d54 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a2d58 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a2d58 | 13 |
| expr_27 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6a2d5c | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a2d5c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x10000059, 8), (unique, 0x10000061, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a2d5c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a2d5c | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_36 | StmtNode | assignment | 0x6a2d60 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a2d64 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6a2d68 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a2d68 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000049, 8), (unique, 0x10000051, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a2d68 | 22 |
| expr_45 | ExprNode | (unique, 0x10000049, 8) (register, 0x4058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a2d68 | 23 |
| expr_47 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a2d70 | 24 |
| expr_49 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6a2d70 | 25 |
| expr_51 | ExprNode | None (ram, 0x6a2d7c, 1), (unique, 0x2200, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a2d74 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6a2d78 | 27 |
| expr_55 | ExprNode | None (ram, 0x6a2d5c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a2d78 | 28 |
| expr_57 | ExprNode | (unique, 0x10000061, 8) (unique, 0x3b500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a2d7c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6a2d7c | 30 |
| expr_61 | ExprNode | None (ram, 0x6a2d94, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6a2d88 | 31 |
| expr_63 | ExprNode | None (ram, 0x6a014c, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | return | 0x6a2d94 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a2d94 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | return | 0x6a2d9c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a2d9c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | return | 0x6a2da4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a2da4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a2d40 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6a2d40 | if ((unique, 0x31600, 1)) goto (ram, 0x6a2d98, 1) |  | (ram, 0x6a2d98, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6a2d44 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6a2d44 | (register, 0x4040, 8) = int_sext((unique, 0x10000069, 4)) | (register, 0x4040, 8) | (unique, 0x10000069, 4) | inferred |
| 4 | 0x6a2d44 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 5 | 0x6a2d44 | (unique, 0x10000069, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000069, 4) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x6a2d4c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000006d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000006d, 4) | inferred |
| 7 | 0x6a2d4c | if ((unique, 0x2400, 1)) goto (ram, 0x6a2da0, 1) |  | (ram, 0x6a2da0, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x6a2d4c | (unique, 0x1000006d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000006d, 4) | (unique, 0x4cd00, 4) | inferred |
| 9 | 0x6a2d50 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6a2d50 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6a2d54 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6a2d58 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x6a2d58 | (unique, 0x10000059, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x6a2d5c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x6a2d5c | (register, 0x4000, 8) = phi((unique, 0x10000059, 8), (unique, 0x10000061, 8)) | (register, 0x4000, 8) | (unique, 0x10000059, 8), (unique, 0x10000061, 8) | inferred |
| 16 | 0x6a2d5c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x6a2d5c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6a2d60 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 19 | 0x6a2d64 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 20 | 0x6a2d68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6a2d68 | (unique, 0x3b500, 8) = phi((unique, 0x10000049, 8), (unique, 0x10000051, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000049, 8), (unique, 0x10000051, 8) | inferred |
| 22 | 0x6a2d68 | (unique, 0x10000049, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000049, 8) | (register, 0x4058, 8) | inferred |
| 23 | 0x6a2d68 | (unique, 0x10000051, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x6a2d70 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x6a2d70 | if ((unique, 0x2200, 1)) goto (ram, 0x6a2d7c, 1) |  | (ram, 0x6a2d7c, 1), (unique, 0x2200, 1) | inferred |
| 26 | 0x6a2d74 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 27 | 0x6a2d78 | if ((register, 0x108, 1)) goto (ram, 0x6a2d5c, 1) |  | (ram, 0x6a2d5c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6a2d78 | (unique, 0x10000061, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000061, 8) | (unique, 0x3b500, 8) | inferred |
| 29 | 0x6a2d7c | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6a2d7c | if ((unique, 0x31600, 1)) goto (ram, 0x6a2d94, 1) |  | (ram, 0x6a2d94, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x6a2d88 | (ram, 0x6a014c, 8)((unique, 0x3b500, 8), (register, 0x4008, 8)) |  | (ram, 0x6a014c, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x6a2d94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x6a2d94 | (register, 0x4000, 1) = copy((unique, 0x31600, 1)) | (register, 0x4000, 1) | (unique, 0x31600, 1) | inferred |
| 34 | 0x6a2d9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x6a2d9c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x6a2da4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x6a2da4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6a2d40\n0x6a2d40"]
    BB1["Block 1\n0x6a2d98\n0x6a2d9c"]
    BB2["Block 2\n0x6a2d44\n0x6a2d4c"]
    BB3["Block 3\n0x6a2da0\n0x6a2da4"]
    BB4["Block 4\n0x6a2d50\n0x6a2d58"]
    BB5["Block 5\n0x6a2d5c\n0x6a2d68"]
    BB6["Block 6\n0x6a2d68\n0x6a2d68"]
    BB7["Block 7\n0x6a2d68\n0x6a2d70"]
    BB8["Block 8\n0x6a2d74\n0x6a2d78"]
    BB9["Block 9\n0x6a2d7c\n0x6a2d7c"]
    BB10["Block 10\n0x6a2d80\n0x6a2d90"]
    BB11["Block 11\n0x6a2d94\n0x6a2d94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a2d40 | 0x6a2d40 | 0 | 2 |
| 1 | 0x6a2d98 | 0x6a2d9c | 1 | 0 |
| 2 | 0x6a2d44 | 0x6a2d4c | 1 | 2 |
| 3 | 0x6a2da0 | 0x6a2da4 | 1 | 0 |
| 4 | 0x6a2d50 | 0x6a2d58 | 1 | 1 |
| 5 | 0x6a2d5c | 0x6a2d68 | 2 | 2 |
| 6 | 0x6a2d68 | 0x6a2d68 | 1 | 1 |
| 7 | 0x6a2d68 | 0x6a2d70 | 2 | 2 |
| 8 | 0x6a2d74 | 0x6a2d78 | 1 | 2 |
| 9 | 0x6a2d7c | 0x6a2d7c | 2 | 2 |
| 10 | 0x6a2d80 | 0x6a2d90 | 1 | 1 |
| 11 | 0x6a2d94 | 0x6a2d94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6a2d40\n0x6a2d43"]
    BB1["Block 1\n0x6a2d44\n0x6a2d4f"]
    BB2["Block 2\n0x6a2d50\n0x6a2d5b"]
    BB3["Block 3\n0x6a2d5c\n0x6a2d73"]
    BB4["Block 4\n0x6a2d74\n0x6a2d7b"]
    BB5["Block 5\n0x6a2d7c\n0x6a2d7f"]
    BB6["Block 6\n0x6a2d80\n0x6a2d93"]
    BB7["Block 7\n0x6a2d94\n0x6a2d97"]
    BB8["Block 8\n0x6a2d98\n0x6a2d9f"]
    BB9["Block 9\n0x6a2da0\n0x6a2da7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a2d40 | 0x6a2d43 | 1 |
| 1 | 0x6a2d44 | 0x6a2d4f | 3 |
| 2 | 0x6a2d50 | 0x6a2d5b | 3 |
| 3 | 0x6a2d5c | 0x6a2d73 | 6 |
| 4 | 0x6a2d74 | 0x6a2d7b | 2 |
| 5 | 0x6a2d7c | 0x6a2d7f | 1 |
| 6 | 0x6a2d80 | 0x6a2d93 | 5 |
| 7 | 0x6a2d94 | 0x6a2d97 | 1 |
| 8 | 0x6a2d98 | 0x6a2d9f | 2 |
| 9 | 0x6a2da0 | 0x6a2da7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | attractors | SArray<CPedAttractor_*> * |
| parameter | pInputAttractor | CPedAttractor * |
| parameter | this | CPedAttractorManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a014c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BroadcastArrival["BroadcastArrival"]
    BroadcastArrival_callee["BroadcastArrival"]
    BroadcastArrival -->|"call"| BroadcastArrival_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BroadcastArrival` | `CPedAttractor` | `0x6a014c` | `0x6a2d88` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d018` | — | — | INDIRECTION | No | Yes |
| `0x8e3600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6a2d98` | CPedAttractorManager::BroadcastArrival | CPedAttractorManager::BroadcastArrival | CPedAttractorManager | CONDITIONAL_JUMP | No | Yes |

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

