# Function: `Process`

> **Qualified Name:** `CTheCarGenerators::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790560` |
| **Signature** | `void Process(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheCarGenerators` |
| **Class** | `CTheCarGenerators` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x790560` .. `0x7905fb` |

## Function Metadata

**Comment:**

cargen.cpp:839
DWARF DIE: 112152d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790560
 * Qualified namespace: CTheCarGenerators
 * Class / struct (namespace): CTheCarGenerators
 * Signature: void Process(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerTrain @ 0x31f990 | (global)
 * CALLEE: Process @ 0x790100 | CCarGenerator
 * TYPE: CCarGenerator * | CCarGenerator
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cargen.cpp:839
   DWARF DIE: 112152d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheCarGenerators::Process(void)

{
  byte bVar1;
  CVehicle *pCVar2;
  CCarGenerator *this;
  long lVar3;
  
                    /* Unresolved local var: Int32 i@[???] */
  pCVar2 = FindPlayerTrain(-1);
                    /* Begin: inline bool IsCutsceneProcessing(void) */
  if ((pCVar2 == (CVehicle *)0x0) && (CCutsceneMgr::ms_cutsceneProcessing == false)) {
    bVar1 = 0;
    if (ProcessCounter != '\x03') {
      bVar1 = ProcessCounter + 1;
    }
    lVar3 = (ulong)bVar1 - 4;
    this = CarGeneratorArray + bVar1;
    ProcessCounter = bVar1;
    do {
      if (this->m_used != '\0') {
        CCarGenerator::Process(this);
      }
      lVar3 = lVar3 + 4;
      this = this + 4;
    } while (lVar3 < 0x1f0);
    if (GenerateEvenIfPlayerIsCloseCounter != '\0') {
      GenerateEvenIfPlayerIsCloseCounter = GenerateEvenIfPlayerIsCloseCounter + 0xff;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790570` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f990, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x790570` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x790570` | **INDIRECT** | `(ram, 0xda6634, 1)` | `(ram, 0xda6634, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x790570` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x790574` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x790574` | **CBRANCH** | `` | `(ram, 0x7905f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x790584` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xca8926, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x790584` | **CBRANCH** | `` | `(ram, 0x7905f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7905a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xda6634, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 9 | `0x7905a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7905a4` | **INT_ADD** | `(unique, 0x3c500, 1)` | `(ram, 0xda6634, 1), (const, 0x1, 1)` | Integer addition |
| 11 | `0x7905a4` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(unique, 0x3c500, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7905a4` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x7905ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3c500, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x7905b0` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 15 | `0x7905b4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xda27b0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7905b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7905b4` | **COPY** | `(unique, 0x10000051, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 18 | `0x7905b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x7905b8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7905b8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7905b8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7905b8` | **MULTIEQUAL** | `(ram, 0xda6634, 1)` | `(unique, 0x10000051, 1), (ram, 0xda6634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7905b8` | **MULTIEQUAL** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (ram, 0xda6635, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7905b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7905bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x7905bc` | **CBRANCH** | `` | `(ram, 0x7905c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7905c4` | **CALL** | `` | `(ram, 0x790100, 8), (register, 0x4098, 8)` | Direct function call |
| 28 | `0x7905c4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7905c4` | **INDIRECT** | `(ram, 0xda6634, 1)` | `(ram, 0xda6634, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7905c4` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7905c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x7905c8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7905c8` | **MULTIEQUAL** | `(ram, 0xda6634, 1)` | `(ram, 0xda6634, 1), (ram, 0xda6634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7905c8` | **MULTIEQUAL** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (ram, 0xda6635, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7905d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7905d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x1f0, 8)` | Signed integer less-than (<) |
| 37 | `0x7905d4` | **CBRANCH** | `` | `(ram, 0x7905b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7905e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xda6635, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x7905e4` | **CBRANCH** | `` | `(ram, 0x7905f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7905e8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(ram, 0xda6635, 1), (const, 0xff, 1)` | Integer addition |
| 41 | `0x7905f0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7905f0` | **MULTIEQUAL** | `(ram, 0xda6634, 1)` | `(ram, 0xda6634, 1), (ram, 0xda6634, 1), (ram, 0xda6634, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7905f0` | **MULTIEQUAL** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7905f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x7905f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 46 | `0x7905f8` | **COPY** | `(ram, 0xda6634, 1)` | `(ram, 0xda6634, 1)` | Direct copy/assignment of a value |
| 47 | `0x7905f8` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 258 | 324 | 66 |
| this | (unique, 0x24100, 8) | ? | — | 258 | 322 | 64 |
| this | (register, 0x4098, 8) | ? | — | 83 | 324 | 241 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 87 | 260 | 173 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 87 | 260 | 173 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 67 | 260 | 193 |
| bVar1 | (unique, 0x3c500, 1) | ? | — | 66 | 325 | 259 |
| bVar1 | (unique, 0x3c500, 1) | ? | — | 297 | 299 | 2 |
| bVar1 | (unique, 0x3c500, 1) | ? | — | 296 | 297 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 21 | 22 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x7905b8 | PTRSUB@0x7905b8, CALL@0x7905c4, PTRADD@0x7905d0 |
| lVar3 | (register, 0x40a0, 8) | 0x7905b8 | INT_ADD@0x7905c8 |
| bVar1 | (unique, 0x3c500, 1) | 0x7905a4 | INT_ZEXT@0x7905ac, COPY@0x7905b4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790560 | — |
| block_1 | BlockNode | B1 | 0x790578 | — |
| block_2 | BlockNode | B2 | 0x790588 | — |
| block_3 | BlockNode | B3 | 0x7905a4 | — |
| block_4 | BlockNode | B4 | 0x7905a4 | — |
| block_5 | BlockNode | B5 | 0x7905b8 | — |
| block_6 | BlockNode | B6 | 0x7905c0 | — |
| block_7 | BlockNode | B7 | 0x7905c8 | — |
| block_8 | BlockNode | B8 | 0x7905d8 | — |
| block_9 | BlockNode | B9 | 0x7905e8 | — |
| block_10 | BlockNode | B10 | 0x7905f0 | — |
| stmt_0 | StmtNode | call | 0x790570 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f990, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x790570 | 1 |
| expr_3 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x790570 | 2 |
| expr_5 | ExprNode | (ram, 0xda6634, 1) (ram, 0xda6634, 1), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x790570 | 3 |
| expr_7 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x790574 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x790574 | 5 |
| expr_11 | ExprNode | None (ram, 0x7905f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x790584 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (ram, 0xca8926, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x790584 | 7 |
| expr_15 | ExprNode | None (ram, 0x7905f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7905a0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xda6634, 1), (const, 0x3, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7905a4 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7905a4 | 10 |
| expr_21 | ExprNode | (unique, 0x3c500, 1) (ram, 0xda6634, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7905a4 | 11 |
| expr_23 | ExprNode | (unique, 0x3c500, 1) (unique, 0x3c500, 1), (unique, 0x3c500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7905a4 | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7905ac | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x3c500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7905b0 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7905b4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xda27b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7905b4 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000031, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x7905b4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000051, 1) (unique, 0x3c500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7905b8 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7905b8 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7905b8 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7905b8 | 21 |
| expr_43 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7905b8 | 22 |
| expr_45 | ExprNode | (ram, 0xda6634, 1) (unique, 0x10000051, 1), (ram, 0xda6634, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7905b8 | 23 |
| expr_47 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (ram, 0xda6635, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7905b8 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x1d, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7905bc | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x7905bc | 26 |
| expr_53 | ExprNode | None (ram, 0x7905c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | call | 0x7905c4 | 27 |
| expr_55 | ExprNode | None (ram, 0x790100, 8), (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7905c4 | 28 |
| expr_57 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7905c4 | 29 |
| expr_59 | ExprNode | (ram, 0xda6634, 1) (ram, 0xda6634, 1), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7905c4 | 30 |
| expr_61 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7905c8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7905c8 | 32 |
| expr_65 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7905c8 | 33 |
| expr_67 | ExprNode | (ram, 0xda6634, 1) (ram, 0xda6634, 1), (ram, 0xda6634, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7905c8 | 34 |
| expr_69 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (ram, 0xda6635, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7905d0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7905d4 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x1f0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7905d4 | 37 |
| expr_75 | ExprNode | None (ram, 0x7905b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7905e4 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (ram, 0xda6635, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x7905e4 | 39 |
| expr_79 | ExprNode | None (ram, 0x7905f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7905e8 | 40 |
| expr_81 | ExprNode | (unique, 0x74700, 1) (ram, 0xda6635, 1), (const, 0xff, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7905f0 | 41 |
| expr_83 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)... | — | — |
| stmt_84 | StmtNode | assignment | 0x7905f0 | 42 |
| expr_85 | ExprNode | (ram, 0xda6634, 1) (ram, 0xda6634, 1), (ram, 0xda6634, 1), (ram, 0xda6634, 1)... | — | — |
| stmt_86 | StmtNode | assignment | 0x7905f0 | 43 |
| expr_87 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1)... | — | — |
| stmt_88 | StmtNode | return | 0x7905f8 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7905f8 | 45 |
| expr_91 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7905f8 | 46 |
| expr_93 | ExprNode | (ram, 0xda6634, 1) (ram, 0xda6634, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7905f8 | 47 |
| expr_95 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790570 | (register, 0x4000, 8) = (ram, 0x31f990, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x31f990, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x790570 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x15, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x15, 4) | inferred |
| 2 | 0x790570 | (ram, 0xda6634, 1) = indirect((ram, 0xda6634, 1), (const, 0x15, 4)) | (ram, 0xda6634, 1) | (ram, 0xda6634, 1), (const, 0x15, 4) | inferred |
| 3 | 0x790570 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x15, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x15, 4) | inferred |
| 4 | 0x790574 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x790574 | if ((unique, 0x31400, 1)) goto (ram, 0x7905f0, 1) |  | (ram, 0x7905f0, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x790584 | (unique, 0x31300, 1) = int_equal((ram, 0xca8926, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xca8926, 1), (const, 0x0, 1) | inferred |
| 7 | 0x790584 | if ((unique, 0x31300, 1)) goto (ram, 0x7905f0, 1) |  | (ram, 0x7905f0, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x7905a0 | (register, 0x108, 1) = int_notequal((ram, 0xda6634, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (ram, 0xda6634, 1), (const, 0x3, 1) | inferred |
| 9 | 0x7905a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7905a4 | (unique, 0x3c500, 1) = (ram, 0xda6634, 1) + (const, 0x1, 1) | (unique, 0x3c500, 1) | (ram, 0xda6634, 1), (const, 0x1, 1) | exact |
| 11 | 0x7905a4 | (unique, 0x3c500, 1) = phi((unique, 0x3c500, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (unique, 0x3c500, 1), (unique, 0x3c500, 1) | inferred |
| 12 | 0x7905a4 | (unique, 0x3c500, 1) = copy((const, 0x0, 1)) | (unique, 0x3c500, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x7905ac | (register, 0x4040, 8) = int_zext((unique, 0x3c500, 1)) | (register, 0x4040, 8) | (unique, 0x3c500, 1) | inferred |
| 14 | 0x7905b0 | (register, 0x40a0, 8) = (register, 0x4040, 8) - (const, 0x4, 8) | (register, 0x40a0, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 15 | 0x7905b4 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xda27b0, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xda27b0, 8) | inferred |
| 16 | 0x7905b4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 17 | 0x7905b4 | (unique, 0x10000051, 1) = copy((unique, 0x3c500, 1)) | (unique, 0x10000051, 1) | (unique, 0x3c500, 1) | inferred |
| 18 | 0x7905b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x7905b8 | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x7905b8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x7905b8 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 22 | 0x7905b8 | (ram, 0xda6634, 1) = phi((unique, 0x10000051, 1), (ram, 0xda6634, 1)) | (ram, 0xda6634, 1) | (unique, 0x10000051, 1), (ram, 0xda6634, 1) | inferred |
| 23 | 0x7905b8 | (ram, 0xda6635, 1) = phi((ram, 0xda6635, 1), (ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (ram, 0xda6635, 1) | inferred |
| 24 | 0x7905b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x1d, 8) | inferred |
| 25 | 0x7905bc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x7905bc | if ((unique, 0x31500, 1)) goto (ram, 0x7905c8, 1) |  | (ram, 0x7905c8, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x7905c4 | (ram, 0x790100, 8)((register, 0x4098, 8)) |  | (ram, 0x790100, 8), (register, 0x4098, 8) | inferred |
| 28 | 0x7905c4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x53, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x53, 4) | inferred |
| 29 | 0x7905c4 | (ram, 0xda6634, 1) = indirect((ram, 0xda6634, 1), (const, 0x53, 4)) | (ram, 0xda6634, 1) | (ram, 0xda6634, 1), (const, 0x53, 4) | inferred |
| 30 | 0x7905c4 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x53, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x53, 4) | inferred |
| 31 | 0x7905c8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | exact |
| 32 | 0x7905c8 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 33 | 0x7905c8 | (ram, 0xda6634, 1) = phi((ram, 0xda6634, 1), (ram, 0xda6634, 1)) | (ram, 0xda6634, 1) | (ram, 0xda6634, 1), (ram, 0xda6634, 1) | inferred |
| 34 | 0x7905c8 | (ram, 0xda6635, 1) = phi((ram, 0xda6635, 1), (ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (ram, 0xda6635, 1) | inferred |
| 35 | 0x7905d0 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 36 | 0x7905d4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x1f0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x1f0, 8) | inferred |
| 37 | 0x7905d4 | if ((unique, 0x2400, 1)) goto (ram, 0x7905b8, 1) |  | (ram, 0x7905b8, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x7905e4 | (unique, 0x31500, 1) = int_notequal((ram, 0xda6635, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xda6635, 1), (const, 0x0, 1) | inferred |
| 39 | 0x7905e4 | if ((unique, 0x31500, 1)) goto (ram, 0x7905f0, 1) |  | (ram, 0x7905f0, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x7905e8 | (unique, 0x74700, 1) = (ram, 0xda6635, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (ram, 0xda6635, 1), (const, 0xff, 1) | exact |
| 41 | 0x7905f0 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0... | inferred |
| 42 | 0x7905f0 | (ram, 0xda6634, 1) = phi((ram, 0xda6634, 1), (ram, 0xda6634, 1), (ram, 0xda6634, 1), (ram, 0xda6634, 1)) | (ram, 0xda6634, 1) | (ram, 0xda6634, 1), (ram, 0xda6634, 1), (ram, 0xda6634, 1), (ram, 0... | inferred |
| 43 | 0x7905f0 | (ram, 0xda6635, 1) = phi((ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (unique, 0x74700, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (unique... | inferred |
| 44 | 0x7905f8 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x7905f8 | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 46 | 0x7905f8 | (ram, 0xda6634, 1) = copy((ram, 0xda6634, 1)) | (ram, 0xda6634, 1) | (ram, 0xda6634, 1) | inferred |
| 47 | 0x7905f8 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x790560\n0x790574"]
    BB1["Block 1\n0x790578\n0x790584"]
    BB2["Block 2\n0x790588\n0x7905a4"]
    BB3["Block 3\n0x7905a4\n0x7905a4"]
    BB4["Block 4\n0x7905a4\n0x7905b4"]
    BB5["Block 5\n0x7905b8\n0x7905bc"]
    BB6["Block 6\n0x7905c0\n0x7905c4"]
    BB7["Block 7\n0x7905c8\n0x7905d4"]
    BB8["Block 8\n0x7905d8\n0x7905e4"]
    BB9["Block 9\n0x7905e8\n0x7905ec"]
    BB10["Block 10\n0x7905f0\n0x7905f8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790560 | 0x790574 | 0 | 2 |
| 1 | 0x790578 | 0x790584 | 1 | 2 |
| 2 | 0x790588 | 0x7905a4 | 1 | 2 |
| 3 | 0x7905a4 | 0x7905a4 | 1 | 1 |
| 4 | 0x7905a4 | 0x7905b4 | 2 | 1 |
| 5 | 0x7905b8 | 0x7905bc | 2 | 2 |
| 6 | 0x7905c0 | 0x7905c4 | 1 | 1 |
| 7 | 0x7905c8 | 0x7905d4 | 2 | 2 |
| 8 | 0x7905d8 | 0x7905e4 | 1 | 2 |
| 9 | 0x7905e8 | 0x7905ec | 1 | 1 |
| 10 | 0x7905f0 | 0x7905f8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x790560\n0x790577"]
    BB1["Block 1\n0x790578\n0x790587"]
    BB2["Block 2\n0x790588\n0x7905b7"]
    BB3["Block 3\n0x7905b8\n0x7905bf"]
    BB4["Block 4\n0x7905c0\n0x7905c7"]
    BB5["Block 5\n0x7905c8\n0x7905d7"]
    BB6["Block 6\n0x7905d8\n0x7905e7"]
    BB7["Block 7\n0x7905e8\n0x7905ef"]
    BB8["Block 8\n0x7905f0\n0x7905fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790560 | 0x790577 | 6 |
| 1 | 0x790578 | 0x790587 | 4 |
| 2 | 0x790588 | 0x7905b7 | 12 |
| 3 | 0x7905b8 | 0x7905bf | 2 |
| 4 | 0x7905c0 | 0x7905c7 | 2 |
| 5 | 0x7905c8 | 0x7905d7 | 4 |
| 6 | 0x7905d8 | 0x7905e7 | 4 |
| 7 | 0x7905e8 | 0x7905ef | 2 |
| 8 | 0x7905f0 | 0x7905fb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f990, 8) |
| call_arg | callee: (ram, 0x790100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    FindPlayerTrain_callee["FindPlayerTrain"]
    Process -->|"call"| FindPlayerTrain_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CTheCarGenerators` | `0x31dca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerTrain` | `—` | `0x31f990` | `0x790570` | No | Yes | FindPlayerTrain |
| `Process` | `CCarGenerator` | `0x790100` | `0x7905c4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff00` | — | — | DATA | No | Yes |
| `0x31dcac` | CTheCarGenerators::Process | CTheCarGenerators | COMPUTED_CALL | Yes | Yes |
| `0x885058` | — | — | INDIRECTION | No | Yes |
| `0x9048b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTheCarGenerators::Process | CTheCarGenerators | WRITE | Yes | Yes |

## Class Context: `CTheCarGenerators`

```mermaid
classDiagram
    class CTheCarGenerators {
        undefined ?
        Load()
        Save()
        Init()
        Process()
        CreateCarGenerator()
    }
    note "No inheritance relations found"
```

