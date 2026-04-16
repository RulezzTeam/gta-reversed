# Function: `WorldCopyLightExt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c76f4` |
| **Signature** | `void * WorldCopyLightExt(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x3c76f4` .. `0x3c7763` |

## Function Metadata

**Comment:**

baworobj.cpp:1271
DWARF DIE: 1d0ac4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c76f4
 * Signature: void * WorldCopyLightExt(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 * TYPE: void * | void
 */

/* baworobj.cpp:1271
   DWARF DIE: 1d0ac4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * WorldCopyLightExt(void *dstObject,void *srcObject,RwInt32 offset,RwInt32 size)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
                    /* Unresolved local var: RpWorldLightExt * srcLightExt@[???] */
  lVar3 = *(long *)((long)srcObject + (long)lightExtOffset);
  if (lVar3 != 0) {
                    /* Begin: inline RpWorld * RpWorldAddLight(RpWorld * world, RpLight * light) */
    *(long *)((long)dstObject + (long)lightExtOffset) = lVar3;
    if (*(char *)((long)dstObject + 1) < '\0') {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwFrame * frame@[???] */
      if (*(RwFrame **)((long)dstObject + 8) != (RwFrame *)0x0) {
        RwFrameUpdateObjects(*(RwFrame **)((long)dstObject + 8));
      }
      plVar1 = (long *)(lVar3 + 0x50);
    }
    else {
      plVar1 = (long *)(lVar3 + 0x60);
    }
    plVar2 = (long *)((long)dstObject + 0x50);
    *plVar2 = *plVar1;
    *(long **)((long)dstObject + 0x58) = plVar1;
    *(long **)(*plVar1 + 8) = plVar2;
    *plVar1 = (long)plVar2;
  }
  return dstObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7704` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b20c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c770c` | **INT_ADD** | `(unique, 0x10000017, 8)` | `(unique, 0x1000000f, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x3c770c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3c770c` | **CAST** | `(unique, 0x1000000f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x3c770c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000017, 8)` | Type cast without changing bit representation |
| 5 | `0x3c7710` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3c7710` | **CBRANCH** | `` | `(ram, 0x3c7754, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c7714` | **INT_ADD** | `(unique, 0x10000027, 8)` | `(unique, 0x1000001f, 8), (register, 0x4040, 8)` | Integer addition |
| 8 | `0x3c7714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 9 | `0x3c7714` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3c7714` | **CAST** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x3c7714` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 12 | `0x3c7718` | **INT_ADD** | `(unique, 0x10000037, 8)` | `(unique, 0x1000002f, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x3c7718` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x3c7718` | **CAST** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x3c7718` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 16 | `0x3c771c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 17 | `0x3c771c` | **CBRANCH** | `` | `(ram, 0x3c7728, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3c7720` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Integer addition |
| 19 | `0x3c7720` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 20 | `0x3c7724` | **BRANCH** | `` | `(ram, 0x3c7738, 1)` | Unconditional jump to target address |
| 21 | `0x3c7728` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000003f, 8), (const, 0x8, 8)` | Integer addition |
| 22 | `0x3c7728` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x3c7728` | **CAST** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x3c7728` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 25 | `0x3c772c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x3c772c` | **CBRANCH** | `` | `(ram, 0x3c7734, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3c7730` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x3c7730` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c7734` | **INT_ADD** | `(unique, 0x1000004f, 8)` | `(register, 0x40a0, 8), (const, 0x50, 8)` | Integer addition |
| 30 | `0x3c7734` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3c7734` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 32 | `0x3c7738` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 33 | `0x3c7738` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3c7738` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3c7740` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (const, 0x50, 8)` | Integer addition |
| 36 | `0x3c7740` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4048, 8)` | Store value to memory address |
| 37 | `0x3c7740` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3c7740` | **CAST** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x3c7740` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 40 | `0x3c7744` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x58, 8)` | Integer addition |
| 41 | `0x3c7744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 42 | `0x3c7744` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3c7744` | **CAST** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x3c7744` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 45 | `0x3c7748` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 46 | `0x3c774c` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 47 | `0x3c774c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 48 | `0x3c774c` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3c774c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 50 | `0x3c7750` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10000087, 8)` | Store value to memory address |
| 51 | `0x3c7750` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c7750` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 53 | `0x3c7754` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3c7758` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 55 | `0x3c7760` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 56 | `0x3c7760` | **COPY** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset | (register, 0x4010, 4) | ? | — | — | — | — |
| size | (register, 0x4018, 4) | ? | — | — | — | — |
| lVar3 | (register, 0x40a0, 8) | ? | — | 28 | 92 | 64 |
| plVar2 | (register, 0x4050, 8) | ? | — | 58 | 219 | 161 |
| plVar1 | (unique, 0x23700, 8) | ? | — | 160 | 213 | 53 |
| plVar1 | (unique, 0x23700, 8) | ? | — | 160 | 212 | 52 |
| plVar1 | (register, 0x4040, 8) | ? | — | 54 | 160 | 106 |
| dstObject | (register, 0x4000, 8) | ? | — | 73 | 216 | 143 |
| srcObject | (register, 0x4008, 8) | ? | — | 204 | 204 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |
| dstObject | void * | 1 |
| srcObject | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dstObject | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar1 | (register, 0x4040, 8) | 0x3c7738 | LOAD@0x3c7738, STORE@0x3c7744, LOAD@0x3c7748, STORE@0x3c7750 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c76f4 | — |
| block_1 | BlockNode | B1 | 0x3c7714 | — |
| block_2 | BlockNode | B2 | 0x3c7728 | — |
| block_3 | BlockNode | B3 | 0x3c7730 | — |
| block_4 | BlockNode | B4 | 0x3c7734 | — |
| block_5 | BlockNode | B5 | 0x3c7720 | — |
| block_6 | BlockNode | B6 | 0x3c7738 | — |
| block_7 | BlockNode | B7 | 0x3c7754 | — |
| stmt_0 | StmtNode | assignment | 0x3c7704 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b20c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c770c | 1 |
| expr_3 | ExprNode | (unique, 0x10000017, 8) (unique, 0x1000000f, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3c770c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c770c | 3 |
| expr_7 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c770c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000017, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7710 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3c7710 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c7754, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c7714 | 7 |
| expr_15 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000001f, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3c7714 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7714 | 9 |
| expr_19 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7714 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7714 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000027, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7718 | 12 |
| expr_25 | ExprNode | (unique, 0x10000037, 8) (unique, 0x1000002f, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3c7718 | 13 |
| expr_27 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7718 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7718 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000037, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c771c | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x3c771c | 17 |
| expr_35 | ExprNode | None (ram, 0x3c7728, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c7720 | 18 |
| expr_37 | ExprNode | (unique, 0x10000057, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c7720 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000057, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3c7724 | 20 |
| expr_41 | ExprNode | None (ram, 0x3c7738, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c7728 | 21 |
| expr_43 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000003f, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3c7728 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c7728 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c7728 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000047, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c772c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3c772c | 26 |
| expr_53 | ExprNode | None (ram, 0x3c7734, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3c7730 | 27 |
| expr_55 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c7730 | 28 |
| expr_57 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c7734 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004f, 8) (register, 0x40a0, 8), (const, 0x50, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c7734 | 30 |
| expr_61 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c7734 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3c7738 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c7738 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c7738 | 34 |
| expr_69 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c7740 | 35 |
| expr_71 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (const, 0x50, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3c7740 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c7740 | 37 |
| expr_75 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x3a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c7740 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c7740 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (unique, 0x10000067, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c7744 | 40 |
| expr_81 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x58, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3c7744 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c7744 | 42 |
| expr_85 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x3c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c7744 | 43 |
| expr_87 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c7744 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3c7748 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c774c | 46 |
| expr_93 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3c774c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c774c | 48 |
| expr_97 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c774c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3c7750 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10000087, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c7750 | 51 |
| expr_103 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x42, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c7750 | 52 |
| expr_105 | ExprNode | (unique, 0x10000087, 8) (register, 0x4050, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c7754 | 53 |
| expr_107 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c7758 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x3c7760 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c7760 | 56 |
| expr_113 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7704 | (register, 0x4040, 8) = int_sext((ram, 0x99b20c, 4)) | (register, 0x4040, 8) | (ram, 0x99b20c, 4) | inferred |
| 1 | 0x3c770c | (unique, 0x10000017, 8) = (unique, 0x1000000f, 8) + (register, 0x4040, 8) | (unique, 0x10000017, 8) | (unique, 0x1000000f, 8), (register, 0x4040, 8) | exact |
| 2 | 0x3c770c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3c770c | (unique, 0x1000000f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000000f, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x3c770c | (unique, 0xe300, 8) = cast((unique, 0x10000017, 8)) | (unique, 0xe300, 8) | (unique, 0x10000017, 8) | inferred |
| 5 | 0x3c7710 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c7710 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7754, 1) |  | (ram, 0x3c7754, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3c7714 | (unique, 0x10000027, 8) = (unique, 0x1000001f, 8) + (register, 0x4040, 8) | (unique, 0x10000027, 8) | (unique, 0x1000001f, 8), (register, 0x4040, 8) | exact |
| 8 | 0x3c7714 | *((unique, 0xe300, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a0, 8) | exact |
| 9 | 0x3c7714 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x24, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x24, 4) | inferred |
| 10 | 0x3c7714 | (unique, 0x1000001f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x3c7714 | (unique, 0xe300, 8) = cast((unique, 0x10000027, 8)) | (unique, 0xe300, 8) | (unique, 0x10000027, 8) | inferred |
| 12 | 0x3c7718 | (unique, 0x10000037, 8) = (unique, 0x1000002f, 8) + (const, 0x1, 8) | (unique, 0x10000037, 8) | (unique, 0x1000002f, 8), (const, 0x1, 8) | exact |
| 13 | 0x3c7718 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x3c7718 | (unique, 0x1000002f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x3c7718 | (unique, 0xbc00, 8) = cast((unique, 0x10000037, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000037, 8) | inferred |
| 16 | 0x3c771c | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 17 | 0x3c771c | if ((unique, 0x30c00, 1)) goto (ram, 0x3c7728, 1) |  | (ram, 0x3c7728, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x3c7720 | (unique, 0x10000057, 8) = (register, 0x40a0, 8) + (const, 0x60, 8) | (unique, 0x10000057, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | exact |
| 19 | 0x3c7720 | (unique, 0x23700, 8) = cast((unique, 0x10000057, 8)) | (unique, 0x23700, 8) | (unique, 0x10000057, 8) | inferred |
| 20 | 0x3c7724 | branch((ram, 0x3c7738, 1)) |  | (ram, 0x3c7738, 1) | inferred |
| 21 | 0x3c7728 | (unique, 0x10000047, 8) = (unique, 0x1000003f, 8) + (const, 0x8, 8) | (unique, 0x10000047, 8) | (unique, 0x1000003f, 8), (const, 0x8, 8) | exact |
| 22 | 0x3c7728 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x3c7728 | (unique, 0x1000003f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x3c7728 | (unique, 0xc200, 8) = cast((unique, 0x10000047, 8)) | (unique, 0xc200, 8) | (unique, 0x10000047, 8) | inferred |
| 25 | 0x3c772c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3c772c | if ((unique, 0x31600, 1)) goto (ram, 0x3c7734, 1) |  | (ram, 0x3c7734, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x3c7730 | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x3c7730 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x58, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x58, 4) | inferred |
| 29 | 0x3c7734 | (unique, 0x1000004f, 8) = (register, 0x40a0, 8) + (const, 0x50, 8) | (unique, 0x1000004f, 8) | (register, 0x40a0, 8), (const, 0x50, 8) | exact |
| 30 | 0x3c7734 | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 31 | 0x3c7734 | (unique, 0x23700, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004f, 8) | inferred |
| 32 | 0x3c7738 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 33 | 0x3c7738 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x3c7738 | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 35 | 0x3c7740 | (unique, 0x10000067, 8) = (unique, 0x1000005f, 8) + (const, 0x50, 8) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (const, 0x50, 8) | exact |
| 36 | 0x3c7740 | *((register, 0x4050, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4048, 8) | exact |
| 37 | 0x3c7740 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x3a, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x3a, 4) | inferred |
| 38 | 0x3c7740 | (unique, 0x1000005f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x3c7740 | (register, 0x4050, 8) = cast((unique, 0x10000067, 8)) | (register, 0x4050, 8) | (unique, 0x10000067, 8) | inferred |
| 40 | 0x3c7744 | (unique, 0x10000077, 8) = (unique, 0x1000006f, 8) + (const, 0x58, 8) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x58, 8) | exact |
| 41 | 0x3c7744 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 42 | 0x3c7744 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x3c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x3c, 4) | inferred |
| 43 | 0x3c7744 | (unique, 0x1000006f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x3c7744 | (unique, 0xc200, 8) = cast((unique, 0x10000077, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8) | inferred |
| 45 | 0x3c7748 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 46 | 0x3c774c | (unique, 0x1000007f, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000007f, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 47 | 0x3c774c | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 48 | 0x3c774c | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x40, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x40, 4) | inferred |
| 49 | 0x3c774c | (unique, 0xc200, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8) | inferred |
| 50 | 0x3c7750 | *((register, 0x4040, 8)) = (unique, 0x10000087, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10000087, 8) | exact |
| 51 | 0x3c7750 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x42, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x42, 4) | inferred |
| 52 | 0x3c7750 | (unique, 0x10000087, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000087, 8) | (register, 0x4050, 8) | inferred |
| 53 | 0x3c7754 | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 54 | 0x3c7758 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x3c7760 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x3c7760 | (ram, 0x99b20c, 4) = copy((ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3c76f4\n0x3c7710"]
    BB1["Block 1\n0x3c7714\n0x3c771c"]
    BB2["Block 2\n0x3c7728\n0x3c772c"]
    BB3["Block 3\n0x3c7730\n0x3c7730"]
    BB4["Block 4\n0x3c7734\n0x3c7734"]
    BB5["Block 5\n0x3c7720\n0x3c7724"]
    BB6["Block 6\n0x3c7738\n0x3c7750"]
    BB7["Block 7\n0x3c7754\n0x3c7760"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c76f4 | 0x3c7710 | 0 | 2 |
| 1 | 0x3c7714 | 0x3c771c | 1 | 2 |
| 2 | 0x3c7728 | 0x3c772c | 1 | 2 |
| 3 | 0x3c7730 | 0x3c7730 | 1 | 1 |
| 4 | 0x3c7734 | 0x3c7734 | 2 | 1 |
| 5 | 0x3c7720 | 0x3c7724 | 1 | 1 |
| 6 | 0x3c7738 | 0x3c7750 | 2 | 1 |
| 7 | 0x3c7754 | 0x3c7760 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3c76f4\n0x3c7713"]
    BB1["Block 1\n0x3c7714\n0x3c771f"]
    BB2["Block 2\n0x3c7720\n0x3c7727"]
    BB3["Block 3\n0x3c7728\n0x3c772f"]
    BB4["Block 4\n0x3c7730\n0x3c7733"]
    BB5["Block 5\n0x3c7734\n0x3c7737"]
    BB6["Block 6\n0x3c7738\n0x3c7753"]
    BB7["Block 7\n0x3c7754\n0x3c7763"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c76f4 | 0x3c7713 | 8 |
| 1 | 0x3c7714 | 0x3c771f | 3 |
| 2 | 0x3c7720 | 0x3c7727 | 2 |
| 3 | 0x3c7728 | 0x3c772f | 2 |
| 4 | 0x3c7730 | 0x3c7733 | 1 |
| 5 | 0x3c7734 | 0x3c7737 | 1 |
| 6 | 0x3c7738 | 0x3c7753 | 7 |
| 7 | 0x3c7754 | 0x3c7763 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |
| parameter | dstObject | void * |
| parameter | srcObject | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldCopyLightExt["WorldCopyLightExt"]
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    WorldCopyLightExt -->|"call"| RwFrameUpdateObjects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3c7730` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b498` | — | — | INDIRECTION | No | Yes |
| `0x899ca0` | — | — | DATA | No | Yes |
| `0x3c7058` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WorldCopyLightExt | — | WRITE | Yes | Yes |
