# Function: `ComputeNoOfFreeAccidents`

> **Qualified Name:** `CAccidentManager::ComputeNoOfFreeAccidents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ec80` |
| **Signature** | `int ComputeNoOfFreeAccidents(CAccidentManager * this)` |
| **Return Type** | `int` |
| **Namespace** | `CAccidentManager` |
| **Class** | `CAccidentManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x59ec80` .. `0x59ecef` |

## Function Metadata

**Comment:**

accident.cpp:86
DWARF DIE: 94ae82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int ComputeNoOfFreeAccidents(CAccidentManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ec80
 * Qualified namespace: CAccidentManager
 * Class / struct (namespace): CAccidentManager
 * Signature: int ComputeNoOfFreeAccidents(CAccidentManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CAccidentManager * | CAccidentManager
 * TYPE: int | int
 * TYPE: bool * | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* accident.cpp:86
   DWARF DIE: 94ae82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int ComputeNoOfFreeAccidents(CAccidentManager * this) */

int __thiscall CAccidentManager::ComputeNoOfFreeAccidents(CAccidentManager *this)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  bool *pbVar5;
  
                    /* Unresolved local var: int iNoOfFreeAccidents@[???]
                       Unresolved local var: int i@[???] */
  lVar2 = 0;
  iVar1 = 0;
  do {
    uVar3 = (ulong)(int)lVar2;
    lVar4 = uVar3 - 1;
    pbVar5 = &this->m_accidents[0].m_bHealed + ((lVar2 << 0x20) >> 0x1c);
    while( true ) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CAccident * accident@[???]
                       Begin: inline bool IsFree(CAccident * this) */
      if (((((CAccident *)(pbVar5 + -9))->m_pInjuredPed != (CPed *)0x0) && (pbVar5[-1] == false)) &&
         (*pbVar5 == false)) break;
      lVar4 = lVar4 + 1;
      uVar3 = (ulong)((int)uVar3 + 1);
      pbVar5 = pbVar5 + 0x10;
      if (0xe < lVar4) {
        return iVar1;
      }
    }
    iVar1 = (((uint)(((CAccident *)(pbVar5 + -9))->m_pInjuredPed->super_CPhysical).m_nPhysicalFlags
              >> 8 ^ 0xffffffff) & 1) + iVar1;
    lVar2 = lVar4 + 2;
    if (0xe < (int)uVar3) {
      return iVar1;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ec84` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x59ec88` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x59ec94` | **INT_LEFT** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Left bit shift |
| 3 | `0x59ec94` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x59ec94` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x59ec98` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x59ec98` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x59ec9c` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 8 | `0x59eca0` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4060, 8), (const, 0x1c, 4)` | Signed (arithmetic) right bit shift |
| 9 | `0x59eca0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x59eca0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000020, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x59eca0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000041, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x59eca4` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x59eca4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 14 | `0x59eca4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x59eca4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x59eca4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x59eca4` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x59eca4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 19 | `0x59eca8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x59eca8` | **CBRANCH** | `` | `(ram, 0x59ecbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x59eca8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x59ecac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x59ecac` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 24 | `0x59ecb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x59ecb0` | **CBRANCH** | `` | `(ram, 0x59ecbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x59ecb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 27 | `0x59ecb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x59ecb8` | **CBRANCH** | `` | `(ram, 0x59ecd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x59ecbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 30 | `0x59ecc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x59ecc0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x59ecc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x59eccc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 34 | `0x59eccc` | **CBRANCH** | `` | `(ram, 0x59eca4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x59ecd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x59ecd4` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x59ecd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000059, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x59ecdc` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000007a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x59ecdc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 40 | `0x59ecdc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1, 4)` | Bitwise AND |
| 41 | `0x59ecdc` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 42 | `0x59ece0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x2b900, 4), (register, 0x4000, 4)` | Integer addition |
| 43 | `0x59ece4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer addition |
| 44 | `0x59ece8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 45 | `0x59ece8` | **CBRANCH** | `` | `(ram, 0x59ec94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x59ecec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x59ecec` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 48 | `0x59ecec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 49 | `0x59ecec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 101 | 216 | 115 |
| lVar2 | (register, 0x4050, 8) | ? | — | 12 | 216 | 204 |
| lVar2 | (register, 0x4050, 8) | ? | — | 1 | 216 | 215 |
| uVar3 | (register, 0x4050, 8) | ? | — | 218 | 242 | 24 |
| uVar3 | (register, 0x4050, 8) | ? | — | 13 | 218 | 205 |
| uVar3 | (register, 0x4050, 8) | ? | — | 50 | 218 | 168 |
| this | (register, 0x4000, 8) | ? | — | 249 | 249 | 0 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 94 | 235 | 141 |
| iVar1 | (register, 0x4000, 4) | ? | — | 94 | 261 | 167 |
| iVar1 | (register, 0x4000, 4) | ? | — | 234 | 235 | 1 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 40 | 219 | 179 |
| lVar4 | (register, 0x4058, 8) | ? | — | 40 | 219 | 179 |
| lVar4 | (register, 0x4058, 8) | ? | — | 14 | 219 | 205 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 64 | 225 | 161 |
| pbVar5 | (unique, 0x24100, 8) | ? | — | 225 | 255 | 30 |
| pbVar5 | (register, 0x4060, 8) | ? | — | 23 | 225 | 202 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAccidentManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | 0x59ec94 | INT_LEFT@0x59ec94, SUBPIECE@0x59ec98 |
| uVar3 | (register, 0x4050, 8) | 0x59eca4 | SUBPIECE@0x59eca8 |
| iVar1 | (register, 0x4000, 4) | 0x59ec94 | INT_ADD@0x59ece0, COPY@0x59ecec |
| lVar4 | (register, 0x4058, 8) | 0x59eca4 | INT_ADD@0x59ece4, INT_ADD@0x59ecbc |
| pbVar5 | (register, 0x4060, 8) | 0x59eca4 | PTRADD@0x59eca4, PTRADD@0x59ecac, LOAD@0x59ecb4, PTRADD@0x59ecc8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 40

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ec80 | — |
| block_1 | BlockNode | B1 | 0x59ec94 | — |
| block_2 | BlockNode | B2 | 0x59eca4 | — |
| block_3 | BlockNode | B3 | 0x59ecac | — |
| block_4 | BlockNode | B4 | 0x59ecb4 | — |
| block_5 | BlockNode | B5 | 0x59ecd4 | — |
| block_6 | BlockNode | B6 | 0x59ecec | — |
| block_7 | BlockNode | B7 | 0x59ecbc | — |
| block_8 | BlockNode | B8 | 0x59ecec | — |
| stmt_0 | StmtNode | assignment | 0x59ec84 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59ec88 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x59ec94 | 2 |
| expr_5 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59ec94 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59ec94 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x59ec98 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x59ec98 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x59ec9c | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59eca0 | 8 |
| expr_17 | ExprNode | (unique, 0x8c00, 8) (register, 0x4060, 8), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x59eca0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x59eca0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000020, 8), (const, 0x9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59eca0 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000041, 8), (unique, 0x8c00, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x59eca4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000072, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff7, 8)... | — | — |
| stmt_26 | StmtNode | load | 0x59eca4 | 13 |
| expr_27 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59eca4 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59eca4 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59eca4 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x59eca4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000051, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59eca4 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000072, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59eca8 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x59eca8 | 20 |
| expr_41 | ExprNode | None (ram, 0x59ecbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x59eca8 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x59ecac | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_46 | StmtNode | load | 0x59ecac | 23 |
| expr_47 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59ecb0 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x59ecb0 | 25 |
| expr_51 | ExprNode | None (ram, 0x59ecbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | load | 0x59ecb4 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59ecb8 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x59ecb8 | 28 |
| expr_57 | ExprNode | None (ram, 0x59ecd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x59ecbc | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59ecc0 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x59ecc0 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x59ecc8 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59eccc | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x59eccc | 34 |
| expr_69 | ExprNode | None (ram, 0x59eca4, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | load | 0x59ecd4 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x59ecd4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000059, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59ecd4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000059, 8), (const, 0x64, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x59ecdc | 38 |
| expr_77 | ExprNode | (unique, 0x7f00, 4) (unique, 0x1000007a, 4), (const, 0x8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x59ecdc | 39 |
| expr_79 | ExprNode | (unique, 0x2b700, 4) (unique, 0x7f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x59ecdc | 40 |
| expr_81 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x59ecdc | 41 |
| expr_83 | ExprNode | (unique, 0x1000007a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x59ece0 | 42 |
| expr_85 | ExprNode | (unique, 0x23d00, 4) (unique, 0x2b900, 4), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x59ece4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x59ece8 | 44 |
| expr_89 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 4), (register, 0x4050, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x59ece8 | 45 |
| expr_91 | ExprNode | None (ram, 0x59ec94, 1), (unique, 0x2400, 1) | — | — |
| stmt_92 | StmtNode | return | 0x59ecec | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x59ecec | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x59ecec | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | return | 0x59ecec | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ec84 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x59ec88 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x59ec94 | (register, 0x4060, 8) = int_left((register, 0x4050, 8), (const, 0x20, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 3 | 0x59ec94 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x59ec94 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 5 | 0x59ec98 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 6 | 0x59ec98 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 7 | 0x59ec9c | (register, 0x4058, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 8 | 0x59eca0 | (unique, 0x8c00, 8) = int_sright((register, 0x4060, 8), (const, 0x1c, 4)) | (unique, 0x8c00, 8) | (register, 0x4060, 8), (const, 0x1c, 4) | inferred |
| 9 | 0x59eca0 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x59eca0 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x9, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000020, 8), (const, 0x9, 8) | inferred |
| 11 | 0x59eca0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000041, 8), (unique, 0x8c00, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000041, 8), (unique, 0x8c00, 8), (const, 0x1, 8) | inferred |
| 12 | 0x59eca4 | (unique, 0x10000072, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0x10000072, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 13 | 0x59eca4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 14 | 0x59eca4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 15 | 0x59eca4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x59eca4 | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x59eca4 | (unique, 0x10000051, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x59eca4 | (unique, 0xcb00, 8) = cast((unique, 0x10000072, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000072, 8) | inferred |
| 19 | 0x59eca8 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 20 | 0x59eca8 | if ((unique, 0x31600, 1)) goto (ram, 0x59ecbc, 1) |  | (ram, 0x59ecbc, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x59eca8 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 22 | 0x59ecac | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 23 | 0x59ecac | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 24 | 0x59ecb0 | (unique, 0x31300, 1) = int_equal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 25 | 0x59ecb0 | if ((unique, 0x31300, 1)) goto (ram, 0x59ecbc, 1) |  | (ram, 0x59ecbc, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x59ecb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 27 | 0x59ecb8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x59ecb8 | if ((unique, 0x31500, 1)) goto (ram, 0x59ecd4, 1) |  | (ram, 0x59ecd4, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x59ecbc | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 30 | 0x59ecc0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 31 | 0x59ecc0 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 32 | 0x59ecc8 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 33 | 0x59eccc | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x59eccc | if ((unique, 0x2400, 1)) goto (ram, 0x59eca4, 1) |  | (ram, 0x59eca4, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x59ecd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x59ecd4 | (unique, 0x10000059, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 37 | 0x59ecd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000059, 8), (const, 0x64, 8) | inferred |
| 38 | 0x59ecdc | (unique, 0x7f00, 4) = int_right((unique, 0x1000007a, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x1000007a, 4), (const, 0x8, 4) | inferred |
| 39 | 0x59ecdc | (unique, 0x2b700, 4) = int_xor((unique, 0x7f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x7f00, 4), (const, 0xffffffff, 4) | inferred |
| 40 | 0x59ecdc | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x1, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x1, 4) | inferred |
| 41 | 0x59ecdc | (unique, 0x1000007a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000007a, 4) | (unique, 0x48f00, 4) | inferred |
| 42 | 0x59ece0 | (unique, 0x23d00, 4) = (unique, 0x2b900, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x2b900, 4), (register, 0x4000, 4) | exact |
| 43 | 0x59ece4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8) | exact |
| 44 | 0x59ece8 | (unique, 0x2400, 1) = int_sless((const, 0xe, 4), (register, 0x4050, 4)) | (unique, 0x2400, 1) | (const, 0xe, 4), (register, 0x4050, 4) | inferred |
| 45 | 0x59ece8 | if ((unique, 0x2400, 1)) goto (ram, 0x59ec94, 1) |  | (ram, 0x59ec94, 1), (unique, 0x2400, 1) | inferred |
| 46 | 0x59ecec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x59ecec | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 48 | 0x59ecec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 49 | 0x59ecec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x59ec80\n0x59ec90"]
    BB1["Block 1\n0x59ec94\n0x59eca0"]
    BB2["Block 2\n0x59eca4\n0x59eca8"]
    BB3["Block 3\n0x59ecac\n0x59ecb0"]
    BB4["Block 4\n0x59ecb4\n0x59ecb8"]
    BB5["Block 5\n0x59ecd4\n0x59ece8"]
    BB6["Block 6\n0x59ecec\n0x59ecec"]
    BB7["Block 7\n0x59ecbc\n0x59eccc"]
    BB8["Block 8\n0x59ecec\n0x59ecec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB2
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ec80 | 0x59ec90 | 0 | 1 |
| 1 | 0x59ec94 | 0x59eca0 | 2 | 1 |
| 2 | 0x59eca4 | 0x59eca8 | 2 | 2 |
| 3 | 0x59ecac | 0x59ecb0 | 1 | 2 |
| 4 | 0x59ecb4 | 0x59ecb8 | 1 | 2 |
| 5 | 0x59ecd4 | 0x59ece8 | 1 | 2 |
| 6 | 0x59ecec | 0x59ecec | 1 | 0 |
| 7 | 0x59ecbc | 0x59eccc | 3 | 2 |
| 8 | 0x59ecec | 0x59ecec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x59ec80\n0x59ec93"]
    BB1["Block 1\n0x59ec94\n0x59eca3"]
    BB2["Block 2\n0x59eca4\n0x59ecab"]
    BB3["Block 3\n0x59ecac\n0x59ecb3"]
    BB4["Block 4\n0x59ecb4\n0x59ecbb"]
    BB5["Block 5\n0x59ecbc\n0x59eccf"]
    BB6["Block 6\n0x59ecd0\n0x59ecd3"]
    BB7["Block 7\n0x59ecd4\n0x59eceb"]
    BB8["Block 8\n0x59ecec\n0x59ecef"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ec80 | 0x59ec93 | 5 |
| 1 | 0x59ec94 | 0x59eca3 | 4 |
| 2 | 0x59eca4 | 0x59ecab | 2 |
| 3 | 0x59ecac | 0x59ecb3 | 2 |
| 4 | 0x59ecb4 | 0x59ecbb | 2 |
| 5 | 0x59ecbc | 0x59eccf | 5 |
| 6 | 0x59ecd0 | 0x59ecd3 | 1 |
| 7 | 0x59ecd4 | 0x59eceb | 6 |
| 8 | 0x59ecec | 0x59ecef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAccidentManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeNoOfFreeAccidents["ComputeNoOfFreeAccidents"]
    ComputeNoOfFreeAccidents_caller["ComputeNoOfFreeAccidents"]
    ComputeNoOfFreeAccidents_caller --> ComputeNoOfFreeAccidents
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeNoOfFreeAccidents` | `CAccidentManager` | `0x3194c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db10` | — | — | DATA | No | Yes |
| `0x3194cc` | CAccidentManager::ComputeNoOfFreeAccidents | CAccidentManager | COMPUTED_CALL | Yes | Yes |
| `0x8778c8` | — | — | INDIRECTION | No | Yes |
| `0x8cc0b0` | — | — | DATA | No | Yes |

## Class Context: `CAccidentManager`

```mermaid
classDiagram
    class CAccidentManager {
        CAccident[16] m_accidents
        ComputeNoOfFreeAccidents()
        GetNearestFreeAccidentExceptThisOne()
        GetNearestFreeAccident()
        ReportAccident()
        CAccidentManager()
    }
    note "No inheritance relations found"
```

