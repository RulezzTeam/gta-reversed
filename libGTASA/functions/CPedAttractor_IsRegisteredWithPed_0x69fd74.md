# Function: `IsRegisteredWithPed`

> **Qualified Name:** `CPedAttractor::IsRegisteredWithPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69fd74` |
| **Signature** | `bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x69fd74` .. `0x69fde3` |

## Function Metadata

**Comment:**

PedAttractor.cpp:174
DWARF DIE: d66cb2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69fd74
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CPed * | CPed
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:174
   DWARF DIE: d66cb2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed) */

bool __thiscall CPedAttractor::IsRegisteredWithPed(CPedAttractor *this,CPed *pPed)

{
  uint uVar1;
  long lVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_attractPeds).numEntries;
  if (0 < (int)uVar1) {
    lVar2 = 0;
    do {
      if ((this->m_attractPeds).dataPtr[lVar2] == pPed) {
        return true;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < (int)uVar1);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_arrivedPeds).numEntries;
  if (0 < (int)uVar1) {
    lVar2 = 0;
    do {
      if ((this->m_arrivedPeds).dataPtr[lVar2] == pPed) {
        return true;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < (int)uVar1);
    return false;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69fd74` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69fd74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000009e, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x69fd74` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69fd74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69fd74` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 5 | `0x69fd7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000a2, 4)` | Signed integer less-than (<) |
| 6 | `0x69fd7c` | **CBRANCH** | `` | `(ram, 0x69fda0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x69fd7c` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 8 | `0x69fd80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x69fd80` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69fd80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69fd84` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x69fd88` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x69fd88` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x69fd88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x69fd8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 16 | `0x69fd90` | **CBRANCH** | `` | `(ram, 0x69fdd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x69fd94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x69fd9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 19 | `0x69fd9c` | **CBRANCH** | `` | `(ram, 0x69fd88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x69fda0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x69fda0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000a6, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x69fda0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69fda0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69fda0` | **CAST** | `(unique, 0x100000a6, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 25 | `0x69fda8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000aa, 4)` | Signed integer less-than (<) |
| 26 | `0x69fda8` | **CBRANCH** | `` | `(ram, 0x69fddc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x69fda8` | **CAST** | `(unique, 0x100000aa, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 28 | `0x69fdac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x69fdac` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69fdac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69fdb0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x69fdb4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x69fdb4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x69fdb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x69fdb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 36 | `0x69fdbc` | **CBRANCH** | `` | `(ram, 0x69fdd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x69fdc0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x69fdc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 39 | `0x69fdc8` | **CBRANCH** | `` | `(ram, 0x69fdb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x69fdd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x69fdd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x69fdd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x69fdd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x69fdd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x69fdd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x69fde0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x69fde0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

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
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 1 | 230 | 229 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 52 | 232 | 180 |
| this | (register, 0x4000, 8) | ? | — | 212 | 219 | 7 |
| pPed | (register, 0x4008, 8) | ? | — | 27 | 78 | 51 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 36 | 194 | 158 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 87 | 191 | 104 |
| lVar2 | (register, 0x4050, 8) | ? | — | 36 | 216 | 180 |
| lVar2 | (register, 0x4050, 8) | ? | — | 17 | 194 | 177 |
| lVar2 | (register, 0x4050, 8) | ? | — | 87 | 221 | 134 |
| lVar2 | (register, 0x4050, 8) | ? | — | 68 | 191 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | 0x69fd88 | PTRADD@0x69fd88, INT_ADD@0x69fd94 |
| lVar2 | (register, 0x4050, 8) | 0x69fdb4 | PTRADD@0x69fdb4, INT_ADD@0x69fdc0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69fd74 | — |
| block_1 | BlockNode | B1 | 0x69fd80 | — |
| block_2 | BlockNode | B2 | 0x69fd88 | — |
| block_3 | BlockNode | B3 | 0x69fdd4 | — |
| block_4 | BlockNode | B4 | 0x69fd94 | — |
| block_5 | BlockNode | B5 | 0x69fda0 | — |
| block_6 | BlockNode | B6 | 0x69fddc | — |
| block_7 | BlockNode | B7 | 0x69fdac | — |
| block_8 | BlockNode | B8 | 0x69fdb4 | — |
| block_9 | BlockNode | B9 | 0x69fdc0 | — |
| block_10 | BlockNode | B10 | 0x69fdcc | — |
| block_11 | BlockNode | B11 | 0x69fdd4 | — |
| stmt_0 | StmtNode | load | 0x69fd74 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69fd74 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x69fd74 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69fd74 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69fd74 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x69fd7c | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000a2, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x69fd7c | 6 |
| expr_13 | ExprNode | None (ram, 0x69fda0, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x69fd7c | 7 |
| expr_15 | ExprNode | (unique, 0x100000a2, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x69fd80 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69fd80 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69fd80 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69fd84 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x69fd88 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69fd88 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69fd88 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_30 | StmtNode | assignment | 0x69fd8c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x69fd90 | 16 |
| expr_33 | ExprNode | None (ram, 0x69fdd4, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x69fd94 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69fd9c | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x69fd9c | 19 |
| expr_39 | ExprNode | None (ram, 0x69fd88, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | load | 0x69fda0 | 20 |
| expr_41 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69fda0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a6, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x69fda0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69fda0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69fda0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a6, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x69fda8 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000aa, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x69fda8 | 26 |
| expr_53 | ExprNode | None (ram, 0x69fddc, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x69fda8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_56 | StmtNode | load | 0x69fdac | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69fdac | 29 |
| expr_59 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69fdac | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69fdb0 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x69fdb4 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69fdb4 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69fdb4 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_70 | StmtNode | assignment | 0x69fdb8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x69fdbc | 36 |
| expr_73 | ExprNode | None (ram, 0x69fdd4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x69fdc0 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69fdc8 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x69fdc8 | 39 |
| expr_79 | ExprNode | None (ram, 0x69fdb4, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | return | 0x69fdd0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x69fdd0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | return | 0x69fdd8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x69fdd8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x69fdd8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | return | 0x69fdd8 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | return | 0x69fde0 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x69fde0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69fd74 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69fd74 | (register, 0x4040, 8) = int_sext((unique, 0x1000009e, 4)) | (register, 0x4040, 8) | (unique, 0x1000009e, 4) | inferred |
| 2 | 0x69fd74 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x69fd74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8), (const, 0x4, 8) | inferred |
| 4 | 0x69fd74 | (unique, 0x1000009e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000009e, 4) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x69fd7c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000a2, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000a2, 4) | inferred |
| 6 | 0x69fd7c | if ((unique, 0x2400, 1)) goto (ram, 0x69fda0, 1) |  | (ram, 0x69fda0, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x69fd7c | (unique, 0x100000a2, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000a2, 4) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x69fd80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x69fd80 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x69fd80 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8), (const, 0x8, 8) | inferred |
| 11 | 0x69fd84 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x69fd88 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x69fd88 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x69fd88 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 15 | 0x69fd8c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x69fd90 | if ((register, 0x108, 1)) goto (ram, 0x69fdd4, 1) |  | (ram, 0x69fdd4, 1), (register, 0x108, 1) | inferred |
| 17 | 0x69fd94 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 18 | 0x69fd9c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 19 | 0x69fd9c | if ((unique, 0x2400, 1)) goto (ram, 0x69fd88, 1) |  | (ram, 0x69fd88, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x69fda0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x69fda0 | (register, 0x4040, 8) = int_sext((unique, 0x100000a6, 4)) | (register, 0x4040, 8) | (unique, 0x100000a6, 4) | inferred |
| 22 | 0x69fda0 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x69fda0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x4, 8) | inferred |
| 24 | 0x69fda0 | (unique, 0x100000a6, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000a6, 4) | (unique, 0x4cd00, 4) | inferred |
| 25 | 0x69fda8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000aa, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000aa, 4) | inferred |
| 26 | 0x69fda8 | if ((unique, 0x2400, 1)) goto (ram, 0x69fddc, 1) |  | (ram, 0x69fddc, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x69fda8 | (unique, 0x100000aa, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000aa, 4) | (unique, 0x4cd00, 4) | inferred |
| 28 | 0x69fdac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x69fdac | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x69fdac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 31 | 0x69fdb0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x69fdb4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x69fdb4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x69fdb4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 35 | 0x69fdb8 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x69fdbc | if ((register, 0x108, 1)) goto (ram, 0x69fdd4, 1) |  | (ram, 0x69fdd4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x69fdc0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 38 | 0x69fdc8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x69fdc8 | if ((unique, 0x2400, 1)) goto (ram, 0x69fdb4, 1) |  | (ram, 0x69fdb4, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x69fdd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x69fdd0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x69fdd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x69fdd8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x69fdd8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x69fdd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x69fde0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x69fde0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x69fd74\n0x69fd7c"]
    BB1["Block 1\n0x69fd80\n0x69fd84"]
    BB2["Block 2\n0x69fd88\n0x69fd90"]
    BB3["Block 3\n0x69fdd4\n0x69fdd8"]
    BB4["Block 4\n0x69fd94\n0x69fd9c"]
    BB5["Block 5\n0x69fda0\n0x69fda8"]
    BB6["Block 6\n0x69fddc\n0x69fde0"]
    BB7["Block 7\n0x69fdac\n0x69fdb0"]
    BB8["Block 8\n0x69fdb4\n0x69fdbc"]
    BB9["Block 9\n0x69fdc0\n0x69fdc8"]
    BB10["Block 10\n0x69fdcc\n0x69fdd0"]
    BB11["Block 11\n0x69fdd4\n0x69fdd8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69fd74 | 0x69fd7c | 0 | 2 |
| 1 | 0x69fd80 | 0x69fd84 | 1 | 1 |
| 2 | 0x69fd88 | 0x69fd90 | 2 | 2 |
| 3 | 0x69fdd4 | 0x69fdd8 | 1 | 0 |
| 4 | 0x69fd94 | 0x69fd9c | 1 | 2 |
| 5 | 0x69fda0 | 0x69fda8 | 2 | 2 |
| 6 | 0x69fddc | 0x69fde0 | 1 | 0 |
| 7 | 0x69fdac | 0x69fdb0 | 1 | 1 |
| 8 | 0x69fdb4 | 0x69fdbc | 2 | 2 |
| 9 | 0x69fdc0 | 0x69fdc8 | 1 | 2 |
| 10 | 0x69fdcc | 0x69fdd0 | 1 | 0 |
| 11 | 0x69fdd4 | 0x69fdd8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x69fd74\n0x69fd7f"]
    BB1["Block 1\n0x69fd80\n0x69fd87"]
    BB2["Block 2\n0x69fd88\n0x69fd93"]
    BB3["Block 3\n0x69fd94\n0x69fd9f"]
    BB4["Block 4\n0x69fda0\n0x69fdab"]
    BB5["Block 5\n0x69fdac\n0x69fdb3"]
    BB6["Block 6\n0x69fdb4\n0x69fdbf"]
    BB7["Block 7\n0x69fdc0\n0x69fdcb"]
    BB8["Block 8\n0x69fdcc\n0x69fdd3"]
    BB9["Block 9\n0x69fdd4\n0x69fddb"]
    BB10["Block 10\n0x69fddc\n0x69fde3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69fd74 | 0x69fd7f | 3 |
| 1 | 0x69fd80 | 0x69fd87 | 2 |
| 2 | 0x69fd88 | 0x69fd93 | 3 |
| 3 | 0x69fd94 | 0x69fd9f | 3 |
| 4 | 0x69fda0 | 0x69fdab | 3 |
| 5 | 0x69fdac | 0x69fdb3 | 2 |
| 6 | 0x69fdb4 | 0x69fdbf | 3 |
| 7 | 0x69fdc0 | 0x69fdcb | 3 |
| 8 | 0x69fdcc | 0x69fdd3 | 2 |
| 9 | 0x69fdd4 | 0x69fddb | 2 |
| 10 | 0x69fddc | 0x69fde3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cf30` | — | — | INDIRECTION | No | Yes |
| `0x8e3238` | — | — | DATA | No | Yes |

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
