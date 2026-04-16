# Function: `ResetMadeInvisibleObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a27e8` |
| **Signature** | `void ResetMadeInvisibleObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4a27e8` .. `0x4a2867` |

## Function Metadata

**Comment:**

Collision.cpp:7362
DWARF DIE: 4a6918
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a27e8
 * Signature: void ResetMadeInvisibleObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Collision.cpp:7362
   DWARF DIE: 4a6918
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ResetMadeInvisibleObjects(void)

{
  int32 iVar1;
  CEntity *pCVar2;
  CEntity **ppAddress;
  long lVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < gNumEntitiesSetInvisible) {
    ppAddress = gpMadeInvisibleEntities;
    lVar3 = 0;
    iVar1 = gNumEntitiesSetInvisible;
    do {
      pCVar2 = *ppAddress;
      if (pCVar2 != (CEntity *)0x0) {
                    /* Begin: inline void SetIsVisible(CEntity * this, bool bIsVisible) */
        pCVar2->m_nFlags = (CFlags)((ulong)pCVar2->m_nFlags | 0x80);
        if (*ppAddress != (CEntity *)0x0) {
          CEntity::CleanUpOldReference(*ppAddress,ppAddress);
          iVar1 = gNumEntitiesSetInvisible;
        }
        *ppAddress = (CEntity *)0x0;
      }
      lVar3 = lVar3 + 1;
      ppAddress = ppAddress + 1;
    } while (lVar3 < iVar1);
  }
  gNumEntitiesSetInvisible = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a2808` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa76004, 4)` | Signed integer less-than (<) |
| 1 | `0x4a2808` | **CBRANCH** | `` | `(ram, 0x4a2854, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4a2810` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xa76008, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a2814` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x4a2814` | **COPY** | `(unique, 0x10000030, 4)` | `(ram, 0xa76004, 4)` | Direct copy/assignment of a value |
| 5 | `0x4a2818` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 6 | `0x4a2818` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4a2818` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4a2818` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000030, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4a2818` | **MULTIEQUAL** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (ram, 0xa76004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4a281c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x4a281c` | **CBRANCH** | `` | `(ram, 0x4a2844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4a2820` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x4a2820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a2824` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x1000003c, 8), (const, 0x80, 8)` | Bitwise OR |
| 15 | `0x4a2824` | **CAST** | `(unique, 0x1000003c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 16 | `0x4a2828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000044, 8)` | Store value to memory address |
| 17 | `0x4a2828` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4a2828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a2828` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 20 | `0x4a282c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 21 | `0x4a2830` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x4a2830` | **CBRANCH** | `` | `(ram, 0x4a2840, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4a2830` | **COPY** | `(unique, 0x10000034, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 24 | `0x4a2838` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 25 | `0x4a2838` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4a283c` | **COPY** | `(unique, 0x10000038, 4)` | `(ram, 0xa76004, 4)` | Direct copy/assignment of a value |
| 27 | `0x4a2840` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x4a2840` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4a2840` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4a2840` | **MULTIEQUAL** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (ram, 0xa76004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4a2844` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x4a2844` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4a2844` | **MULTIEQUAL** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (ram, 0xa76004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4a2848` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4a284c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4a2850` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 37 | `0x4a2850` | **CBRANCH** | `` | `(ram, 0x4a2818, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4a2854` | **COPY** | `(ram, 0xa76004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x4a2864` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x4a2864` | **COPY** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 69 | 225 | 156 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 69 | 225 | 156 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 43 | 225 | 182 |
| iVar1 | (unique, 0x10000030, 4) | ? | — | 231 | 276 | 45 |
| iVar1 | (unique, 0x10000034, 4) | ? | — | 232 | 277 | 45 |
| iVar1 | (unique, 0x10000038, 4) | ? | — | 232 | 278 | 46 |
| iVar1 | (register, 0x4040, 4) | ? | — | 231 | 277 | 46 |
| iVar1 | (register, 0x4040, 4) | ? | — | 73 | 234 | 161 |
| iVar1 | (register, 0x4040, 4) | ? | — | 232 | 234 | 2 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 45 | 274 | 229 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 223 | 275 | 52 |
| ppAddress | (register, 0x4098, 8) | ? | — | 45 | 275 | 230 |
| ppAddress | (register, 0x4098, 8) | ? | — | 42 | 223 | 181 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x4a2818 | INT_ADD@0x4a2844 |
| iVar1 | (register, 0x4040, 4) | 0x4a2818 | COPY@0x4a2830, MULTIEQUAL@0x4a2844 |
| iVar1 | (register, 0x4040, 4) | 0x4a2844 | MULTIEQUAL@0x4a2818, INT_SEXT@0x4a2848 |
| iVar1 | (register, 0x4040, 4) | 0x4a2840 | MULTIEQUAL@0x4a2844 |
| ppAddress | (register, 0x4098, 8) | 0x4a2818 | LOAD@0x4a2818, LOAD@0x4a282c, CALL@0x4a2838, STORE@0x4a2840, PTRADD@0x4a284c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 35

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a27e8 | — |
| block_1 | BlockNode | B1 | 0x4a280c | — |
| block_2 | BlockNode | B2 | 0x4a2818 | — |
| block_3 | BlockNode | B3 | 0x4a2820 | — |
| block_4 | BlockNode | B4 | 0x4a2834 | — |
| block_5 | BlockNode | B5 | 0x4a2840 | — |
| block_6 | BlockNode | B6 | 0x4a2844 | — |
| block_7 | BlockNode | B7 | 0x4a2854 | — |
| stmt_0 | StmtNode | assignment | 0x4a2808 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa76004, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4a2808 | 1 |
| expr_3 | ExprNode | None (ram, 0x4a2854, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a2810 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xa76008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a2814 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a2814 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 4) (ram, 0xa76004, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4a2818 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a2818 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a2818 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a2818 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x10000030, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a2818 | 9 |
| expr_19 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (ram, 0xa76004, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a281c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4a281c | 11 |
| expr_23 | ExprNode | None (ram, 0x4a2844, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4a2820 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a2820 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a2824 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (unique, 0x1000003c, 8), (const, 0x80, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a2824 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | store | 0x4a2828 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000044, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a2828 | 17 |
| expr_35 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a2828 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a2828 | 19 |
| expr_39 | ExprNode | (unique, 0x10000044, 8) (register, 0x4050, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4a282c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a2830 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4a2830 | 22 |
| expr_45 | ExprNode | None (ram, 0x4a2840, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a2830 | 23 |
| expr_47 | ExprNode | (unique, 0x10000034, 4) (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4a2838 | 24 |
| expr_49 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a2838 | 25 |
| expr_51 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a283c | 26 |
| expr_53 | ExprNode | (unique, 0x10000038, 4) (ram, 0xa76004, 4) | — | — |
| stmt_54 | StmtNode | store | 0x4a2840 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a2840 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x10000034, 4), (unique, 0x10000038, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a2840 | 29 |
| expr_59 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a2840 | 30 |
| expr_61 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (ram, 0xa76004, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a2844 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a2844 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a2844 | 33 |
| expr_67 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (ram, 0xa76004, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a2848 | 34 |
| expr_69 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a284c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a2850 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4a2850 | 37 |
| expr_75 | ExprNode | None (ram, 0x4a2818, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a2854 | 38 |
| expr_77 | ExprNode | (ram, 0xa76004, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | return | 0x4a2864 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a2864 | 40 |
| expr_81 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a2808 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa76004, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa76004, 4) | inferred |
| 1 | 0x4a2808 | if ((unique, 0x2400, 1)) goto (ram, 0x4a2854, 1) |  | (ram, 0x4a2854, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x4a2810 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xa76008, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xa76008, 8) | inferred |
| 3 | 0x4a2814 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x4a2814 | (unique, 0x10000030, 4) = copy((ram, 0xa76004, 4)) | (unique, 0x10000030, 4) | (ram, 0xa76004, 4) | inferred |
| 5 | 0x4a2818 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 6 | 0x4a2818 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4a2818 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4a2818 | (register, 0x4040, 4) = phi((unique, 0x10000030, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x10000030, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x4a2818 | (ram, 0xa76004, 4) = phi((ram, 0xa76004, 4), (ram, 0xa76004, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (ram, 0xa76004, 4) | inferred |
| 10 | 0x4a281c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a281c | if ((unique, 0x31600, 1)) goto (ram, 0x4a2844, 1) |  | (ram, 0x4a2844, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x4a2820 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x4a2820 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 14 | 0x4a2824 | (register, 0x4050, 8) = int_or((unique, 0x1000003c, 8), (const, 0x80, 8)) | (register, 0x4050, 8) | (unique, 0x1000003c, 8), (const, 0x80, 8) | inferred |
| 15 | 0x4a2824 | (unique, 0x1000003c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000003c, 8) | (register, 0x4050, 8) | inferred |
| 16 | 0x4a2828 | *((unique, 0xc200, 8)) = (unique, 0x10000044, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000044, 8) | exact |
| 17 | 0x4a2828 | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0x34, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0x34, 4) | inferred |
| 18 | 0x4a2828 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 19 | 0x4a2828 | (unique, 0x10000044, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000044, 8) | (register, 0x4050, 8) | inferred |
| 20 | 0x4a282c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 21 | 0x4a2830 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a2830 | if ((unique, 0x31600, 1)) goto (ram, 0x4a2840, 1) |  | (ram, 0x4a2840, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x4a2830 | (unique, 0x10000034, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000034, 4) | (register, 0x4040, 4) | inferred |
| 24 | 0x4a2838 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 25 | 0x4a2838 | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0x3b, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0x3b, 4) | inferred |
| 26 | 0x4a283c | (unique, 0x10000038, 4) = copy((ram, 0xa76004, 4)) | (unique, 0x10000038, 4) | (ram, 0xa76004, 4) | inferred |
| 27 | 0x4a2840 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 28 | 0x4a2840 | (register, 0x4040, 4) = phi((unique, 0x10000034, 4), (unique, 0x10000038, 4)) | (register, 0x4040, 4) | (unique, 0x10000034, 4), (unique, 0x10000038, 4) | inferred |
| 29 | 0x4a2840 | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0x41, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0x41, 4) | inferred |
| 30 | 0x4a2840 | (ram, 0xa76004, 4) = phi((ram, 0xa76004, 4), (ram, 0xa76004, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (ram, 0xa76004, 4) | inferred |
| 31 | 0x4a2844 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 32 | 0x4a2844 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 33 | 0x4a2844 | (ram, 0xa76004, 4) = phi((ram, 0xa76004, 4), (ram, 0xa76004, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (ram, 0xa76004, 4) | inferred |
| 34 | 0x4a2848 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 35 | 0x4a284c | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4a2850 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 37 | 0x4a2850 | if ((unique, 0x2400, 1)) goto (ram, 0x4a2818, 1) |  | (ram, 0x4a2818, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x4a2854 | (ram, 0xa76004, 4) = copy((const, 0x0, 4)) | (ram, 0xa76004, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x4a2864 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x4a2864 | (ram, 0xa76004, 4) = copy((ram, 0xa76004, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4a27e8\n0x4a2808"]
    BB1["Block 1\n0x4a280c\n0x4a2814"]
    BB2["Block 2\n0x4a2818\n0x4a281c"]
    BB3["Block 3\n0x4a2820\n0x4a2830"]
    BB4["Block 4\n0x4a2834\n0x4a283c"]
    BB5["Block 5\n0x4a2840\n0x4a2840"]
    BB6["Block 6\n0x4a2844\n0x4a2850"]
    BB7["Block 7\n0x4a2854\n0x4a2864"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a27e8 | 0x4a2808 | 0 | 2 |
| 1 | 0x4a280c | 0x4a2814 | 1 | 1 |
| 2 | 0x4a2818 | 0x4a281c | 2 | 2 |
| 3 | 0x4a2820 | 0x4a2830 | 1 | 2 |
| 4 | 0x4a2834 | 0x4a283c | 1 | 1 |
| 5 | 0x4a2840 | 0x4a2840 | 2 | 1 |
| 6 | 0x4a2844 | 0x4a2850 | 2 | 2 |
| 7 | 0x4a2854 | 0x4a2864 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4a27e8\n0x4a280b"]
    BB1["Block 1\n0x4a280c\n0x4a2817"]
    BB2["Block 2\n0x4a2818\n0x4a281f"]
    BB3["Block 3\n0x4a2820\n0x4a2833"]
    BB4["Block 4\n0x4a2834\n0x4a283f"]
    BB5["Block 5\n0x4a2840\n0x4a2843"]
    BB6["Block 6\n0x4a2844\n0x4a2853"]
    BB7["Block 7\n0x4a2854\n0x4a2867"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a27e8 | 0x4a280b | 9 |
| 1 | 0x4a280c | 0x4a2817 | 3 |
| 2 | 0x4a2818 | 0x4a281f | 2 |
| 3 | 0x4a2820 | 0x4a2833 | 5 |
| 4 | 0x4a2834 | 0x4a283f | 3 |
| 5 | 0x4a2840 | 0x4a2843 | 1 |
| 6 | 0x4a2844 | 0x4a2853 | 4 |
| 7 | 0x4a2854 | 0x4a2867 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetMadeInvisibleObjects["ResetMadeInvisibleObjects"]
    ResetMadeInvisibleObjects_caller["ResetMadeInvisibleObjects"]
    ResetMadeInvisibleObjects_caller --> ResetMadeInvisibleObjects
    CleanUpOldReference_callee["CleanUpOldReference"]
    ResetMadeInvisibleObjects -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetMadeInvisibleObjects` | `—` | `0x329ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x4a2838` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946020` | — | — | DATA | No | Yes |
| `0x329eec` | ResetMadeInvisibleObjects | — | COMPUTED_CALL | Yes | Yes |
| `0x870eb8` | — | — | INDIRECTION | No | Yes |
| `0x8b13e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ResetMadeInvisibleObjects | — | WRITE | Yes | Yes |
