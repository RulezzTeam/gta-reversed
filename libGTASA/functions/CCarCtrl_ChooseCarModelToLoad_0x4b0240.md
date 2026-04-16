# Function: `ChooseCarModelToLoad`

> **Qualified Name:** `CCarCtrl::ChooseCarModelToLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0240` |
| **Signature** | `int32 ChooseCarModelToLoad(int32 CarGroup)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x4b0240` .. `0x4b02ef` |

## Function Metadata

**Comment:**

carctrl.cpp:2361
DWARF DIE: 4f12a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b0240
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: int32 ChooseCarModelToLoad(int32 CarGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 */

/* carctrl.cpp:2361
   DWARF DIE: 4f12a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CCarCtrl::ChooseCarModelToLoad(int32 CarGroup)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  short sVar4;
  
  iVar3 = -1;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: Int32 MI@[???]
                       Begin: inline Int32 GetNumCarsInGroup(Int32 CarGroup) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???] */
    sVar4 = CPopulation::m_nNumCarsInGroup[CarGroup];
                    /* Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
                    /* Begin: inline bool HasModelLoaded(int32 index) */
    uVar2 = (ulong)CPopulation::m_CarGroups[CarGroup]
                   [(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * (float)(int)sVar4)];
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (CStreaming::ms_aInfoForModel[uVar2].m_status != '\x01') goto LAB_004b02d8;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xf);
  uVar2 = 0xffffffff;
LAB_004b02d8:
  return (int32)uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b0278` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4b0278` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4b0280` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x4b0284` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b028c` | **LOAD** | `(register, 0x5120, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 5 | `0x4b028c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4b028c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xd91ad0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b028c` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x10000029, 8), (register, 0x4098, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4b0290` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 9 | `0x4b0294` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 10 | `0x4b0298` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5120, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4b029c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 12 | `0x4b02a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 13 | `0x4b02a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 14 | `0x4b02a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 15 | `0x4b02ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 16 | `0x4b02b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4b02b0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x4b02b0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4b02b0` | **PTRADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000021, 8), (register, 0x4098, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4b02b0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b02b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4b02bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x4b02bc` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b02bc` | **PTRADD** | `(unique, 0x10000061, 8)` | `(unique, 0x10000011, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4b02bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000061, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b02c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 27 | `0x4b02c4` | **CBRANCH** | `` | `(ram, 0x4b02d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4b02c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x4b02d0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 30 | `0x4b02d0` | **CBRANCH** | `` | `(ram, 0x4b028c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4b02d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 32 | `0x4b02d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4b02ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x4b02ec` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar4 | (register, 0x5120, 2) | ? | — | 59 | 69 | 10 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 123 | 328 | 205 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 123 | 328 | 205 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 328 | 329 | 1 |
| uVar2 | (register, 0x4000, 8) | ? | — | 234 | 239 | 5 |
| uVar2 | (register, 0x4000, 8) | ? | — | 102 | 361 | 259 |
| uVar2 | (register, 0x4000, 8) | ? | — | 140 | 239 | 99 |
| CarGroup | (register, 0x4000, 4) | ? | — | 364 | 365 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarGroup | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CarGroup | typedef int32 sdword | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x40a0, 4) | 0x4b028c | INT_ADD@0x4b02c8 |
| uVar2 | (register, 0x4000, 8) | 0x4b02d8 | SUBPIECE@0x4b02ec |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b0240 | — |
| block_1 | BlockNode | B1 | 0x4b028c | — |
| block_2 | BlockNode | B2 | 0x4b02c8 | — |
| block_3 | BlockNode | B3 | 0x4b02d4 | — |
| block_4 | BlockNode | B4 | 0x4b02d8 | — |
| stmt_0 | StmtNode | assignment | 0x4b0278 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b0278 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b0280 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b0284 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xd91442, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4b028c | 4 |
| expr_9 | ExprNode | (register, 0x5120, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b028c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b028c | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xd91ad0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b028c | 7 |
| expr_15 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x10000029, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_16 | StmtNode | call | 0x4b0290 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b0294 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b0298 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b029c | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b02a0 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b02a4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b02a8 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b02ac | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b02b0 | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | load | 0x4b02b0 | 17 |
| expr_35 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b02b0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x4a900, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b02b0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000021, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x4b02b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b02b0 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_44 | StmtNode | load | 0x4b02bc | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b02bc | 23 |
| expr_47 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b02bc | 24 |
| expr_49 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000011, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x4b02bc | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000061, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b02c0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x4b02c4 | 27 |
| expr_55 | ExprNode | None (ram, 0x4b02d8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b02c8 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b02d0 | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (unique, 0x22f00, 4), (const, 0xf, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4b02d0 | 30 |
| expr_61 | ExprNode | None (ram, 0x4b028c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b02d4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b02d8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | return | 0x4b02ec | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b02ec | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b0278 | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4b0278 | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4b0280 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 3 | 0x4b0284 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 4 | 0x4b028c | (register, 0x5120, 2) = *((const, 0x1b1, 4)) | (register, 0x5120, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 5 | 0x4b028c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 6 | 0x4b028c | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xd91ad0, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xd91ad0, 8) | inferred |
| 7 | 0x4b028c | (unique, 0x1a5100, 8) = ptradd((unique, 0x10000029, 8), (register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0x1a5100, 8) | (unique, 0x10000029, 8), (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 8 | 0x4b0290 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 9 | 0x4b0294 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 10 | 0x4b0298 | (register, 0x5000, 4) = int_sext((register, 0x5120, 2)) | (register, 0x5000, 4) | (register, 0x5120, 2) | inferred |
| 11 | 0x4b029c | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 12 | 0x4b02a0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 13 | 0x4b02a4 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x4b02a8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x4b02ac | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x4b02b0 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 17 | 0x4b02b0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x4b02b0 | (register, 0x4000, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 8) | (unique, 0x4a900, 2) | inferred |
| 19 | 0x4b02b0 | (unique, 0x10000041, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4098, 8), (const, 0x2e, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000021, 8), (register, 0x4098, 8), (const, 0x2e, 8) | inferred |
| 20 | 0x4b02b0 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4b02b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000049, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 22 | 0x4b02bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x4b02bc | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 24 | 0x4b02bc | (unique, 0x10000061, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000011, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 25 | 0x4b02bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000061, 8), (const, 0x10, 8) | inferred |
| 26 | 0x4b02c0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 27 | 0x4b02c4 | if ((register, 0x108, 1)) goto (ram, 0x4b02d8, 1) |  | (ram, 0x4b02d8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4b02c8 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 29 | 0x4b02d0 | (unique, 0x2b00, 1) = int_sless((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x2b00, 1) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 30 | 0x4b02d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b028c, 1) |  | (ram, 0x4b028c, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x4b02d4 | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 32 | 0x4b02d8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x4b02ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x4b02ec | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0240\n0x4b0288"]
    BB1["Block 1\n0x4b028c\n0x4b02c4"]
    BB2["Block 2\n0x4b02c8\n0x4b02d0"]
    BB3["Block 3\n0x4b02d4\n0x4b02d4"]
    BB4["Block 4\n0x4b02d8\n0x4b02ec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0240 | 0x4b0288 | 0 | 1 |
| 1 | 0x4b028c | 0x4b02c4 | 2 | 2 |
| 2 | 0x4b02c8 | 0x4b02d0 | 1 | 2 |
| 3 | 0x4b02d4 | 0x4b02d4 | 1 | 1 |
| 4 | 0x4b02d8 | 0x4b02ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0240\n0x4b028b"]
    BB1["Block 1\n0x4b028c\n0x4b02c7"]
    BB2["Block 2\n0x4b02c8\n0x4b02d3"]
    BB3["Block 3\n0x4b02d4\n0x4b02d7"]
    BB4["Block 4\n0x4b02d8\n0x4b02ef"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b0240 | 0x4b028b | 19 |
| 1 | 0x4b028c | 0x4b02c7 | 15 |
| 2 | 0x4b02c8 | 0x4b02d3 | 3 |
| 3 | 0x4b02d4 | 0x4b02d7 | 1 |
| 4 | 0x4b02d8 | 0x4b02ef | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarGroup | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseCarModelToLoad["ChooseCarModelToLoad"]
    ChooseCarModelToLoad_caller["ChooseCarModelToLoad"]
    ChooseCarModelToLoad_caller --> ChooseCarModelToLoad
    rand_callee["rand"]
    ChooseCarModelToLoad -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseCarModelToLoad` | `CCarCtrl` | `0x3219b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4b0290` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d88` | — | — | DATA | No | Yes |
| `0x3219bc` | CCarCtrl::ChooseCarModelToLoad | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x8712f8` | — | — | INDIRECTION | No | Yes |
| `0x8b2650` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCarCtrl::ChooseCarModelToLoad | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

