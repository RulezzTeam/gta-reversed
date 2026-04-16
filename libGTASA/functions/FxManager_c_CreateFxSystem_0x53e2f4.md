# Function: `CreateFxSystem`

> **Qualified Name:** `FxManager_c::CreateFxSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e2f4` |
| **Signature** | `FxSystem_c * CreateFxSystem(FxManager_c * this, char * bpName, RwMatrix * offsetMat, RwMatrix * parentMat, bool8 forceCreation)` |
| **Return Type** | `FxSystem_c *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x53e2f4` .. `0x53e3a7` |

## Function Metadata

**Comment:**

fxManager.cpp:597
DWARF DIE: 783bcc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: FxSystem_c * CreateFxSystem(FxManager_c * this, char * bpName, RwMatrix * offsetMat, RwMatrix * parentMat, bool8 forceCreation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e2f4
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: FxSystem_c * CreateFxSystem(FxManager_c * this, char * bpName, RwMatrix * offsetMat, RwMatrix * parentMat, bool8 forceCreation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: CreateFxSystem @ 0x53e3a8 | FxManager_c
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: char * | char
 * TYPE: RwMatrix * | RwMatrix
 */

/* fxManager.cpp:597
   DWARF DIE: 783bcc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: FxSystem_c * CreateFxSystem(FxManager_c * this, char * bpName, RwMatrix
   * offsetMat, RwMatrix * parentMat, bool8 forceCreation) */

FxSystem_c * __thiscall
FxManager_c::CreateFxSystem
          (FxManager_c *this,char *bpName,RwMatrix *offsetMat,RwMatrix *parentMat,
          bool8 forceCreation)

{
  long lVar1;
  uint32 uVar2;
  FxSystem_c *pFVar3;
  FxSystemBP_c *fxSysBPPtr;
  char acStack_c8 [128];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline FxSystemBP_c * FindFxSystemBP(FxManager_c * this, char * name)
                       Unresolved local var: char[128] txt@[DW_OP_breg31(sp): +8]
                       Unresolved local var: uint32 hashKey@[???] */
  uVar2 = CKeyGen::GetUppercaseKey(bpName);
  for (fxSysBPPtr = (FxSystemBP_c *)(this->m_fxSystemBPList).m_head;
      fxSysBPPtr != (FxSystemBP_c *)0x0;
      fxSysBPPtr = (FxSystemBP_c *)(fxSysBPPtr->super_ListItem_c).m_next) {
    if (uVar2 == fxSysBPPtr->m_hashName) goto LAB_0053e368;
  }
  sprintf(acStack_c8,"Cannot Find Fx System Blueprint - %s",bpName);
  fxSysBPPtr = (FxSystemBP_c *)0x0;
LAB_0053e368:
  pFVar3 = CreateFxSystem(this,fxSysBPPtr,offsetMat,parentMat,forceCreation);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pFVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e30c` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x53e310` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x53e310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x53e310` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 4 | `0x53e330` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x53e330` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x53e334` | **LOAD** | `(unique, 0x1000009c, 8)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 7 | `0x53e334` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53e334` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53e334` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 10 | `0x53e338` | **INT_NOTEQUAL** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x53e338` | **CBRANCH** | `` | `(ram, 0x53e350, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 12 | `0x53e338` | **MULTIEQUAL** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x53e33c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x53e33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53e340` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 16 | `0x53e344` | **CBRANCH** | `` | `(ram, 0x53e368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x53e348` | **LOAD** | `(unique, 0x100000a4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x53e348` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53e348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53e348` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 21 | `0x53e358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53e360` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000054, 8), (r...` | Direct function call |
| 23 | `0x53e360` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x53e360` | **COPY** | `(unique, 0x10000054, 8)` | `(const, 0x84476c, 8)` | Direct copy/assignment of a value |
| 25 | `0x53e364` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x53e368` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000042, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x53e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x53e378` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x53e3a8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 29 | `0x53e378` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x53e37c` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 31 | `0x53e37c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x53e37c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 33 | `0x53e384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 34 | `0x53e388` | **CBRANCH** | `` | `(ram, 0x53e3a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x53e3a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x53e3a4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 37 | `0x53e3a4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 38 | `0x53e3a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| forceCreation | (register, 0x4020, 1) | ? | — | 91 | 91 | 0 |
| uVar2 | (register, 0x4000, 4) | ? | — | 45 | 57 | 12 |
| lVar1 | (unique, 0x10000024, 8) | ? | — | 33 | 155 | 122 |
| fxSysBPPtr | (unique, 0x10000042, 8) | ? | — | 48 | 354 | 306 |
| fxSysBPPtr | (register, 0x4008, 8) | ? | — | 91 | 253 | 162 |
| fxSysBPPtr | (register, 0x4008, 8) | ? | — | 85 | 253 | 168 |
| fxSysBPPtr | (register, 0x4008, 8) | ? | — | 347 | 360 | 13 |
| fxSysBPPtr | (register, 0x4008, 8) | ? | — | 347 | 361 | 14 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 300 | 266 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 300 | 304 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 301 | 304 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 302 | 304 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 100 | 303 | 203 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 303 | 303 | 0 |
| pFVar3 | (register, 0x4000, 8) | ? | — | 91 | 139 | 48 |
| this | (register, 0x4000, 8) | ? | — | 91 | 352 | 261 |
| bpName | (register, 0x4008, 8) | ? | — | 45 | 84 | 39 |
| parentMat | (register, 0x4018, 8) | ? | — | 91 | 91 | 0 |
| offsetMat | (register, 0x4010, 8) | ? | — | 91 | 91 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| forceCreation | typedef bool8 uchar | 1 |
| this | FxManager_c * | 1 |
| bpName | char * | 1 |
| parentMat | RwMatrix * | 1 |
| offsetMat | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFVar3 | FxSystem_c * | (register, 0x4000, 8) |
| this | FxManager_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fxSysBPPtr | (unique, 0x10000042, 8) | 0x53e338 | INT_NOTEQUAL@0x53e338, PTRSUB@0x53e33c, PTRSUB@0x53e348, MULTIEQUAL@0x53e368 |
| fxSysBPPtr | (register, 0x4008, 8) | 0x53e368 | CALL@0x53e378 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x53e368 | INDIRECT@0x53e378 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 40

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e2f4 | — |
| block_1 | BlockNode | B1 | 0x53e338 | — |
| block_2 | BlockNode | B2 | 0x53e33c | — |
| block_3 | BlockNode | B3 | 0x53e348 | — |
| block_4 | BlockNode | B4 | 0x53e350 | — |
| block_5 | BlockNode | B5 | 0x53e368 | — |
| block_6 | BlockNode | B6 | 0x53e38c | — |
| block_7 | BlockNode | B7 | 0x53e3a4 | — |
| stmt_0 | StmtNode | call | 0x53e30c | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x53e310 | 1 |
| expr_3 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x53e310 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53e310 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000094, 8) | — | — |
| stmt_8 | StmtNode | call | 0x53e330 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53e330 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | load | 0x53e334 | 6 |
| expr_13 | ExprNode | (unique, 0x1000009c, 8) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53e334 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53e334 | 8 |
| expr_17 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53e334 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53e338 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x53e338 | 11 |
| expr_23 | ExprNode | None (ram, 0x53e350, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x53e338 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x53e33c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53e33c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53e340 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x53e344 | 16 |
| expr_33 | ExprNode | None (ram, 0x53e368, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x53e348 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a4, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53e348 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53e348 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53e348 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53e358 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_44 | StmtNode | call | 0x53e360 | 22 |
| expr_45 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000054, 8), (regi... | — | — |
| stmt_46 | StmtNode | assignment | 0x53e360 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53e360 | 24 |
| expr_49 | ExprNode | (unique, 0x10000054, 8) (const, 0x84476c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53e364 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53e368 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (unique, 0x10000042, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53e368 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | call | 0x53e378 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x53e3a8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x53e378 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53e37c | 30 |
| expr_61 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | load | 0x53e37c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53e37c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53e384 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x53e388 | 34 |
| expr_69 | ExprNode | None (ram, 0x53e3a4, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | return | 0x53e3a0 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | call | 0x53e3a4 | 36 |
| expr_73 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_74 | StmtNode | return | 0x53e3a4 | 37 |
| expr_75 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x53e3a4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e30c | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x53e310 | (unique, 0x10000094, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x10000094, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x53e310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x53e310 | (unique, 0xc200, 8) = cast((unique, 0x10000094, 8)) | (unique, 0xc200, 8) | (unique, 0x10000094, 8) | inferred |
| 4 | 0x53e330 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x53e330 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x2d, 4) | inferred |
| 6 | 0x53e334 | (unique, 0x1000009c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009c, 8) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 7 | 0x53e334 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x53e334 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53e334 | (register, 0x4008, 8) = cast((unique, 0x1000009c, 8)) | (register, 0x4008, 8) | (unique, 0x1000009c, 8) | inferred |
| 10 | 0x53e338 | (unique, 0x1000004a, 1) = int_notequal((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 1) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 11 | 0x53e338 | if ((unique, 0x1000004a, 1)) goto (ram, 0x53e350, 1) |  | (ram, 0x53e350, 1), (unique, 0x1000004a, 1) | inferred |
| 12 | 0x53e338 | (unique, 0x10000042, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x53e33c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x53e33c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x10, 8) | inferred |
| 15 | 0x53e340 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x53e344 | if ((register, 0x108, 1)) goto (ram, 0x53e368, 1) |  | (ram, 0x53e368, 1), (register, 0x108, 1) | inferred |
| 17 | 0x53e348 | (unique, 0x100000a4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000a4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x53e348 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 19 | 0x53e348 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 20 | 0x53e348 | (register, 0x4008, 8) = cast((unique, 0x100000a4, 8)) | (register, 0x4008, 8) | (unique, 0x100000a4, 8) | inferred |
| 21 | 0x53e358 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 22 | 0x53e360 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000054, 8), (register, 0x4008, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000054, 8), ... | inferred |
| 23 | 0x53e360 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | inferred |
| 24 | 0x53e360 | (unique, 0x10000054, 8) = copy((const, 0x84476c, 8)) | (unique, 0x10000054, 8) | (const, 0x84476c, 8) | inferred |
| 25 | 0x53e364 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x53e368 | (register, 0x4008, 8) = phi((unique, 0x10000042, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x10000042, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x53e368 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 28 | 0x53e378 | (register, 0x4000, 8) = (ram, 0x53e3a8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x53e3a8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 29 | 0x53e378 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5b, 4) | inferred |
| 30 | 0x53e37c | (unique, 0x100000ac, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000ac, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 31 | 0x53e37c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x53e37c | (unique, 0xc200, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8) | inferred |
| 33 | 0x53e384 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 34 | 0x53e388 | if ((register, 0x108, 1)) goto (ram, 0x53e3a4, 1) |  | (ram, 0x53e3a4, 1), (register, 0x108, 1) | inferred |
| 35 | 0x53e3a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x53e3a4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 37 | 0x53e3a4 | return  |  | (const, 0x1, 4) | inferred |
| 38 | 0x53e3a4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x53e2f4\n0x53e338"]
    BB1["Block 1\n0x53e338\n0x53e338"]
    BB2["Block 2\n0x53e33c\n0x53e344"]
    BB3["Block 3\n0x53e348\n0x53e34c"]
    BB4["Block 4\n0x53e350\n0x53e364"]
    BB5["Block 5\n0x53e368\n0x53e388"]
    BB6["Block 6\n0x53e38c\n0x53e3a0"]
    BB7["Block 7\n0x53e3a4\n0x53e3a4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e2f4 | 0x53e338 | 0 | 1 |
| 1 | 0x53e338 | 0x53e338 | 2 | 2 |
| 2 | 0x53e33c | 0x53e344 | 1 | 2 |
| 3 | 0x53e348 | 0x53e34c | 1 | 1 |
| 4 | 0x53e350 | 0x53e364 | 1 | 1 |
| 5 | 0x53e368 | 0x53e388 | 2 | 2 |
| 6 | 0x53e38c | 0x53e3a0 | 1 | 0 |
| 7 | 0x53e3a4 | 0x53e3a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x53e2f4\n0x53e33b"]
    BB1["Block 1\n0x53e33c\n0x53e347"]
    BB2["Block 2\n0x53e348\n0x53e34f"]
    BB3["Block 3\n0x53e350\n0x53e35f"]
    BB4["Block 4\n0x53e360\n0x53e367"]
    BB5["Block 5\n0x53e368\n0x53e38b"]
    BB6["Block 6\n0x53e38c\n0x53e3a3"]
    BB7["Block 7\n0x53e3a4\n0x53e3a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e2f4 | 0x53e33b | 18 |
| 1 | 0x53e33c | 0x53e347 | 3 |
| 2 | 0x53e348 | 0x53e34f | 2 |
| 3 | 0x53e350 | 0x53e35f | 4 |
| 4 | 0x53e360 | 0x53e367 | 2 |
| 5 | 0x53e368 | 0x53e38b | 9 |
| 6 | 0x53e38c | 0x53e3a3 | 6 |
| 7 | 0x53e3a4 | 0x53e3a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | forceCreation | typedef bool8 uchar |
| parameter | this | FxManager_c * |
| parameter | bpName | char * |
| parameter | parentMat | RwMatrix * |
| parameter | offsetMat | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x53e3a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    CreateFxSystem["CreateFxSystem"]
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> CreateFxSystem
    None_callee[""]
    CreateFxSystem -->|"call"| None_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    CreateFxSystem -->|"call"| GetUppercaseKey_callee
    sprintf_callee["sprintf"]
    CreateFxSystem -->|"call"| sprintf_callee
    CreateFxSystem_callee["CreateFxSystem"]
    CreateFxSystem -->|"call"| CreateFxSystem_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CreateFxSystem -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x3314e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x53e30c` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x53e330` | No | Yes | GetUppercaseKey |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x53e360` | No | Yes | sprintf |
| `CreateFxSystem` | `FxManager_c` | `0x53e3a8` | `0x53e378` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x53e3a4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b20` | — | — | DATA | No | Yes |
| `0x3314ec` | FxManager_c::CreateFxSystem | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873cc0` | — | — | INDIRECTION | No | Yes |
| `0x8bd980` | — | — | DATA | No | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

