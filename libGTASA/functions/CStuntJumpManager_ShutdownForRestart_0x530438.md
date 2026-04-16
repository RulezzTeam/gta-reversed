# Function: `ShutdownForRestart`

> **Qualified Name:** `CStuntJumpManager::ShutdownForRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530438` |
| **Signature** | `void ShutdownForRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStuntJumpManager` |
| **Class** | `CStuntJumpManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x530438` .. `0x5304cf` |

## Function Metadata

**Comment:**

stuntjump.cpp:127
DWARF DIE: 7528e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530438
 * Qualified namespace: CStuntJumpManager
 * Class / struct (namespace): CStuntJumpManager
 * Signature: void ShutdownForRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CStuntJumpPool * | CStuntJumpPool
 */

/* stuntjump.cpp:127
   DWARF DIE: 7528e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStuntJumpManager::ShutdownForRestart(void)

{
  CStuntJumpPool *pCVar1;
  long lVar2;
  
  pCVar1 = mp_poolStuntJumps;
                    /* Begin: inline void Empty(CPool<CStuntJump,_CStuntJump> * this)
                       Unresolved local var: Int32 C@[???] */
  if (0 < mp_poolStuntJumps->m_nSize) {
    lVar2 = 0;
    do {
                    /* Begin: inline void SetIsFree(CPool<CStuntJump,_CStuntJump> * this, int32
                       index, bool bIsFree) */
      pCVar1->m_aFlags[lVar2] = pCVar1->m_aFlags[lVar2] | 0x80;
                    /* Begin: inline void SetReference(CPool<CStuntJump,_CStuntJump> * this, int32
                       index, int32 nReference) */
      pCVar1->m_aFlags[lVar2] = pCVar1->m_aFlags[lVar2] & 0x80;
      lVar2 = lVar2 + 1;
    } while (lVar2 < pCVar1->m_nSize);
  }
  mp_Active = (CStuntJump *)0x0;
  m_bHitReward = false;
  m_iTimer = 0;
  m_jumpState = JUMP_INACTIVE;
  m_iNumJumps = 0;
  m_iNumCompleted = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530438` | **COPY** | `(unique, 0x1000002d, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 1 | `0x530444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x530444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xb058a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53044c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x53044c` | **CBRANCH** | `` | `(ram, 0x530484, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x530450` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x530454` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x530454` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x530454` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x530454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x530458` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x530458` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x53045c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 13 | `0x530460` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x530460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 15 | `0x530460` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x530464` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x530464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x530468` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x530468` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x53046c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 21 | `0x530470` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x530470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 23 | `0x530470` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x530474` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x530474` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x530474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x530478` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x530480` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 29 | `0x530480` | **CBRANCH** | `` | `(ram, 0x530454, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x530484` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5304b4` | **COPY** | `(ram, 0xb058b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x5304b8` | **COPY** | `(ram, 0xb058b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x5304bc` | **COPY** | `(ram, 0xb058bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x5304c0` | **COPY** | `(ram, 0xb058c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x5304c4` | **COPY** | `(ram, 0xb058c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x5304c8` | **COPY** | `(ram, 0xb058c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x5304cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x5304cc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 39 | `0x5304cc` | **COPY** | `(ram, 0xb058b0, 8)` | `(ram, 0xb058b0, 8)` | Direct copy/assignment of a value |
| 40 | `0x5304cc` | **COPY** | `(ram, 0xb058b9, 1)` | `(ram, 0xb058b9, 1)` | Direct copy/assignment of a value |
| 41 | `0x5304cc` | **COPY** | `(ram, 0xb058bc, 4)` | `(ram, 0xb058bc, 4)` | Direct copy/assignment of a value |
| 42 | `0x5304cc` | **COPY** | `(ram, 0xb058c0, 4)` | `(ram, 0xb058c0, 4)` | Direct copy/assignment of a value |
| 43 | `0x5304cc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 44 | `0x5304cc` | **COPY** | `(ram, 0xb058c8, 4)` | `(ram, 0xb058c8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 59 | 164 | 105 |
| lVar2 | (register, 0x4048, 8) | ? | — | 26 | 164 | 138 |
| lVar2 | (register, 0x4048, 8) | ? | — | 20 | 164 | 144 |
| pCVar1 | (unique, 0x1000002d, 8) | ? | — | 227 | 230 | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x530454 | PTRADD@0x530458, PTRADD@0x530460, PTRADD@0x530468, PTRADD@0x530470, INT_ADD@0x530478 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530438 | — |
| block_1 | BlockNode | B1 | 0x530450 | — |
| block_2 | BlockNode | B2 | 0x530454 | — |
| block_3 | BlockNode | B3 | 0x530484 | — |
| stmt_0 | StmtNode | assignment | 0x530438 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002d, 8) (ram, 0xb058a8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x530444 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x530444 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xb058a8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53044c | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x53044c | 4 |
| expr_9 | ExprNode | None (ram, 0x530484, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x530450 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x530454 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x530454 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x530454 | 8 |
| expr_17 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x530454 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002d, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x530458 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | load | 0x530458 | 11 |
| expr_23 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53045c | 12 |
| expr_25 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x530460 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_28 | StmtNode | store | 0x530460 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x530460 | 15 |
| expr_31 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | load | 0x530464 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x530464 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002d, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x530468 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | load | 0x530468 | 19 |
| expr_39 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53046c | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x530470 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_44 | StmtNode | store | 0x530470 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x530470 | 23 |
| expr_47 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x34, 4) | — | — |
| stmt_48 | StmtNode | load | 0x530474 | 24 |
| expr_49 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x530474 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x530474 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002d, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x530478 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x530480 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x530480 | 29 |
| expr_59 | ExprNode | None (ram, 0x530454, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x530484 | 30 |
| expr_61 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5304b4 | 31 |
| expr_63 | ExprNode | (ram, 0xb058b0, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5304b8 | 32 |
| expr_65 | ExprNode | (ram, 0xb058b9, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5304bc | 33 |
| expr_67 | ExprNode | (ram, 0xb058bc, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5304c0 | 34 |
| expr_69 | ExprNode | (ram, 0xb058c0, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5304c4 | 35 |
| expr_71 | ExprNode | (ram, 0xb058c4, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5304c8 | 36 |
| expr_73 | ExprNode | (ram, 0xb058c8, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | return | 0x5304cc | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5304cc | 38 |
| expr_77 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5304cc | 39 |
| expr_79 | ExprNode | (ram, 0xb058b0, 8) (ram, 0xb058b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5304cc | 40 |
| expr_81 | ExprNode | (ram, 0xb058b9, 1) (ram, 0xb058b9, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5304cc | 41 |
| expr_83 | ExprNode | (ram, 0xb058bc, 4) (ram, 0xb058bc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5304cc | 42 |
| expr_85 | ExprNode | (ram, 0xb058c0, 4) (ram, 0xb058c0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5304cc | 43 |
| expr_87 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5304cc | 44 |
| expr_89 | ExprNode | (ram, 0xb058c8, 4) (ram, 0xb058c8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530438 | (unique, 0x1000002d, 8) = copy((ram, 0xb058a8, 8)) | (unique, 0x1000002d, 8) | (ram, 0xb058a8, 8) | inferred |
| 1 | 0x530444 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x530444 | (unique, 0xc000, 8) = ptrsub((ram, 0xb058a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xb058a8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x53044c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x53044c | if ((unique, 0x2400, 1)) goto (ram, 0x530484, 1) |  | (ram, 0x530484, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x530450 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x530454 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x530454 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x530454 | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 9 | 0x530454 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002d, 8), (const, 0x8, 8) | inferred |
| 10 | 0x530458 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 11 | 0x530458 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x53045c | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 13 | 0x530460 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 14 | 0x530460 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 15 | 0x530460 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x24, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x24, 4) | inferred |
| 16 | 0x530464 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x530464 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002d, 8), (const, 0x8, 8) | inferred |
| 18 | 0x530468 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 19 | 0x530468 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x53046c | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 21 | 0x530470 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 22 | 0x530470 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 23 | 0x530470 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x34, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x34, 4) | inferred |
| 24 | 0x530474 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x530474 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 26 | 0x530474 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002d, 8), (const, 0x10, 8) | inferred |
| 27 | 0x530478 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 28 | 0x530480 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 29 | 0x530480 | if ((unique, 0x2400, 1)) goto (ram, 0x530454, 1) |  | (ram, 0x530454, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x530484 | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 31 | 0x5304b4 | (ram, 0xb058b0, 8) = copy((const, 0x0, 8)) | (ram, 0xb058b0, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x5304b8 | (ram, 0xb058b9, 1) = copy((const, 0x0, 1)) | (ram, 0xb058b9, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x5304bc | (ram, 0xb058bc, 4) = copy((const, 0x0, 4)) | (ram, 0xb058bc, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x5304c0 | (ram, 0xb058c0, 4) = copy((const, 0x0, 4)) | (ram, 0xb058c0, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x5304c4 | (ram, 0xb058c4, 4) = copy((const, 0x0, 4)) | (ram, 0xb058c4, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x5304c8 | (ram, 0xb058c8, 4) = copy((const, 0x0, 4)) | (ram, 0xb058c8, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x5304cc | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x5304cc | (ram, 0xb058a8, 8) = copy((ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8) | inferred |
| 39 | 0x5304cc | (ram, 0xb058b0, 8) = copy((ram, 0xb058b0, 8)) | (ram, 0xb058b0, 8) | (ram, 0xb058b0, 8) | inferred |
| 40 | 0x5304cc | (ram, 0xb058b9, 1) = copy((ram, 0xb058b9, 1)) | (ram, 0xb058b9, 1) | (ram, 0xb058b9, 1) | inferred |
| 41 | 0x5304cc | (ram, 0xb058bc, 4) = copy((ram, 0xb058bc, 4)) | (ram, 0xb058bc, 4) | (ram, 0xb058bc, 4) | inferred |
| 42 | 0x5304cc | (ram, 0xb058c0, 4) = copy((ram, 0xb058c0, 4)) | (ram, 0xb058c0, 4) | (ram, 0xb058c0, 4) | inferred |
| 43 | 0x5304cc | (ram, 0xb058c4, 4) = copy((ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4) | inferred |
| 44 | 0x5304cc | (ram, 0xb058c8, 4) = copy((ram, 0xb058c8, 4)) | (ram, 0xb058c8, 4) | (ram, 0xb058c8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x530438\n0x53044c"]
    BB1["Block 1\n0x530450\n0x530450"]
    BB2["Block 2\n0x530454\n0x530480"]
    BB3["Block 3\n0x530484\n0x5304cc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530438 | 0x53044c | 0 | 2 |
| 1 | 0x530450 | 0x530450 | 1 | 1 |
| 2 | 0x530454 | 0x530480 | 2 | 2 |
| 3 | 0x530484 | 0x5304cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x530438\n0x53044f"]
    BB1["Block 1\n0x530450\n0x530453"]
    BB2["Block 2\n0x530454\n0x530483"]
    BB3["Block 3\n0x530484\n0x5304cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530438 | 0x53044f | 6 |
| 1 | 0x530450 | 0x530453 | 1 |
| 2 | 0x530454 | 0x530483 | 12 |
| 3 | 0x530484 | 0x5304cf | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownForRestart["ShutdownForRestart"]
    ShutdownForRestart_caller["ShutdownForRestart"]
    ShutdownForRestart_caller --> ShutdownForRestart
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownForRestart` | `CStuntJumpManager` | `0x31ae50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e7d8` | — | — | DATA | No | Yes |
| `0x31ae5c` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | COMPUTED_CALL | Yes | Yes |
| `0x873310` | — | — | INDIRECTION | No | Yes |
| `0x8bb360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | DATA | Yes | Yes |

## Class Context: `CStuntJumpManager`

```mermaid
classDiagram
    class CStuntJumpManager {
        undefined ?
        ShutdownForRestart()
        Save()
        AddOne()
        Load()
        Update()
    }
    note "No inheritance relations found"
```

