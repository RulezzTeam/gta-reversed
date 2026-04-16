# Function: `RemovePedsThatDontListenToPlayer`

> **Qualified Name:** `CPedList::RemovePedsThatDontListenToPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767650` |
| **Signature** | `void RemovePedsThatDontListenToPlayer(CPedList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x767650` .. `0x7676db` |

## Function Metadata

**Comment:**

formation.cpp:121
DWARF DIE: 1098f67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemovePedsThatDontListenToPlayer(CPedList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767650
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void RemovePedsThatDontListenToPlayer(CPedList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CPedList * | CPedList
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:121
   DWARF DIE: 1098f67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemovePedsThatDontListenToPlayer(CPedList * this) */

void __thiscall CPedList::RemovePedsThatDontListenToPlayer(CPedList *this)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  CPedList *pCVar4;
  long lVar5;
  CPed *pCVar6;
  
                    /* Unresolved local var: Int32 Num@[???]
                       Unresolved local var: Int32 i@[???] */
  uVar3 = (ulong)(uint)this->m_nMembers;
  pCVar4 = this;
  if (0 < this->m_nMembers) {
    do {
      pCVar4 = (CPedList *)pCVar4->m_aMembers;
      if (((byte)((*(CPed **)pCVar4)->m_nPedFlags).field_0x8 >> 5 & 1) != 0) {
        *(CPed **)pCVar4 = (CPed *)0x0;
        this->m_nMembers = this->m_nMembers + -1;
      }
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  iVar2 = 0;
  lVar5 = 8;
  do {
                    /* Begin: inline void FillUpHoles(CPedList * this)
                       Unresolved local var: Int32 WritePos@[???] */
    pCVar6 = *(CPed **)((long)this->m_aMembers + lVar5 + -8);
    if (pCVar6 != (CPed *)0x0) {
      lVar1 = (long)iVar2;
      iVar2 = iVar2 + 1;
      this->m_aMembers[lVar1] = pCVar6;
    }
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0xf8);
  if (0x1d < iVar2) {
    return;
  }
  memset(this->m_aMembers + iVar2,0,(ulong)(0x1d - iVar2) * 8 + 8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 1 | `0x767650` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000e8, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x767650` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x767650` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4 | `0x767658` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 5 | `0x767658` | **CBRANCH** | `` | `(ram, 0x767688, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x767658` | **COPY** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x76765c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76765c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 9 | `0x767660` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 10 | `0x767660` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x767660` | **MULTIEQUAL** | `(unique, 0x1000002b, 8)` | `(unique, 0x100000d8, 8), (unique, 0x100000e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x767660` | **CAST** | `(unique, 0x100000f4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 13 | `0x767664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x767664` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4050, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x767664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x767668` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x767668` | **CBRANCH** | `` | `(ram, 0x76767c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x767668` | **INT_RIGHT** | `(unique, 0x10000029, 1)` | `(unique, 0x100000fc, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x767668` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000029, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x767668` | **CAST** | `(unique, 0x100000fc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 21 | `0x76766c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x76766c` | **CAST** | `(unique, 0x100000fd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 23 | `0x767670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 24 | `0x767670` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x767674` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x767678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 27 | `0x767678` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x76767c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 29 | `0x767684` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x767684` | **CBRANCH** | `` | `(ram, 0x767660, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x767684` | **COPY** | `(unique, 0x100000d8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 32 | `0x767688` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x76768c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 34 | `0x767690` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x767690` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x767690` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x767690` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 38 | `0x767690` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x767690` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (unique, 0x10000067, 8)` | Integer addition |
| 40 | `0x767690` | **CAST** | `(unique, 0x10000105, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 41 | `0x767690` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 42 | `0x767694` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x767694` | **CBRANCH** | `` | `(ram, 0x7676a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x767698` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x76769c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x7676a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 47 | `0x7676a0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7676a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7676a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 50 | `0x7676a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7676a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xf8, 8)` | Integer inequality comparison (!=) |
| 52 | `0x7676ac` | **CBRANCH** | `` | `(ram, 0x767690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7676b4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1d, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 54 | `0x7676b4` | **CBRANCH** | `` | `(ram, 0x7676d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7676bc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x7676c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1d, 4), (register, 0x4040, 4)` | Integer subtraction |
| 57 | `0x7676c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x7676c4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 59 | `0x7676c8` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7676c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000af, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7676cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 62 | `0x7676d4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 63 | `0x7676d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x7676d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (unique, 0x1000002b, 8) | ? | — | 287 | 293 | 6 |
| pCVar4 | (unique, 0x100000d8, 8) | ? | — | 287 | 313 | 26 |
| pCVar4 | (unique, 0x100000e0, 8) | ? | — | 287 | 314 | 27 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 313 | 319 | 6 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 85 | 257 | 172 |
| lVar5 | (register, 0x4048, 8) | ? | — | 85 | 298 | 213 |
| lVar5 | (register, 0x4048, 8) | ? | — | 55 | 257 | 202 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 60 | 81 | 21 |
| this | (register, 0x4000, 8) | ? | — | 292 | 314 | 22 |
| lVar1 | (unique, 0xb700, 8) | ? | — | 63 | 311 | 248 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 76 | 279 | 203 |
| iVar2 | (register, 0x4040, 4) | ? | — | 63 | 279 | 216 |
| iVar2 | (register, 0x4040, 4) | ? | — | 277 | 278 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 113 | 279 | 166 |
| uVar3 | (register, 0x4040, 8) | ? | — | 43 | 255 | 212 |
| uVar3 | (register, 0x4040, 8) | ? | — | 43 | 255 | 212 |
| uVar3 | (register, 0x4040, 8) | ? | — | 2 | 255 | 253 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (unique, 0x1000002b, 8) | 0x767660 | PTRSUB@0x76765c |
| lVar5 | (register, 0x4048, 8) | 0x767690 | INT_ADD@0x767690, INT_ADD@0x7676a4 |
| iVar2 | (register, 0x4040, 4) | 0x767690 | INT_SEXT@0x767698, INT_ADD@0x76769c, MULTIEQUAL@0x7676a4 |
| iVar2 | (register, 0x4040, 4) | 0x7676a4 | MULTIEQUAL@0x767690, INT_SLESS@0x7676b4, INT_SEXT@0x7676bc, INT_SUB@0x7676c0 |
| uVar3 | (register, 0x4040, 8) | 0x767660 | INT_SUB@0x76767c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 50

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767650 | — |
| block_1 | BlockNode | B1 | 0x767660 | — |
| block_2 | BlockNode | B2 | 0x76766c | — |
| block_3 | BlockNode | B3 | 0x76767c | — |
| block_4 | BlockNode | B4 | 0x767688 | — |
| block_5 | BlockNode | B5 | 0x767690 | — |
| block_6 | BlockNode | B6 | 0x767698 | — |
| block_7 | BlockNode | B7 | 0x7676a4 | — |
| block_8 | BlockNode | B8 | 0x7676b0 | — |
| block_9 | BlockNode | B9 | 0x7676b8 | — |
| block_10 | BlockNode | B10 | 0x7676d8 | — |
| stmt_0 | StmtNode | load | 0x767650 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x767650 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x767650 | 2 |
| expr_5 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x767650 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x767658 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x767658 | 5 |
| expr_11 | ExprNode | None (ram, 0x767688, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x767658 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76765c | 7 |
| expr_15 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76765c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_18 | StmtNode | load | 0x767660 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x767660 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x767660 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x100000d8, 8), (unique, 0x100000e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x767660 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | load | 0x767664 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x767664 | 14 |
| expr_29 | ExprNode | (unique, 0x10000047, 8) (register, 0x4050, 8), (const, 0x584, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x767664 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x767668 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002a, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x767668 | 17 |
| expr_35 | ExprNode | None (ram, 0x76767c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x767668 | 18 |
| expr_37 | ExprNode | (unique, 0x10000029, 1) (unique, 0x100000fc, 1), (const, 0x5, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x767668 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x10000029, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x767668 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | store | 0x76766c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76766c | 22 |
| expr_45 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | load | 0x767670 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x767670 | 24 |
| expr_49 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x767674 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | store | 0x767678 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x767678 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76767c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x767684 | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x767684 | 30 |
| expr_61 | ExprNode | None (ram, 0x767660, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x767684 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x767688 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x76768c | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x767690 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x767690 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x767690 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x767690 | 37 |
| expr_75 | ExprNode | (unique, 0x10000067, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x767690 | 38 |
| expr_77 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x767690 | 39 |
| expr_79 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (unique, 0x10000067, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x767690 | 40 |
| expr_81 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x767690 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x767694 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x767694 | 43 |
| expr_87 | ExprNode | None (ram, 0x7676a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x767698 | 44 |
| expr_89 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x76769c | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | store | 0x7676a0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7676a0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7676a0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_98 | StmtNode | assignment | 0x7676a4 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7676a4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7676a8 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xf8, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7676ac | 52 |
| expr_105 | ExprNode | None (ram, 0x767690, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7676b4 | 53 |
| expr_107 | ExprNode | (unique, 0x2800, 1) (const, 0x1d, 4), (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7676b4 | 54 |
| expr_109 | ExprNode | None (ram, 0x7676d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7676bc | 55 |
| expr_111 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7676c0 | 56 |
| expr_113 | ExprNode | (unique, 0x79a00, 4) (const, 0x1d, 4), (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7676c0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7676c4 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7676c8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7676c8 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000af, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x7676cc | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x7676d4 | 62 |
| expr_125 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23... | — | — |
| stmt_126 | StmtNode | return | 0x7676d4 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | return | 0x7676d8 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x767650 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 1 | 0x767650 | (register, 0x4040, 8) = int_zext((unique, 0x100000e8, 4)) | (register, 0x4040, 8) | (unique, 0x100000e8, 4) | inferred |
| 2 | 0x767650 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x767650 | (unique, 0x100000e8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000e8, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x767658 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x767658 | if ((unique, 0x2b00, 1)) goto (ram, 0x767688, 1) |  | (ram, 0x767688, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x767658 | (unique, 0x100000e0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x76765c | (unique, 0x100000ec, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 8 | 0x76765c | (register, 0x4048, 8) = cast((unique, 0x100000ec, 8)) | (register, 0x4048, 8) | (unique, 0x100000ec, 8) | inferred |
| 9 | 0x767660 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 10 | 0x767660 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x767660 | (unique, 0x1000002b, 8) = phi((unique, 0x100000d8, 8), (unique, 0x100000e0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x100000d8, 8), (unique, 0x100000e0, 8) | inferred |
| 12 | 0x767660 | (unique, 0x100000f4, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000f4, 8) | (register, 0x4048, 8) | inferred |
| 13 | 0x767664 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x767664 | (unique, 0x10000047, 8) = ptrsub((register, 0x4050, 8), (const, 0x584, 8)) | (unique, 0x10000047, 8) | (register, 0x4050, 8), (const, 0x584, 8) | inferred |
| 15 | 0x767664 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x8, 8) | inferred |
| 16 | 0x767668 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002a, 1), (const, 0x0, 1) | inferred |
| 17 | 0x767668 | if ((unique, 0x30c00, 1)) goto (ram, 0x76767c, 1) |  | (ram, 0x76767c, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x767668 | (unique, 0x10000029, 1) = int_right((unique, 0x100000fc, 1), (const, 0x5, 4)) | (unique, 0x10000029, 1) | (unique, 0x100000fc, 1), (const, 0x5, 4) | inferred |
| 19 | 0x767668 | (unique, 0x1000002a, 1) = int_and((unique, 0x10000029, 1), (const, 0x1, 1)) | (unique, 0x1000002a, 1) | (unique, 0x10000029, 1), (const, 0x1, 1) | inferred |
| 20 | 0x767668 | (unique, 0x100000fc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000fc, 1) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x76766c | *((unique, 0x100000fd, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 8) | exact |
| 22 | 0x76766c | (unique, 0x100000fd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000fd, 8) | (register, 0x4048, 8) | inferred |
| 23 | 0x767670 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 24 | 0x767670 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x767674 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 26 | 0x767678 | *((unique, 0x1000005f, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x78c00, 4) | exact |
| 27 | 0x767678 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x76767c | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 29 | 0x767684 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x767684 | if ((unique, 0x31400, 1)) goto (ram, 0x767660, 1) |  | (ram, 0x767660, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x767684 | (unique, 0x100000d8, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000d8, 8) | (register, 0x4048, 8) | inferred |
| 32 | 0x767688 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x76768c | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 34 | 0x767690 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x767690 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x767690 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 37 | 0x767690 | (unique, 0x10000067, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000067, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 38 | 0x767690 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 39 | 0x767690 | (unique, 0x1000010d, 8) = (unique, 0x10000105, 8) + (unique, 0x10000067, 8) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (unique, 0x10000067, 8) | exact |
| 40 | 0x767690 | (unique, 0x10000105, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000006f, 8) | inferred |
| 41 | 0x767690 | (unique, 0xe300, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010d, 8) | inferred |
| 42 | 0x767694 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 43 | 0x767694 | if ((unique, 0x31600, 1)) goto (ram, 0x7676a4, 1) |  | (ram, 0x7676a4, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x767698 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 45 | 0x76769c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 46 | 0x7676a0 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 47 | 0x7676a0 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x7676a0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000008f, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 49 | 0x7676a4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 50 | 0x7676a4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 51 | 0x7676a8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xf8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xf8, 8) | inferred |
| 52 | 0x7676ac | if ((register, 0x108, 1)) goto (ram, 0x767690, 1) |  | (ram, 0x767690, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7676b4 | (unique, 0x2800, 1) = int_sless((const, 0x1d, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x1d, 4), (register, 0x4040, 4) | inferred |
| 54 | 0x7676b4 | if ((unique, 0x2800, 1)) goto (ram, 0x7676d8, 1) |  | (ram, 0x7676d8, 1), (unique, 0x2800, 1) | inferred |
| 55 | 0x7676bc | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 56 | 0x7676c0 | (unique, 0x79a00, 4) = (const, 0x1d, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x1d, 4), (register, 0x4040, 4) | exact |
| 57 | 0x7676c0 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 58 | 0x7676c4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 59 | 0x7676c8 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x7676c8 | (unique, 0x23700, 8) = ptradd((unique, 0x100000af, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000af, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 61 | 0x7676cc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 62 | 0x7676d4 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique,... | inferred |
| 63 | 0x7676d4 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x7676d8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x767650\n0x767658"]
    BB1["Block 1\n0x767660\n0x767668"]
    BB2["Block 2\n0x76766c\n0x767678"]
    BB3["Block 3\n0x76767c\n0x767684"]
    BB4["Block 4\n0x767688\n0x76768c"]
    BB5["Block 5\n0x767690\n0x767694"]
    BB6["Block 6\n0x767698\n0x7676a0"]
    BB7["Block 7\n0x7676a4\n0x7676ac"]
    BB8["Block 8\n0x7676b0\n0x7676b4"]
    BB9["Block 9\n0x7676b8\n0x7676d4"]
    BB10["Block 10\n0x7676d8\n0x7676d8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767650 | 0x767658 | 0 | 2 |
| 1 | 0x767660 | 0x767668 | 2 | 2 |
| 2 | 0x76766c | 0x767678 | 1 | 1 |
| 3 | 0x76767c | 0x767684 | 2 | 2 |
| 4 | 0x767688 | 0x76768c | 2 | 1 |
| 5 | 0x767690 | 0x767694 | 2 | 2 |
| 6 | 0x767698 | 0x7676a0 | 1 | 1 |
| 7 | 0x7676a4 | 0x7676ac | 2 | 2 |
| 8 | 0x7676b0 | 0x7676b4 | 1 | 2 |
| 9 | 0x7676b8 | 0x7676d4 | 1 | 0 |
| 10 | 0x7676d8 | 0x7676d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x767650\n0x76765b"]
    BB1["Block 1\n0x76765c\n0x76765f"]
    BB2["Block 2\n0x767660\n0x76766b"]
    BB3["Block 3\n0x76766c\n0x76767b"]
    BB4["Block 4\n0x76767c\n0x767687"]
    BB5["Block 5\n0x767688\n0x76768f"]
    BB6["Block 6\n0x767690\n0x767697"]
    BB7["Block 7\n0x767698\n0x7676a3"]
    BB8["Block 8\n0x7676a4\n0x7676af"]
    BB9["Block 9\n0x7676b0\n0x7676b7"]
    BB10["Block 10\n0x7676b8\n0x7676d7"]
    BB11["Block 11\n0x7676d8\n0x7676db"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767650 | 0x76765b | 3 |
| 1 | 0x76765c | 0x76765f | 1 |
| 2 | 0x767660 | 0x76766b | 3 |
| 3 | 0x76766c | 0x76767b | 4 |
| 4 | 0x76767c | 0x767687 | 3 |
| 5 | 0x767688 | 0x76768f | 2 |
| 6 | 0x767690 | 0x767697 | 2 |
| 7 | 0x767698 | 0x7676a3 | 3 |
| 8 | 0x7676a4 | 0x7676af | 3 |
| 9 | 0x7676b0 | 0x7676b7 | 2 |
| 10 | 0x7676b8 | 0x7676d7 | 8 |
| 11 | 0x7676d8 | 0x7676db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000fd, 8) |
| global_write | addr: (unique, 0x1000005f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePedsThatDontListenToPlayer["RemovePedsThatDontListenToPlayer"]
    RemovePedsThatDontListenToPlayer_caller["RemovePedsThatDontListenToPlayer"]
    RemovePedsThatDontListenToPlayer_caller --> RemovePedsThatDontListenToPlayer
    memset_callee["memset"]
    RemovePedsThatDontListenToPlayer -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemovePedsThatDontListenToPlayer` | `CPedList` | `0x321460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7676d4` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ae0` | — | — | DATA | No | Yes |
| `0x32146c` | CPedList::RemovePedsThatDontListenToPlayer | CPedList | COMPUTED_CALL | Yes | Yes |
| `0x8844d8` | — | — | INDIRECTION | No | Yes |
| `0x901648` | — | — | DATA | No | Yes |

## Class Context: `CPedList`

```mermaid
classDiagram
    class CPedList {
        Int32 m_nMembers
        CPed *[30] m_aMembers
        RemovePedsThatDontListenToPlayer()
        RemovePedsAttackingPedType()
        Empty()
        BuildListFromGroup_NoLeader()
        BuildListOfPedsOfPedType()
    }
    note "No inheritance relations found"
```

