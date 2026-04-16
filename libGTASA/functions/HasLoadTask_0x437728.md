# Function: `HasLoadTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x437728` |
| **Signature** | `bool HasLoadTask(ZIPFile * zip, int bank, int sound, int intoSlot)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x437728` .. `0x4377d7` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:247
DWARF DIE: 259a49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x437728
 * Signature: bool HasLoadTask(ZIPFile * zip, int bank, int sound, int intoSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * TYPE: ulong | ulong
 * TYPE: LoadTask * | LoadTask
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* AEMP3BankLoader.cpp:247
   DWARF DIE: 259a49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool HasLoadTask(ZIPFile *zip,int bank,int sound,int intoSlot)

{
  ulong uVar1;
  LoadTask *pLVar2;
  bool bVar3;
  
                    /* Unresolved local var: bool found@[???] */
  OS_MutexObtain(loaderMutex);
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(OSArray<LoadTask_*> * this) */
  if (loaderTasks.numEntries != 0) {
    uVar1 = 0;
    bVar3 = true;
    do {
      pLVar2 = loaderTasks.dataPtr[uVar1];
      if (((pLVar2->fromZIP == zip) && (pLVar2->bankId == bank)) &&
         ((pLVar2->soundId == -1 || (pLVar2->soundId == sound)))) goto LAB_004377b8;
      uVar1 = uVar1 + 1;
    } while (uVar1 < loaderTasks.numEntries);
  }
  bVar3 = false;
LAB_004377b8:
  OS_MutexRelease(loaderMutex);
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x437758` | **CALL** | `` | `(ram, 0x31d690, 8), (ram, 0x9be368, 8)` | Direct function call |
| 1 | `0x437758` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x437758` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x437758` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x437764` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be34c, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x437768` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be34c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x437768` | **CBRANCH** | `` | `(ram, 0x4377b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x437770` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x437774` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x437778` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x437778` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x437778` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be350, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x43777c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x43777c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x437780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 15 | `0x437784` | **CBRANCH** | `` | `(ram, 0x4377a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x437788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x437788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x43778c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 19 | `0x437790` | **CBRANCH** | `` | `(ram, 0x4377a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x437794` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x437794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x437798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 23 | `0x43779c` | **CBRANCH** | `` | `(ram, 0x4377b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4377a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 25 | `0x4377a4` | **CBRANCH** | `` | `(ram, 0x4377b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4377a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x4377ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 28 | `0x4377b0` | **CBRANCH** | `` | `(ram, 0x437778, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4377b4` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x4377b8` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4377bc` | **CALL** | `` | `(ram, 0x31c310, 8), (ram, 0x9be368, 8)` | Direct function call |
| 32 | `0x4377bc` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4377bc` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4377bc` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4377d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x4377d4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 37 | `0x4377d4` | **COPY** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4)` | Direct copy/assignment of a value |
| 38 | `0x4377d4` | **COPY** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8)` | Direct copy/assignment of a value |
| 39 | `0x4377d4` | **COPY** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x23700, 8) | ? | — | 110 | 285 | 175 |
| uVar1 | (register, 0x4050, 8) | ? | — | 110 | 356 | 246 |
| uVar1 | (register, 0x4050, 8) | ? | — | 49 | 285 | 236 |
| pLVar2 | (register, 0x4058, 8) | ? | — | 55 | 359 | 304 |
| zip | (register, 0x4000, 8) | ? | — | 62 | 62 | 0 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 261 | 346 | 85 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 344 | 346 | 2 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 345 | 346 | 1 |
| bank | (register, 0x4008, 4) | ? | — | 76 | 76 | 0 |
| sound | (register, 0x4010, 4) | ? | — | 101 | 101 | 0 |
| intoSlot | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| zip | ZIPFile * | 1 |
| bank | int | 1 |
| sound | int | 1 |
| intoSlot | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4050, 8) | 0x437778 | PTRADD@0x437778, INT_ADD@0x4377a8 |
| bVar3 | (register, 0x40b0, 1) | 0x4377b8 | COPY@0x4377d4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 22

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x437728 | — |
| block_1 | BlockNode | B1 | 0x43776c | — |
| block_2 | BlockNode | B2 | 0x437778 | — |
| block_3 | BlockNode | B3 | 0x437788 | — |
| block_4 | BlockNode | B4 | 0x437794 | — |
| block_5 | BlockNode | B5 | 0x4377a0 | — |
| block_6 | BlockNode | B6 | 0x4377a8 | — |
| block_7 | BlockNode | B7 | 0x4377b4 | — |
| block_8 | BlockNode | B8 | 0x4377b8 | — |
| stmt_0 | StmtNode | call | 0x437758 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d690, 8), (ram, 0x9be368, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x437758 | 1 |
| expr_3 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x437758 | 2 |
| expr_5 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x437758 | 3 |
| expr_7 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x437764 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0x9be34c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x437768 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be34c, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x437768 | 6 |
| expr_13 | ExprNode | None (ram, 0x4377b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x437770 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x437774 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | load | 0x437778 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x437778 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x437778 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be350, 8), (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x43777c | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43777c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x437780 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x437784 | 15 |
| expr_31 | ExprNode | None (ram, 0x4377a8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x437788 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x437788 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43778c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x437790 | 19 |
| expr_39 | ExprNode | None (ram, 0x4377a8, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x437794 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x437794 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x1c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x437798 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x43779c | 23 |
| expr_47 | ExprNode | None (ram, 0x4377b8, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4377a0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4377a4 | 25 |
| expr_51 | ExprNode | None (ram, 0x4377b8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4377a8 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4377ac | 27 |
| expr_55 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4377b0 | 28 |
| expr_57 | ExprNode | None (ram, 0x437778, 1), (register, 0x105, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4377b4 | 29 |
| expr_59 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4377b8 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (register, 0x40b0, 1), (register... | — | — |
| stmt_62 | StmtNode | call | 0x4377bc | 31 |
| expr_63 | ExprNode | None (ram, 0x31c310, 8), (ram, 0x9be368, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4377bc | 32 |
| expr_65 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x82, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4377bc | 33 |
| expr_67 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x82, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4377bc | 34 |
| expr_69 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x82, 4) | — | — |
| stmt_70 | StmtNode | return | 0x4377d4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4377d4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (register, 0x40b0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4377d4 | 37 |
| expr_75 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4377d4 | 38 |
| expr_77 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4377d4 | 39 |
| expr_79 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x437758 | (ram, 0x31d690, 8)((ram, 0x9be368, 8)) |  | (ram, 0x31d690, 8), (ram, 0x9be368, 8) | inferred |
| 1 | 0x437758 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x26, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x26, 4) | inferred |
| 2 | 0x437758 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x26, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x26, 4) | inferred |
| 3 | 0x437758 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x26, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x26, 4) | inferred |
| 4 | 0x437764 | (register, 0x4040, 8) = int_zext((ram, 0x9be34c, 4)) | (register, 0x4040, 8) | (ram, 0x9be34c, 4) | inferred |
| 5 | 0x437768 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be34c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be34c, 4), (const, 0x0, 4) | inferred |
| 6 | 0x437768 | if ((unique, 0x31500, 1)) goto (ram, 0x4377b4, 1) |  | (ram, 0x4377b4, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x437770 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x437774 | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x437778 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x437778 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x437778 | (unique, 0xe300, 8) = ptradd((ram, 0x9be350, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be350, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 12 | 0x43777c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x43777c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 14 | 0x437780 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x437784 | if ((register, 0x108, 1)) goto (ram, 0x4377a8, 1) |  | (ram, 0x4377a8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x437788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x437788 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 18 | 0x43778c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 19 | 0x437790 | if ((register, 0x108, 1)) goto (ram, 0x4377a8, 1) |  | (ram, 0x4377a8, 1), (register, 0x108, 1) | inferred |
| 20 | 0x437794 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x437794 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1c, 8) | inferred |
| 22 | 0x437798 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 23 | 0x43779c | if ((register, 0x108, 1)) goto (ram, 0x4377b8, 1) |  | (ram, 0x4377b8, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4377a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 25 | 0x4377a4 | if ((register, 0x108, 1)) goto (ram, 0x4377b8, 1) |  | (ram, 0x4377b8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4377a8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 27 | 0x4377ac | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 28 | 0x4377b0 | if ((register, 0x105, 1)) goto (ram, 0x437778, 1) |  | (ram, 0x437778, 1), (register, 0x105, 1) | inferred |
| 29 | 0x4377b4 | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x4377b8 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1) | inferred |
| 31 | 0x4377bc | (ram, 0x31c310, 8)((ram, 0x9be368, 8)) |  | (ram, 0x31c310, 8), (ram, 0x9be368, 8) | inferred |
| 32 | 0x4377bc | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x82, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x82, 4) | inferred |
| 33 | 0x4377bc | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x82, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x82, 4) | inferred |
| 34 | 0x4377bc | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x82, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x82, 4) | inferred |
| 35 | 0x4377d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x4377d4 | (register, 0x4000, 1) = copy((register, 0x40b0, 1)) | (register, 0x4000, 1) | (register, 0x40b0, 1) | inferred |
| 37 | 0x4377d4 | (ram, 0x9be34c, 4) = copy((ram, 0x9be34c, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4) | inferred |
| 38 | 0x4377d4 | (ram, 0x9be350, 8) = copy((ram, 0x9be350, 8)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8) | inferred |
| 39 | 0x4377d4 | (ram, 0x9be368, 8) = copy((ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x437728\n0x437768"]
    BB1["Block 1\n0x43776c\n0x437774"]
    BB2["Block 2\n0x437778\n0x437784"]
    BB3["Block 3\n0x437788\n0x437790"]
    BB4["Block 4\n0x437794\n0x43779c"]
    BB5["Block 5\n0x4377a0\n0x4377a4"]
    BB6["Block 6\n0x4377a8\n0x4377b0"]
    BB7["Block 7\n0x4377b4\n0x4377b4"]
    BB8["Block 8\n0x4377b8\n0x4377d4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x437728 | 0x437768 | 0 | 2 |
| 1 | 0x43776c | 0x437774 | 1 | 1 |
| 2 | 0x437778 | 0x437784 | 2 | 2 |
| 3 | 0x437788 | 0x437790 | 1 | 2 |
| 4 | 0x437794 | 0x43779c | 1 | 2 |
| 5 | 0x4377a0 | 0x4377a4 | 1 | 2 |
| 6 | 0x4377a8 | 0x4377b0 | 3 | 2 |
| 7 | 0x4377b4 | 0x4377b4 | 2 | 1 |
| 8 | 0x4377b8 | 0x4377d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x437728\n0x43776b"]
    BB1["Block 1\n0x43776c\n0x437777"]
    BB2["Block 2\n0x437778\n0x437787"]
    BB3["Block 3\n0x437788\n0x437793"]
    BB4["Block 4\n0x437794\n0x43779f"]
    BB5["Block 5\n0x4377a0\n0x4377a7"]
    BB6["Block 6\n0x4377a8\n0x4377b3"]
    BB7["Block 7\n0x4377b4\n0x4377b7"]
    BB8["Block 8\n0x4377b8\n0x4377d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x437728 | 0x43776b | 17 |
| 1 | 0x43776c | 0x437777 | 3 |
| 2 | 0x437778 | 0x437787 | 4 |
| 3 | 0x437788 | 0x437793 | 3 |
| 4 | 0x437794 | 0x43779f | 3 |
| 5 | 0x4377a0 | 0x4377a7 | 2 |
| 6 | 0x4377a8 | 0x4377b3 | 3 |
| 7 | 0x4377b4 | 0x4377b7 | 1 |
| 8 | 0x4377b8 | 0x4377d7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | zip | ZIPFile * |
| parameter | bank | int |
| parameter | sound | int |
| parameter | intoSlot | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasLoadTask["HasLoadTask"]
    OS_MutexObtain_callee["OS_MutexObtain"]
    HasLoadTask -->|"call"| OS_MutexObtain_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    HasLoadTask -->|"call"| OS_MutexRelease_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x437758` | No | Yes | OS_MutexObtain |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x4377bc` | No | Yes | OS_MutexRelease |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86de68` | — | — | INDIRECTION | No | Yes |
| `0x8a4b50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | HasLoadTask | — | WRITE | Yes | Yes |
