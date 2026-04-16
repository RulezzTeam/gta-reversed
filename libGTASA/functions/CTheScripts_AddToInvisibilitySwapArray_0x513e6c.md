# Function: `AddToInvisibilitySwapArray`

> **Qualified Name:** `CTheScripts::AddToInvisibilitySwapArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x513e6c` |
| **Signature** | `void AddToInvisibilitySwapArray(CEntity * pEnt, bool bVisible)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x513e6c` .. `0x513ef7` |

## Function Metadata

**Comment:**

script4.cpp:6732
DWARF DIE: 6bc4a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x513e6c
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void AddToInvisibilitySwapArray(CEntity * pEnt, bool bVisible)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 */

/* script4.cpp:6732
   DWARF DIE: 6bc4a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::AddToInvisibilitySwapArray(CEntity *pEnt,bool bVisible)

{
  ushort uVar1;
  CEntity *pCVar2;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: Bool8 Found@[???] */
  if (pEnt->m_iplIndex == '\0') {
    uVar1 = 0;
    do {
      pCVar2 = InvisibilitySettingArray[uVar1].pEntity;
      if (pCVar2 != pEnt) {
        uVar1 = uVar1 + 1;
      }
    } while ((uVar1 < 0x14) && (pCVar2 != pEnt));
    if (pCVar2 == pEnt) {
      if (bVisible) {
        InvisibilitySettingArray[uVar1].pEntity = (CEntity *)0x0;
        return;
      }
    }
    else if (!bVisible) {
      uVar1 = 0;
      do {
        pCVar2 = InvisibilitySettingArray[uVar1].pEntity;
        if (pCVar2 != (CEntity *)0x0) {
          uVar1 = uVar1 + 1;
        }
      } while ((uVar1 < 0x14) && (pCVar2 != (CEntity *)0x0));
      if (pCVar2 == (CEntity *)0x0) {
        InvisibilitySettingArray[uVar1].pEntity = pEnt;
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x513e6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x513e6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x513e70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x513e70` | **CBRANCH** | `` | `(ram, 0x513e78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x513e74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x513e80` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 6 | `0x513e84` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x513e88` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x513e88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 9 | `0x513e88` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xafedd8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x513e88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000041, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x513e88` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x513e8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 13 | `0x513e90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x513e90` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4048, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x513e90` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 16 | `0x513e9c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x34700, 2), (const, 0x14, 2)` | Unsigned integer less-than (<) |
| 17 | `0x513e9c` | **CBRANCH** | `` | `(ram, 0x513ea8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x513ea0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 19 | `0x513ea4` | **CBRANCH** | `` | `(ram, 0x513e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x513ea8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 21 | `0x513eac` | **CBRANCH** | `` | `(ram, 0x513ee8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x513eb0` | **CBRANCH** | `` | `(ram, 0x513e74, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| 23 | `0x513eb0` | **BOOL_NEGATE** | `(unique, 0x1000003c, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 24 | `0x513eb4` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 25 | `0x513eb8` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x513ebc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x513ebc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 28 | `0x513ebc` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xafedd8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x513ebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x513ebc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x513ec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x513ec4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x513ec4` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4048, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x513ec4` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 35 | `0x513ed0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x34700, 2), (const, 0x14, 2)` | Unsigned integer less-than (<) |
| 36 | `0x513ed0` | **CBRANCH** | `` | `(ram, 0x513ed8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x513ed4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x513ed4` | **CBRANCH** | `` | `(ram, 0x513eb8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x513ed8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x513ed8` | **CBRANCH** | `` | `(ram, 0x513e74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x513ee0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x34700, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x513ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (register, 0x4000, 8)` | Store value to memory address |
| 43 | `0x513ee0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xafedd8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x513ee0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000051, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x513ee0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x513ee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x513ee8` | **CBRANCH** | `` | `(ram, 0x513e74, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 48 | `0x513ef0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x34700, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x513ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x513ef0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xafedd8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x513ef0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000059, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x513ef0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x513ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEnt | (register, 0x4000, 8) | ? | — | 23 | 310 | 287 |
| bVisible | (register, 0x4008, 1) | ? | — | 133 | 296 | 163 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 18 | 64 | 46 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 83 | 117 | 34 |
| uVar1 | (unique, 0x34700, 2) | ? | — | 47 | 293 | 246 |
| uVar1 | (unique, 0x34700, 2) | ? | — | 290 | 292 | 2 |
| uVar1 | (unique, 0x34700, 2) | ? | — | 113 | 301 | 188 |
| uVar1 | (unique, 0x34700, 2) | ? | — | 298 | 300 | 2 |
| uVar1 | (register, 0x4048, 2) | ? | — | 14 | 293 | 279 |
| uVar1 | (register, 0x4048, 2) | ? | — | 293 | 294 | 1 |
| uVar1 | (register, 0x4048, 2) | ? | — | 79 | 301 | 222 |
| uVar1 | (register, 0x4048, 2) | ? | — | 301 | 302 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEnt | CEntity * | 1 |
| bVisible | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 2) | 0x513e90 | MULTIEQUAL@0x513e84, INT_LESS@0x513e9c, INT_ZEXT@0x513ef0 |
| uVar1 | (unique, 0x34700, 2) | 0x513ec4 | MULTIEQUAL@0x513eb8, INT_LESS@0x513ed0, INT_ZEXT@0x513ee0 |
| uVar1 | (register, 0x4048, 2) | 0x513e84 | INT_ZEXT@0x513e88, INT_ADD@0x513e90, MULTIEQUAL@0x513e90 |
| uVar1 | (register, 0x4048, 2) | 0x513eb8 | INT_ZEXT@0x513ebc, INT_ADD@0x513ec4, MULTIEQUAL@0x513ec4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 39

## Decompiler AST

Nodes: 127 | Edges: 126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x513e6c | — |
| block_1 | BlockNode | B1 | 0x513e78 | — |
| block_2 | BlockNode | B2 | 0x513e84 | — |
| block_3 | BlockNode | B3 | 0x513e90 | — |
| block_4 | BlockNode | B4 | 0x513e90 | — |
| block_5 | BlockNode | B5 | 0x513ea0 | — |
| block_6 | BlockNode | B6 | 0x513ea8 | — |
| block_7 | BlockNode | B7 | 0x513ee8 | — |
| block_8 | BlockNode | B8 | 0x513eec | — |
| block_9 | BlockNode | B9 | 0x513eb0 | — |
| block_10 | BlockNode | B10 | 0x513eb4 | — |
| block_11 | BlockNode | B11 | 0x513eb8 | — |
| block_12 | BlockNode | B12 | 0x513ec4 | — |
| block_13 | BlockNode | B13 | 0x513ec4 | — |
| block_14 | BlockNode | B14 | 0x513ed4 | — |
| block_15 | BlockNode | B15 | 0x513ed8 | — |
| block_16 | BlockNode | B16 | 0x513edc | — |
| block_17 | BlockNode | B17 | 0x513e74 | — |
| stmt_0 | StmtNode | load | 0x513e6c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x513e6c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x513e70 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x513e70 | 3 |
| expr_7 | ExprNode | None (ram, 0x513e78, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x513e74 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x513e80 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x513e84 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (unique, 0x34700, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x513e88 | 7 |
| expr_15 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 2) | — | — |
| stmt_16 | StmtNode | load | 0x513e88 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x513e88 | 9 |
| expr_19 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xafedd8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x513e88 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000041, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | assignment | 0x513e88 | 11 |
| expr_23 | ExprNode | (unique, 0x10000089, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x513e8c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x513e90 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x513e90 | 14 |
| expr_29 | ExprNode | (unique, 0x34700, 2) (register, 0x4048, 2), (unique, 0x34700, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x513e90 | 15 |
| expr_31 | ExprNode | (unique, 0x34700, 2) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x513e9c | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x34700, 2), (const, 0x14, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x513e9c | 17 |
| expr_35 | ExprNode | None (ram, 0x513ea8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x513ea0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x513ea4 | 19 |
| expr_39 | ExprNode | None (ram, 0x513e84, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x513ea8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x513eac | 21 |
| expr_43 | ExprNode | None (ram, 0x513ee8, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x513eb0 | 22 |
| expr_45 | ExprNode | None (ram, 0x513e74, 1), (unique, 0x1000003c, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x513eb0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003c, 1) (register, 0x4008, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x513eb4 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x513eb8 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (unique, 0x34700, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x513ebc | 26 |
| expr_53 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 2) | — | — |
| stmt_54 | StmtNode | load | 0x513ebc | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x513ebc | 28 |
| expr_57 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xafedd8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x513ebc | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_60 | StmtNode | assignment | 0x513ebc | 30 |
| expr_61 | ExprNode | (unique, 0x10000091, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x513ec0 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x513ec4 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x513ec4 | 33 |
| expr_67 | ExprNode | (unique, 0x34700, 2) (register, 0x4048, 2), (unique, 0x34700, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x513ec4 | 34 |
| expr_69 | ExprNode | (unique, 0x34700, 2) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x513ed0 | 35 |
| expr_71 | ExprNode | (unique, 0x1d00, 1) (unique, 0x34700, 2), (const, 0x14, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x513ed0 | 36 |
| expr_73 | ExprNode | None (ram, 0x513ed8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x513ed4 | 37 |
| expr_75 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x513ed4 | 38 |
| expr_77 | ExprNode | None (ram, 0x513eb8, 1), (unique, 0x31400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x513ed8 | 39 |
| expr_79 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x513ed8 | 40 |
| expr_81 | ExprNode | None (ram, 0x513e74, 1), (unique, 0x31400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x513ee0 | 41 |
| expr_83 | ExprNode | (unique, 0xab00, 8) (unique, 0x34700, 2) | — | — |
| stmt_84 | StmtNode | store | 0x513ee0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x513ee0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xafedd8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x513ee0 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000051, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_90 | StmtNode | assignment | 0x513ee0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000099, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | return | 0x513ee4 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x513ee8 | 47 |
| expr_95 | ExprNode | None (ram, 0x513e74, 1), (register, 0x4008, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x513ef0 | 48 |
| expr_97 | ExprNode | (unique, 0xab00, 8) (unique, 0x34700, 2) | — | — |
| stmt_98 | StmtNode | store | 0x513ef0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x513ef0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xafedd8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x513ef0 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000059, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_104 | StmtNode | assignment | 0x513ef0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | return | 0x513ef4 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x513e6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x513e6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 2 | 0x513e70 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x513e70 | if ((unique, 0x31500, 1)) goto (ram, 0x513e78, 1) |  | (ram, 0x513e78, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x513e74 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x513e80 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 6 | 0x513e84 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x34700, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x34700, 2) | inferred |
| 7 | 0x513e88 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 2)) | (unique, 0xab00, 8) | (register, 0x4048, 2) | inferred |
| 8 | 0x513e88 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 9 | 0x513e88 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xafedd8, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xafedd8, 8) | inferred |
| 10 | 0x513e88 | (unique, 0xe300, 8) = ptradd((unique, 0x10000041, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000041, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 11 | 0x513e88 | (unique, 0x10000089, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x513e8c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x513e90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x513e90 | (unique, 0x34700, 2) = phi((register, 0x4048, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4048, 2), (unique, 0x34700, 2) | inferred |
| 15 | 0x513e90 | (unique, 0x34700, 2) = (register, 0x4048, 2) + (const, 0x1, 2) | (unique, 0x34700, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 16 | 0x513e9c | (unique, 0x1d00, 1) = int_less((unique, 0x34700, 2), (const, 0x14, 2)) | (unique, 0x1d00, 1) | (unique, 0x34700, 2), (const, 0x14, 2) | inferred |
| 17 | 0x513e9c | if ((unique, 0x1d00, 1)) goto (ram, 0x513ea8, 1) |  | (ram, 0x513ea8, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x513ea0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x513ea4 | if ((register, 0x108, 1)) goto (ram, 0x513e84, 1) |  | (ram, 0x513e84, 1), (register, 0x108, 1) | inferred |
| 20 | 0x513ea8 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x513eac | if ((register, 0x108, 1)) goto (ram, 0x513ee8, 1) |  | (ram, 0x513ee8, 1), (register, 0x108, 1) | inferred |
| 22 | 0x513eb0 | if ((unique, 0x1000003c, 1)) goto (ram, 0x513e74, 1) |  | (ram, 0x513e74, 1), (unique, 0x1000003c, 1) | inferred |
| 23 | 0x513eb0 | (unique, 0x1000003c, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x1000003c, 1) | (register, 0x4008, 1) | inferred |
| 24 | 0x513eb4 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 25 | 0x513eb8 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x34700, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x34700, 2) | inferred |
| 26 | 0x513ebc | (unique, 0xab00, 8) = int_zext((register, 0x4048, 2)) | (unique, 0xab00, 8) | (register, 0x4048, 2) | inferred |
| 27 | 0x513ebc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 28 | 0x513ebc | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xafedd8, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xafedd8, 8) | inferred |
| 29 | 0x513ebc | (unique, 0xe300, 8) = ptradd((unique, 0x10000049, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 30 | 0x513ebc | (unique, 0x10000091, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 31 | 0x513ec0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 32 | 0x513ec4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x513ec4 | (unique, 0x34700, 2) = phi((register, 0x4048, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4048, 2), (unique, 0x34700, 2) | inferred |
| 34 | 0x513ec4 | (unique, 0x34700, 2) = (register, 0x4048, 2) + (const, 0x1, 2) | (unique, 0x34700, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 35 | 0x513ed0 | (unique, 0x1d00, 1) = int_less((unique, 0x34700, 2), (const, 0x14, 2)) | (unique, 0x1d00, 1) | (unique, 0x34700, 2), (const, 0x14, 2) | inferred |
| 36 | 0x513ed0 | if ((unique, 0x1d00, 1)) goto (ram, 0x513ed8, 1) |  | (ram, 0x513ed8, 1), (unique, 0x1d00, 1) | inferred |
| 37 | 0x513ed4 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 38 | 0x513ed4 | if ((unique, 0x31400, 1)) goto (ram, 0x513eb8, 1) |  | (ram, 0x513eb8, 1), (unique, 0x31400, 1) | inferred |
| 39 | 0x513ed8 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 40 | 0x513ed8 | if ((unique, 0x31400, 1)) goto (ram, 0x513e74, 1) |  | (ram, 0x513e74, 1), (unique, 0x31400, 1) | inferred |
| 41 | 0x513ee0 | (unique, 0xab00, 8) = int_zext((unique, 0x34700, 2)) | (unique, 0xab00, 8) | (unique, 0x34700, 2) | inferred |
| 42 | 0x513ee0 | *((unique, 0x10000099, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (register, 0x4000, 8) | exact |
| 43 | 0x513ee0 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xafedd8, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xafedd8, 8) | inferred |
| 44 | 0x513ee0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000051, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000051, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 45 | 0x513ee0 | (unique, 0x10000099, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 46 | 0x513ee4 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x513ee8 | if ((register, 0x4008, 1)) goto (ram, 0x513e74, 1) |  | (ram, 0x513e74, 1), (register, 0x4008, 1) | inferred |
| 48 | 0x513ef0 | (unique, 0xab00, 8) = int_zext((unique, 0x34700, 2)) | (unique, 0xab00, 8) | (unique, 0x34700, 2) | inferred |
| 49 | 0x513ef0 | *((unique, 0x100000a1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 8) | exact |
| 50 | 0x513ef0 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xafedd8, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xafedd8, 8) | inferred |
| 51 | 0x513ef0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000059, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000059, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 52 | 0x513ef0 | (unique, 0x100000a1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 53 | 0x513ef4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x513e6c\n0x513e70"]
    BB1["Block 1\n0x513e78\n0x513e80"]
    BB2["Block 2\n0x513e84\n0x513e90"]
    BB3["Block 3\n0x513e90\n0x513e90"]
    BB4["Block 4\n0x513e90\n0x513e9c"]
    BB5["Block 5\n0x513ea0\n0x513ea4"]
    BB6["Block 6\n0x513ea8\n0x513eac"]
    BB7["Block 7\n0x513ee8\n0x513ee8"]
    BB8["Block 8\n0x513eec\n0x513ef4"]
    BB9["Block 9\n0x513eb0\n0x513eb0"]
    BB10["Block 10\n0x513eb4\n0x513eb4"]
    BB11["Block 11\n0x513eb8\n0x513ec4"]
    BB12["Block 12\n0x513ec4\n0x513ec4"]
    BB13["Block 13\n0x513ec4\n0x513ed0"]
    BB14["Block 14\n0x513ed4\n0x513ed4"]
    BB15["Block 15\n0x513ed8\n0x513ed8"]
    BB16["Block 16\n0x513edc\n0x513ee4"]
    BB17["Block 17\n0x513e74\n0x513e74"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x513e6c | 0x513e70 | 0 | 2 |
| 1 | 0x513e78 | 0x513e80 | 1 | 1 |
| 2 | 0x513e84 | 0x513e90 | 2 | 2 |
| 3 | 0x513e90 | 0x513e90 | 1 | 1 |
| 4 | 0x513e90 | 0x513e9c | 2 | 2 |
| 5 | 0x513ea0 | 0x513ea4 | 1 | 2 |
| 6 | 0x513ea8 | 0x513eac | 2 | 2 |
| 7 | 0x513ee8 | 0x513ee8 | 1 | 2 |
| 8 | 0x513eec | 0x513ef4 | 1 | 0 |
| 9 | 0x513eb0 | 0x513eb0 | 1 | 2 |
| 10 | 0x513eb4 | 0x513eb4 | 1 | 1 |
| 11 | 0x513eb8 | 0x513ec4 | 2 | 2 |
| 12 | 0x513ec4 | 0x513ec4 | 1 | 1 |
| 13 | 0x513ec4 | 0x513ed0 | 2 | 2 |
| 14 | 0x513ed4 | 0x513ed4 | 1 | 2 |
| 15 | 0x513ed8 | 0x513ed8 | 2 | 2 |
| 16 | 0x513edc | 0x513ee4 | 1 | 0 |
| 17 | 0x513e74 | 0x513e74 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x513e6c\n0x513e73"]
    BB1["Block 1\n0x513e74\n0x513e77"]
    BB2["Block 2\n0x513e78\n0x513e83"]
    BB3["Block 3\n0x513e84\n0x513e9f"]
    BB4["Block 4\n0x513ea0\n0x513ea7"]
    BB5["Block 5\n0x513ea8\n0x513eaf"]
    BB6["Block 6\n0x513eb0\n0x513eb3"]
    BB7["Block 7\n0x513eb4\n0x513eb7"]
    BB8["Block 8\n0x513eb8\n0x513ed3"]
    BB9["Block 9\n0x513ed4\n0x513ed7"]
    BB10["Block 10\n0x513ed8\n0x513edb"]
    BB11["Block 11\n0x513edc\n0x513ee7"]
    BB12["Block 12\n0x513ee8\n0x513eeb"]
    BB13["Block 13\n0x513eec\n0x513ef7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB1
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x513e6c | 0x513e73 | 2 |
| 1 | 0x513e74 | 0x513e77 | 1 |
| 2 | 0x513e78 | 0x513e83 | 3 |
| 3 | 0x513e84 | 0x513e9f | 7 |
| 4 | 0x513ea0 | 0x513ea7 | 2 |
| 5 | 0x513ea8 | 0x513eaf | 2 |
| 6 | 0x513eb0 | 0x513eb3 | 1 |
| 7 | 0x513eb4 | 0x513eb7 | 1 |
| 8 | 0x513eb8 | 0x513ed3 | 7 |
| 9 | 0x513ed4 | 0x513ed7 | 1 |
| 10 | 0x513ed8 | 0x513edb | 1 |
| 11 | 0x513edc | 0x513ee7 | 3 |
| 12 | 0x513ee8 | 0x513eeb | 1 |
| 13 | 0x513eec | 0x513ef7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEnt | CEntity * |
| parameter | bVisible | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000099, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100000a1, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872da0` | — | — | INDIRECTION | No | Yes |
| `0x8b9a78` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

