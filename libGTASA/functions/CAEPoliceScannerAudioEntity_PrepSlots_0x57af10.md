# Function: `PrepSlots`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::PrepSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57af10` |
| **Signature** | `void PrepSlots(CAEPoliceScannerAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x57af10` .. `0x57afb7` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:1412
DWARF DIE: 8d7808
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PrepSlots(CAEPoliceScannerAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57af10
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void PrepSlots(CAEPoliceScannerAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEPoliceScannerAudioEntity * | CAEPoliceScannerAudioEntity
 */

/* AEPoliceScannerAudioEntity.cpp:1412
   DWARF DIE: 8d7808
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PrepSlots(CAEPoliceScannerAudioEntity * this) */

void __thiscall CAEPoliceScannerAudioEntity::PrepSlots(CAEPoliceScannerAudioEntity *this)

{
                    /* Unresolved local var: Int16 i@[???] */
  if (s_pCurrentSlots != (tScannerSlot *)0x0) {
    if (s_pCurrentSlots->BankID < 0) {
      s_SlotState[0] = 1;
    }
    else {
      s_SlotState[0] = (ushort)s_pCurrentSlots->SoundID >> 0xf;
    }
    if (s_pCurrentSlots[1].BankID < 0) {
      s_SlotState[1] = 1;
    }
    else {
      s_SlotState[1] = (ushort)s_pCurrentSlots[1].SoundID >> 0xf;
    }
    if (s_pCurrentSlots[2].BankID < 0) {
      s_SlotState[2] = 1;
    }
    else {
      s_SlotState[2] = (ushort)s_pCurrentSlots[2].SoundID >> 0xf;
    }
    if (s_pCurrentSlots[3].BankID < 0) {
      s_SlotState[3] = 1;
    }
    else {
      s_SlotState[3] = (ushort)s_pCurrentSlots[3].SoundID >> 0xf;
    }
    if (s_pCurrentSlots[4].BankID < 0) {
      s_SlotState[4] = 1;
    }
    else {
      s_SlotState[4] = (ushort)s_pCurrentSlots[4].SoundID >> 0xf;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57af1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcab9d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x57af1c` | **CBRANCH** | `` | `(ram, 0x57afb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57af20` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 3 | `0x57af20` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(ram, 0xcab9d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x57af24` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 5 | `0x57af24` | **CBRANCH** | `` | `(ram, 0x57af34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x57af28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x57af28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xcab9d8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x57af2c` | **INT_RIGHT** | `(unique, 0x1000002c, 2)` | `(unique, 0x100000ff, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x57af2c` | **CAST** | `(unique, 0x100000ff, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 10 | `0x57af30` | **BRANCH** | `` | `(ram, 0x57af38, 1)` | Unconditional jump to target address |
| 11 | `0x57af34` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 12 | `0x57af38` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x1000002c, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x57af44` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 14 | `0x57af44` | **PTRADD** | `(unique, 0xbe00, 8)` | `(ram, 0xcab9d8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x57af44` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x57af48` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 17 | `0x57af48` | **CBRANCH** | `` | `(ram, 0x57af58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x57af4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x57af4c` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(ram, 0xcab9d8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x57af4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x57af50` | **INT_RIGHT** | `(unique, 0x10000032, 2)` | `(unique, 0x10000101, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x57af50` | **CAST** | `(unique, 0x10000101, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 23 | `0x57af54` | **BRANCH** | `` | `(ram, 0x57af5c, 1)` | Unconditional jump to target address |
| 24 | `0x57af58` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 25 | `0x57af5c` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x10000032, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x57af60` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 27 | `0x57af60` | **PTRADD** | `(unique, 0xbe00, 8)` | `(ram, 0xcab9d8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x57af60` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x57af64` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 30 | `0x57af64` | **CBRANCH** | `` | `(ram, 0x57af74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x57af68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x57af68` | **PTRADD** | `(unique, 0x100000af, 8)` | `(ram, 0xcab9d8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x57af68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000af, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x57af6c` | **INT_RIGHT** | `(unique, 0x10000040, 2)` | `(unique, 0x10000103, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x57af6c` | **CAST** | `(unique, 0x10000103, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 36 | `0x57af70` | **BRANCH** | `` | `(ram, 0x57af78, 1)` | Unconditional jump to target address |
| 37 | `0x57af74` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 38 | `0x57af78` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x10000040, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x57af7c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 40 | `0x57af7c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(ram, 0xcab9d8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x57af7c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x57af80` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 43 | `0x57af80` | **CBRANCH** | `` | `(ram, 0x57af90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x57af84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x57af84` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(ram, 0xcab9d8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x57af84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cf, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x57af88` | **INT_RIGHT** | `(unique, 0x1000004e, 2)` | `(unique, 0x10000105, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x57af88` | **CAST** | `(unique, 0x10000105, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 49 | `0x57af8c` | **BRANCH** | `` | `(ram, 0x57af94, 1)` | Unconditional jump to target address |
| 50 | `0x57af90` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 51 | `0x57af94` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x1000004e, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x57af98` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 53 | `0x57af98` | **PTRADD** | `(unique, 0xbe00, 8)` | `(ram, 0xcab9d8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x57af98` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x57af9c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 56 | `0x57af9c` | **CBRANCH** | `` | `(ram, 0x57afac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x57afa0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x57afa0` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(ram, 0xcab9d8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x57afa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ef, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x57afa4` | **INT_RIGHT** | `(unique, 0x1000005c, 2)` | `(unique, 0x10000107, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x57afa4` | **CAST** | `(unique, 0x10000107, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 62 | `0x57afa8` | **BRANCH** | `` | `(ram, 0x57afb0, 1)` | Unconditional jump to target address |
| 63 | `0x57afac` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 64 | `0x57afb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x57afb4` | **COPY** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2)` | Direct copy/assignment of a value |
| 66 | `0x57afb4` | **MULTIEQUAL** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (register, 0x4050, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x57afb4` | **COPY** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2)` | Direct copy/assignment of a value |
| 68 | `0x57afb4` | **MULTIEQUAL** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (register, 0x4050, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x57afb4` | **COPY** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2)` | Direct copy/assignment of a value |
| 70 | `0x57afb4` | **MULTIEQUAL** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (register, 0x4050, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x57afb4` | **COPY** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2)` | Direct copy/assignment of a value |
| 72 | `0x57afb4` | **MULTIEQUAL** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (register, 0x4050, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x57afb4` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 74 | `0x57afb4` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (unique, 0x1000005c, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x57afb4` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPoliceScannerAudioEntity * | 1 |

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57af10 | — |
| block_1 | BlockNode | B1 | 0x57af20 | — |
| block_2 | BlockNode | B2 | 0x57af34 | — |
| block_3 | BlockNode | B3 | 0x57af28 | — |
| block_4 | BlockNode | B4 | 0x57af38 | — |
| block_5 | BlockNode | B5 | 0x57af58 | — |
| block_6 | BlockNode | B6 | 0x57af4c | — |
| block_7 | BlockNode | B7 | 0x57af5c | — |
| block_8 | BlockNode | B8 | 0x57af74 | — |
| block_9 | BlockNode | B9 | 0x57af68 | — |
| block_10 | BlockNode | B10 | 0x57af78 | — |
| block_11 | BlockNode | B11 | 0x57af90 | — |
| block_12 | BlockNode | B12 | 0x57af84 | — |
| block_13 | BlockNode | B13 | 0x57af94 | — |
| block_14 | BlockNode | B14 | 0x57afac | — |
| block_15 | BlockNode | B15 | 0x57afa0 | — |
| block_16 | BlockNode | B16 | 0x57afb4 | — |
| stmt_0 | StmtNode | assignment | 0x57af1c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xcab9d8, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x57af1c | 1 |
| expr_3 | ExprNode | None (ram, 0x57afb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x57af20 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57af20 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006f, 8) (ram, 0xcab9d8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57af24 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x57af24 | 5 |
| expr_11 | ExprNode | None (ram, 0x57af34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x57af28 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57af28 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (ram, 0xcab9d8, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x57af2c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 2) (unique, 0x100000ff, 2), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x57af2c | 9 |
| expr_19 | ExprNode | (unique, 0x100000ff, 2) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x57af30 | 10 |
| expr_21 | ExprNode | None (ram, 0x57af38, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x57af34 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 2) (const, 0x1, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x57af38 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 2) (unique, 0x1000002c, 2), (register, 0x4050, 2) | — | — |
| stmt_26 | StmtNode | load | 0x57af44 | 13 |
| expr_27 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57af44 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (ram, 0xcab9d8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57af44 | 15 |
| expr_31 | ExprNode | (unique, 0x10000087, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x57af48 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x57af48 | 17 |
| expr_35 | ExprNode | None (ram, 0x57af58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x57af4c | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x57af4c | 19 |
| expr_39 | ExprNode | (unique, 0x1000008f, 8) (ram, 0xcab9d8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57af4c | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008f, 8), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57af50 | 21 |
| expr_43 | ExprNode | (unique, 0x10000032, 2) (unique, 0x10000101, 2), (const, 0xf, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x57af50 | 22 |
| expr_45 | ExprNode | (unique, 0x10000101, 2) (unique, 0x4a500, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x57af54 | 23 |
| expr_47 | ExprNode | None (ram, 0x57af5c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x57af58 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 2) (const, 0x1, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x57af5c | 25 |
| expr_51 | ExprNode | (register, 0x4050, 2) (unique, 0x10000032, 2), (register, 0x4050, 2) | — | — |
| stmt_52 | StmtNode | load | 0x57af60 | 26 |
| expr_53 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57af60 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (ram, 0xcab9d8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x57af60 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x57af64 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x57af64 | 30 |
| expr_61 | ExprNode | None (ram, 0x57af74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x57af68 | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x57af68 | 32 |
| expr_65 | ExprNode | (unique, 0x100000af, 8) (ram, 0xcab9d8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x57af68 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000af, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x57af6c | 34 |
| expr_69 | ExprNode | (unique, 0x10000040, 2) (unique, 0x10000103, 2), (const, 0xf, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x57af6c | 35 |
| expr_71 | ExprNode | (unique, 0x10000103, 2) (unique, 0x4a500, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x57af70 | 36 |
| expr_73 | ExprNode | None (ram, 0x57af78, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x57af74 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 2) (const, 0x1, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x57af78 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 2) (unique, 0x10000040, 2), (register, 0x4050, 2) | — | — |
| stmt_78 | StmtNode | load | 0x57af7c | 39 |
| expr_79 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x57af7c | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (ram, 0xcab9d8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x57af7c | 41 |
| expr_83 | ExprNode | (unique, 0x100000c7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x57af80 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x57af80 | 43 |
| expr_87 | ExprNode | None (ram, 0x57af90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | load | 0x57af84 | 44 |
| expr_89 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x57af84 | 45 |
| expr_91 | ExprNode | (unique, 0x100000cf, 8) (ram, 0xcab9d8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x57af84 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cf, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x57af88 | 47 |
| expr_95 | ExprNode | (unique, 0x1000004e, 2) (unique, 0x10000105, 2), (const, 0xf, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57af88 | 48 |
| expr_97 | ExprNode | (unique, 0x10000105, 2) (unique, 0x4a500, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x57af8c | 49 |
| expr_99 | ExprNode | None (ram, 0x57af94, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x57af90 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 2) (const, 0x1, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x57af94 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 2) (unique, 0x1000004e, 2), (register, 0x4050, 2) | — | — |
| stmt_104 | StmtNode | load | 0x57af98 | 52 |
| expr_105 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x57af98 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (ram, 0xcab9d8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x57af98 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x57af9c | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x57af9c | 56 |
| expr_113 | ExprNode | None (ram, 0x57afac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | load | 0x57afa0 | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x57afa0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ef, 8) (ram, 0xcab9d8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x57afa0 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ef, 8), (const, 0x2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x57afa4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000005c, 2) (unique, 0x10000107, 2), (const, 0xf, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x57afa4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000107, 2) (unique, 0x4a500, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x57afa8 | 62 |
| expr_125 | ExprNode | None (ram, 0x57afb0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x57afac | 63 |
| expr_127 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_128 | StmtNode | return | 0x57afb4 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x57afb4 | 65 |
| expr_131 | ExprNode | (ram, 0xcab9c8, 2) (ram, 0xcab9c8, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x57afb4 | 66 |
| expr_133 | ExprNode | (ram, 0xcab9c8, 2) (ram, 0xcab9c8, 2), (register, 0x4050, 2), (register, 0x40... | — | — |
| stmt_134 | StmtNode | assignment | 0x57afb4 | 67 |
| expr_135 | ExprNode | (ram, 0xcab9ca, 2) (ram, 0xcab9ca, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x57afb4 | 68 |
| expr_137 | ExprNode | (ram, 0xcab9ca, 2) (ram, 0xcab9ca, 2), (register, 0x4050, 2), (register, 0x40... | — | — |
| stmt_138 | StmtNode | assignment | 0x57afb4 | 69 |
| expr_139 | ExprNode | (ram, 0xcab9cc, 2) (ram, 0xcab9cc, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x57afb4 | 70 |
| expr_141 | ExprNode | (ram, 0xcab9cc, 2) (ram, 0xcab9cc, 2), (register, 0x4050, 2), (register, 0x40... | — | — |
| stmt_142 | StmtNode | assignment | 0x57afb4 | 71 |
| expr_143 | ExprNode | (ram, 0xcab9ce, 2) (ram, 0xcab9ce, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x57afb4 | 72 |
| expr_145 | ExprNode | (ram, 0xcab9ce, 2) (ram, 0xcab9ce, 2), (register, 0x4050, 2), (register, 0x40... | — | — |
| stmt_146 | StmtNode | assignment | 0x57afb4 | 73 |
| expr_147 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x57afb4 | 74 |
| expr_149 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (unique, 0x1000005c, 2), (register, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x57afb4 | 75 |
| expr_151 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57af1c | (unique, 0x31600, 1) = int_notequal((ram, 0xcab9d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcab9d8, 8), (const, 0x0, 8) | inferred |
| 1 | 0x57af1c | if ((unique, 0x31600, 1)) goto (ram, 0x57afb4, 1) |  | (ram, 0x57afb4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x57af20 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 3 | 0x57af20 | (unique, 0x1000006f, 8) = ptrsub((ram, 0xcab9d8, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (ram, 0xcab9d8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x57af24 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 5 | 0x57af24 | if ((unique, 0x30c00, 1)) goto (ram, 0x57af34, 1) |  | (ram, 0x57af34, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x57af28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x57af28 | (unique, 0xbe00, 8) = ptrsub((ram, 0xcab9d8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (ram, 0xcab9d8, 8), (const, 0x2, 8) | inferred |
| 8 | 0x57af2c | (unique, 0x1000002c, 2) = int_right((unique, 0x100000ff, 2), (const, 0xf, 4)) | (unique, 0x1000002c, 2) | (unique, 0x100000ff, 2), (const, 0xf, 4) | inferred |
| 9 | 0x57af2c | (unique, 0x100000ff, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100000ff, 2) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x57af30 | branch((ram, 0x57af38, 1)) |  | (ram, 0x57af38, 1) | inferred |
| 11 | 0x57af34 | (register, 0x4050, 2) = copy((const, 0x1, 2)) | (register, 0x4050, 2) | (const, 0x1, 2) | inferred |
| 12 | 0x57af38 | (register, 0x4050, 2) = phi((unique, 0x1000002c, 2), (register, 0x4050, 2)) | (register, 0x4050, 2) | (unique, 0x1000002c, 2), (register, 0x4050, 2) | inferred |
| 13 | 0x57af44 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 14 | 0x57af44 | (unique, 0xbe00, 8) = ptradd((ram, 0xcab9d8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (ram, 0xcab9d8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 15 | 0x57af44 | (unique, 0x10000087, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x57af48 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 17 | 0x57af48 | if ((unique, 0x30c00, 1)) goto (ram, 0x57af58, 1) |  | (ram, 0x57af58, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x57af4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x57af4c | (unique, 0x1000008f, 8) = ptradd((ram, 0xcab9d8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000008f, 8) | (ram, 0xcab9d8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 20 | 0x57af4c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008f, 8), (const, 0x2, 8) | inferred |
| 21 | 0x57af50 | (unique, 0x10000032, 2) = int_right((unique, 0x10000101, 2), (const, 0xf, 4)) | (unique, 0x10000032, 2) | (unique, 0x10000101, 2), (const, 0xf, 4) | inferred |
| 22 | 0x57af50 | (unique, 0x10000101, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000101, 2) | (unique, 0x4a500, 2) | inferred |
| 23 | 0x57af54 | branch((ram, 0x57af5c, 1)) |  | (ram, 0x57af5c, 1) | inferred |
| 24 | 0x57af58 | (register, 0x4050, 2) = copy((const, 0x1, 2)) | (register, 0x4050, 2) | (const, 0x1, 2) | inferred |
| 25 | 0x57af5c | (register, 0x4050, 2) = phi((unique, 0x10000032, 2), (register, 0x4050, 2)) | (register, 0x4050, 2) | (unique, 0x10000032, 2), (register, 0x4050, 2) | inferred |
| 26 | 0x57af60 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 27 | 0x57af60 | (unique, 0xbe00, 8) = ptradd((ram, 0xcab9d8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (ram, 0xcab9d8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 28 | 0x57af60 | (unique, 0x100000a7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x57af64 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 30 | 0x57af64 | if ((unique, 0x30c00, 1)) goto (ram, 0x57af74, 1) |  | (ram, 0x57af74, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x57af68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x57af68 | (unique, 0x100000af, 8) = ptradd((ram, 0xcab9d8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000af, 8) | (ram, 0xcab9d8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 33 | 0x57af68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000af, 8), (const, 0x2, 8) | inferred |
| 34 | 0x57af6c | (unique, 0x10000040, 2) = int_right((unique, 0x10000103, 2), (const, 0xf, 4)) | (unique, 0x10000040, 2) | (unique, 0x10000103, 2), (const, 0xf, 4) | inferred |
| 35 | 0x57af6c | (unique, 0x10000103, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000103, 2) | (unique, 0x4a500, 2) | inferred |
| 36 | 0x57af70 | branch((ram, 0x57af78, 1)) |  | (ram, 0x57af78, 1) | inferred |
| 37 | 0x57af74 | (register, 0x4050, 2) = copy((const, 0x1, 2)) | (register, 0x4050, 2) | (const, 0x1, 2) | inferred |
| 38 | 0x57af78 | (register, 0x4050, 2) = phi((unique, 0x10000040, 2), (register, 0x4050, 2)) | (register, 0x4050, 2) | (unique, 0x10000040, 2), (register, 0x4050, 2) | inferred |
| 39 | 0x57af7c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 40 | 0x57af7c | (unique, 0xbe00, 8) = ptradd((ram, 0xcab9d8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (ram, 0xcab9d8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 41 | 0x57af7c | (unique, 0x100000c7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x57af80 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 43 | 0x57af80 | if ((unique, 0x30c00, 1)) goto (ram, 0x57af90, 1) |  | (ram, 0x57af90, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x57af84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x57af84 | (unique, 0x100000cf, 8) = ptradd((ram, 0xcab9d8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000cf, 8) | (ram, 0xcab9d8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 46 | 0x57af84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cf, 8), (const, 0x2, 8) | inferred |
| 47 | 0x57af88 | (unique, 0x1000004e, 2) = int_right((unique, 0x10000105, 2), (const, 0xf, 4)) | (unique, 0x1000004e, 2) | (unique, 0x10000105, 2), (const, 0xf, 4) | inferred |
| 48 | 0x57af88 | (unique, 0x10000105, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000105, 2) | (unique, 0x4a500, 2) | inferred |
| 49 | 0x57af8c | branch((ram, 0x57af94, 1)) |  | (ram, 0x57af94, 1) | inferred |
| 50 | 0x57af90 | (register, 0x4050, 2) = copy((const, 0x1, 2)) | (register, 0x4050, 2) | (const, 0x1, 2) | inferred |
| 51 | 0x57af94 | (register, 0x4050, 2) = phi((unique, 0x1000004e, 2), (register, 0x4050, 2)) | (register, 0x4050, 2) | (unique, 0x1000004e, 2), (register, 0x4050, 2) | inferred |
| 52 | 0x57af98 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 53 | 0x57af98 | (unique, 0xbe00, 8) = ptradd((ram, 0xcab9d8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (ram, 0xcab9d8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 54 | 0x57af98 | (unique, 0x100000e7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x57af9c | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 56 | 0x57af9c | if ((unique, 0x30c00, 1)) goto (ram, 0x57afac, 1) |  | (ram, 0x57afac, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x57afa0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x57afa0 | (unique, 0x100000ef, 8) = ptradd((ram, 0xcab9d8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100000ef, 8) | (ram, 0xcab9d8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 59 | 0x57afa0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ef, 8), (const, 0x2, 8) | inferred |
| 60 | 0x57afa4 | (unique, 0x1000005c, 2) = int_right((unique, 0x10000107, 2), (const, 0xf, 4)) | (unique, 0x1000005c, 2) | (unique, 0x10000107, 2), (const, 0xf, 4) | inferred |
| 61 | 0x57afa4 | (unique, 0x10000107, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000107, 2) | (unique, 0x4a500, 2) | inferred |
| 62 | 0x57afa8 | branch((ram, 0x57afb0, 1)) |  | (ram, 0x57afb0, 1) | inferred |
| 63 | 0x57afac | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 64 | 0x57afb4 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x57afb4 | (ram, 0xcab9c8, 2) = copy((ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2) | inferred |
| 66 | 0x57afb4 | (ram, 0xcab9c8, 2) = phi((ram, 0xcab9c8, 2), (register, 0x4050, 2), (register, 0x4050, 2)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (register, 0x4050, 2), (register, 0x4050, 2) | inferred |
| 67 | 0x57afb4 | (ram, 0xcab9ca, 2) = copy((ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2) | inferred |
| 68 | 0x57afb4 | (ram, 0xcab9ca, 2) = phi((ram, 0xcab9ca, 2), (register, 0x4050, 2), (register, 0x4050, 2)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (register, 0x4050, 2), (register, 0x4050, 2) | inferred |
| 69 | 0x57afb4 | (ram, 0xcab9cc, 2) = copy((ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2) | inferred |
| 70 | 0x57afb4 | (ram, 0xcab9cc, 2) = phi((ram, 0xcab9cc, 2), (register, 0x4050, 2), (register, 0x4050, 2)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2), (register, 0x4050, 2), (register, 0x4050, 2) | inferred |
| 71 | 0x57afb4 | (ram, 0xcab9ce, 2) = copy((ram, 0xcab9ce, 2)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2) | inferred |
| 72 | 0x57afb4 | (ram, 0xcab9ce, 2) = phi((ram, 0xcab9ce, 2), (register, 0x4050, 2), (register, 0x4050, 2)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2), (register, 0x4050, 2), (register, 0x4050, 2) | inferred |
| 73 | 0x57afb4 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 74 | 0x57afb4 | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (unique, 0x1000005c, 2), (register, 0x4040, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (unique, 0x1000005c, 2), (register, 0x4040, 2) | inferred |
| 75 | 0x57afb4 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x57af10\n0x57af1c"]
    BB1["Block 1\n0x57af20\n0x57af24"]
    BB2["Block 2\n0x57af34\n0x57af34"]
    BB3["Block 3\n0x57af28\n0x57af30"]
    BB4["Block 4\n0x57af38\n0x57af48"]
    BB5["Block 5\n0x57af58\n0x57af58"]
    BB6["Block 6\n0x57af4c\n0x57af54"]
    BB7["Block 7\n0x57af5c\n0x57af64"]
    BB8["Block 8\n0x57af74\n0x57af74"]
    BB9["Block 9\n0x57af68\n0x57af70"]
    BB10["Block 10\n0x57af78\n0x57af80"]
    BB11["Block 11\n0x57af90\n0x57af90"]
    BB12["Block 12\n0x57af84\n0x57af8c"]
    BB13["Block 13\n0x57af94\n0x57af9c"]
    BB14["Block 14\n0x57afac\n0x57afac"]
    BB15["Block 15\n0x57afa0\n0x57afa8"]
    BB16["Block 16\n0x57afb4\n0x57afb4"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57af10 | 0x57af1c | 0 | 2 |
| 1 | 0x57af20 | 0x57af24 | 1 | 2 |
| 2 | 0x57af34 | 0x57af34 | 1 | 1 |
| 3 | 0x57af28 | 0x57af30 | 1 | 1 |
| 4 | 0x57af38 | 0x57af48 | 2 | 2 |
| 5 | 0x57af58 | 0x57af58 | 1 | 1 |
| 6 | 0x57af4c | 0x57af54 | 1 | 1 |
| 7 | 0x57af5c | 0x57af64 | 2 | 2 |
| 8 | 0x57af74 | 0x57af74 | 1 | 1 |
| 9 | 0x57af68 | 0x57af70 | 1 | 1 |
| 10 | 0x57af78 | 0x57af80 | 2 | 2 |
| 11 | 0x57af90 | 0x57af90 | 1 | 1 |
| 12 | 0x57af84 | 0x57af8c | 1 | 1 |
| 13 | 0x57af94 | 0x57af9c | 2 | 2 |
| 14 | 0x57afac | 0x57afac | 1 | 1 |
| 15 | 0x57afa0 | 0x57afa8 | 1 | 1 |
| 16 | 0x57afb4 | 0x57afb4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x57af10\n0x57af1f"]
    BB1["Block 1\n0x57af20\n0x57af27"]
    BB2["Block 2\n0x57af28\n0x57af33"]
    BB3["Block 3\n0x57af34\n0x57af37"]
    BB4["Block 4\n0x57af38\n0x57af4b"]
    BB5["Block 5\n0x57af4c\n0x57af57"]
    BB6["Block 6\n0x57af58\n0x57af5b"]
    BB7["Block 7\n0x57af5c\n0x57af67"]
    BB8["Block 8\n0x57af68\n0x57af73"]
    BB9["Block 9\n0x57af74\n0x57af77"]
    BB10["Block 10\n0x57af78\n0x57af83"]
    BB11["Block 11\n0x57af84\n0x57af8f"]
    BB12["Block 12\n0x57af90\n0x57af93"]
    BB13["Block 13\n0x57af94\n0x57af9f"]
    BB14["Block 14\n0x57afa0\n0x57afab"]
    BB15["Block 15\n0x57afac\n0x57afaf"]
    BB16["Block 16\n0x57afb0\n0x57afb3"]
    BB17["Block 17\n0x57afb4\n0x57afb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57af10 | 0x57af1f | 4 |
| 1 | 0x57af20 | 0x57af27 | 2 |
| 2 | 0x57af28 | 0x57af33 | 3 |
| 3 | 0x57af34 | 0x57af37 | 1 |
| 4 | 0x57af38 | 0x57af4b | 5 |
| 5 | 0x57af4c | 0x57af57 | 3 |
| 6 | 0x57af58 | 0x57af5b | 1 |
| 7 | 0x57af5c | 0x57af67 | 3 |
| 8 | 0x57af68 | 0x57af73 | 3 |
| 9 | 0x57af74 | 0x57af77 | 1 |
| 10 | 0x57af78 | 0x57af83 | 3 |
| 11 | 0x57af84 | 0x57af8f | 3 |
| 12 | 0x57af90 | 0x57af93 | 1 |
| 13 | 0x57af94 | 0x57af9f | 3 |
| 14 | 0x57afa0 | 0x57afab | 3 |
| 15 | 0x57afac | 0x57afaf | 1 |
| 16 | 0x57afb0 | 0x57afb3 | 1 |
| 17 | 0x57afb4 | 0x57afb7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPoliceScannerAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a10` | — | — | INDIRECTION | No | Yes |
| `0x8c84e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CAEPoliceScannerAudioEntity::PrepSlots | CAEPoliceScannerAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPoliceScannerAudioEntity`

```mermaid
classDiagram
    class CAEPoliceScannerAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CAEPoliceScannerAudioEntity()
        Reset()
        StopScanner()
        DisableScanner()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6e0`
