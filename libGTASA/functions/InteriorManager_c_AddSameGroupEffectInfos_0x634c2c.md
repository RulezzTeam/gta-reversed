# Function: `AddSameGroupEffectInfos`

> **Qualified Name:** `InteriorManager_c::AddSameGroupEffectInfos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634c2c` |
| **Signature** | `void AddSameGroupEffectInfos(InteriorManager_c * this, InteriorEffectInfo_t * pInteriorEffectInfo, int32 maxSize)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x634c2c` .. `0x634ce3` |

## Function Metadata

**Comment:**

InteriorManager.cpp:797
DWARF DIE: b650f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddSameGroupEffectInfos(InteriorManager_c * this, InteriorEffectInfo_t * pInteriorEffectInfo, int32 maxSize)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x634c2c
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: void AddSameGroupEffectInfos(InteriorManager_c * this, InteriorEffectInfo_t * pInteriorEffectInfo, int32 maxSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * TYPE: int | int
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: InteriorEffectInfo_t * | InteriorEffectInfo_t
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: C2dEffect * | C2dEffect
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:797
   DWARF DIE: b650f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddSameGroupEffectInfos(InteriorManager_c * this,
   InteriorEffectInfo_t * pInteriorEffectInfo, int32 maxSize) */

void __thiscall
InteriorManager_c::AddSameGroupEffectInfos
          (InteriorManager_c *this,InteriorEffectInfo_t *pInteriorEffectInfo,int32 maxSize)

{
  C2dEffect *pCVar1;
  CBaseModelInfo *this_00;
  int i;
  
                    /* Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Unresolved local var: uint32 modelIndex@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = CModelInfo::ms_modelInfoPtrs[pInteriorEffectInfo->pEntity->m_nModelIndex];
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 j@[???]
                       Begin: inline int32 GetNum2dEffects(CBaseModelInfo * this) */
  if (this_00->m_num2dEffects != '\0') {
    i = 0;
    do {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: C2dEffect * pEffect@[???] */
      if ((((i != pInteriorEffectInfo->effectIds[0]) &&
           (pCVar1 = CBaseModelInfo::Get2dEffect(this_00,i), pCVar1->m_type == '\x05')) &&
          ((pInteriorEffectInfo->pEffects[0]->attr).p.m_name[1] == (pCVar1->attr).p.m_name[1])) &&
         (pInteriorEffectInfo->numEffects < 8)) {
        pInteriorEffectInfo->pEffects[pInteriorEffectInfo->numEffects] = pCVar1;
        pInteriorEffectInfo->effectIds[pInteriorEffectInfo->numEffects] = i;
        pInteriorEffectInfo->numEffects = pInteriorEffectInfo->numEffects + 1;
      }
      i = i + 1;
    } while (i < (int)(uint)this_00->m_num2dEffects);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x634c40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 1 | `0x634c40` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x634c48` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x634c48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x634c48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x634c50` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x634c50` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x634c50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x634c54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x634c54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x634c58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x634c58` | **CBRANCH** | `` | `(ram, 0x634cd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x634c5c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x634c60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x634c60` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x634c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x634c64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 17 | `0x634c68` | **CBRANCH** | `` | `(ram, 0x634cc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x634c74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0x40a8, 4)` | Direct function call |
| 19 | `0x634c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x634c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x634c7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 22 | `0x634c80` | **CBRANCH** | `` | `(ram, 0x634cc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x634c84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x634c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x634c88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x634c88` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x634c88` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x634c88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x634c88` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x634c8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x634c8c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x634c8c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x634c8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x634c8c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x634c90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 36 | `0x634c94` | **CBRANCH** | `` | `(ram, 0x634cc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x634c98` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x634c98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x634c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x634ca0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 41 | `0x634ca0` | **CBRANCH** | `` | `(ram, 0x634cc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x634ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 43 | `0x634ca8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x634ca8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x634cac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x634cac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x634cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x634cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 49 | `0x634cb4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x634cb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x634cb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x634cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x634cbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x634cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 55 | `0x634cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x634cc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x634cc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x634cc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x634ccc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x634cd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000012a, 4)` | Signed integer less-than (<) |
| 61 | `0x634cd0` | **CBRANCH** | `` | `(ram, 0x634c60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x634cd0` | **CAST** | `(unique, 0x1000012a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 63 | `0x634ce0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| i | (unique, 0x22f00, 4) | ? | — | 152 | 341 | 189 |
| i | (register, 0x40a8, 4) | ? | — | 50 | 341 | 291 |
| i | (register, 0x40a8, 4) | ? | — | 340 | 341 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pInteriorEffectInfo | (register, 0x4008, 8) | ? | — | 379 | 400 | 21 |
| this_00 | (register, 0x40a0, 8) | ? | — | 35 | 401 | 366 |
| maxSize | (register, 0x4010, 4) | ? | — | — | — | — |
| pCVar1 | (register, 0x4000, 8) | ? | — | 59 | 385 | 326 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |
| pInteriorEffectInfo | InteriorEffectInfo_t * | 1 |
| maxSize | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| i | (register, 0x40a8, 4) | 0x634c60 | INT_NOTEQUAL@0x634c64, CALL@0x634c74, STORE@0x634cb4, INT_ADD@0x634cc8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x634c2c | — |
| block_1 | BlockNode | B1 | 0x634c5c | — |
| block_2 | BlockNode | B2 | 0x634c60 | — |
| block_3 | BlockNode | B3 | 0x634c6c | — |
| block_4 | BlockNode | B4 | 0x634c84 | — |
| block_5 | BlockNode | B5 | 0x634c98 | — |
| block_6 | BlockNode | B6 | 0x634ca4 | — |
| block_7 | BlockNode | B7 | 0x634cc4 | — |
| block_8 | BlockNode | B8 | 0x634cd4 | — |
| stmt_0 | StmtNode | load | 0x634c40 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x634c40 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x634c48 | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x634c48 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x634c48 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x634c50 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x634c50 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x634c50 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | load | 0x634c54 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x634c54 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x27, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x634c58 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x634c58 | 11 |
| expr_23 | ExprNode | None (ram, 0x634cd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x634c5c | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x634c60 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x634c60 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x634c60 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x634c64 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x634c68 | 17 |
| expr_35 | ExprNode | None (ram, 0x634cc4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x634c74 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | load | 0x634c78 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x634c78 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x634c7c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x634c80 | 22 |
| expr_45 | ExprNode | None (ram, 0x634cc4, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x634c84 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x634c84 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | load | 0x634c88 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x634c88 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x634c88 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x634c88 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x634c88 | 29 |
| expr_59 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x1000005a, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | load | 0x634c8c | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x634c8c | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x634c8c | 32 |
| expr_65 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x634c8c | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x634c8c | 34 |
| expr_69 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000006a, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x634c90 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x634c94 | 36 |
| expr_73 | ExprNode | None (ram, 0x634cc4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x634c98 | 37 |
| expr_75 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x634c98 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x634c98 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x634ca0 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x634ca0 | 41 |
| expr_83 | ExprNode | None (ram, 0x634cc4, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | store | 0x634ca8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x634ca8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x634ca8 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | load | 0x634cac | 45 |
| expr_91 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x634cac | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x634cac | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x634cb4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x634cb4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x634cb4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | load | 0x634cb8 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x634cb8 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x634cbc | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | store | 0x634cc0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x634cc0 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x634cc4 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x634cc4 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x27, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x634cc8 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x634ccc | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x634cd0 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x1000012a, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x634cd0 | 61 |
| expr_123 | ExprNode | None (ram, 0x634c60, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x634cd0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000012a, 4) (register, 0x4040, 4) | — | — |
| stmt_126 | StmtNode | return | 0x634ce0 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x634c40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 1 | 0x634c40 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x634c48 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x634c48 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x634c48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 5 | 0x634c50 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x634c50 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 7 | 0x634c50 | (unique, 0xe300, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x634c54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x634c54 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x27, 8) | inferred |
| 10 | 0x634c58 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x634c58 | if ((unique, 0x31500, 1)) goto (ram, 0x634cd4, 1) |  | (ram, 0x634cd4, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x634c5c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x634c60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x634c60 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 15 | 0x634c60 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 16 | 0x634c64 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x634c68 | if ((register, 0x108, 1)) goto (ram, 0x634cc4, 1) |  | (ram, 0x634cc4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x634c74 | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x40a0, 8), (register, 0x40a8, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0x40a8, 4) | inferred |
| 19 | 0x634c78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x634c78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 21 | 0x634c7c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 22 | 0x634c80 | if ((register, 0x108, 1)) goto (ram, 0x634cc4, 1) |  | (ram, 0x634cc4, 1), (register, 0x108, 1) | inferred |
| 23 | 0x634c84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x634c84 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 25 | 0x634c88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x634c88 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x634c88 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x634c88 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 29 | 0x634c88 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 4)) | (unique, 0x1000011a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 4) | inferred |
| 30 | 0x634c8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x634c8c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 32 | 0x634c8c | (unique, 0x100000fa, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 33 | 0x634c8c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 34 | 0x634c8c | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 4)) | (unique, 0x10000122, 8) | (unique, 0x1000006a, 8), (const, 0x0, 4) | inferred |
| 35 | 0x634c90 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 36 | 0x634c94 | if ((register, 0x108, 1)) goto (ram, 0x634cc4, 1) |  | (ram, 0x634cc4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x634c98 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x634c98 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 39 | 0x634c98 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 40 | 0x634ca0 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 41 | 0x634ca0 | if ((unique, 0x2800, 1)) goto (ram, 0x634cc4, 1) |  | (ram, 0x634cc4, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x634ca8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 43 | 0x634ca8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 44 | 0x634ca8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 45 | 0x634cac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x634cac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 47 | 0x634cac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 48 | 0x634cb4 | *((unique, 0xc000, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4) | exact |
| 49 | 0x634cb4 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 50 | 0x634cb4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 51 | 0x634cb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x634cb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 53 | 0x634cbc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 54 | 0x634cc0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 55 | 0x634cc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 56 | 0x634cc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x634cc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x27, 8) | inferred |
| 58 | 0x634cc8 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 59 | 0x634ccc | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x634cd0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x1000012a, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x1000012a, 4) | inferred |
| 61 | 0x634cd0 | if ((unique, 0x2400, 1)) goto (ram, 0x634c60, 1) |  | (ram, 0x634c60, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x634cd0 | (unique, 0x1000012a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000012a, 4) | (register, 0x4040, 4) | inferred |
| 63 | 0x634ce0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x634c2c\n0x634c58"]
    BB1["Block 1\n0x634c5c\n0x634c5c"]
    BB2["Block 2\n0x634c60\n0x634c68"]
    BB3["Block 3\n0x634c6c\n0x634c80"]
    BB4["Block 4\n0x634c84\n0x634c94"]
    BB5["Block 5\n0x634c98\n0x634ca0"]
    BB6["Block 6\n0x634ca4\n0x634cc0"]
    BB7["Block 7\n0x634cc4\n0x634cd0"]
    BB8["Block 8\n0x634cd4\n0x634ce0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634c2c | 0x634c58 | 0 | 2 |
| 1 | 0x634c5c | 0x634c5c | 1 | 1 |
| 2 | 0x634c60 | 0x634c68 | 2 | 2 |
| 3 | 0x634c6c | 0x634c80 | 1 | 2 |
| 4 | 0x634c84 | 0x634c94 | 1 | 2 |
| 5 | 0x634c98 | 0x634ca0 | 1 | 2 |
| 6 | 0x634ca4 | 0x634cc0 | 1 | 1 |
| 7 | 0x634cc4 | 0x634cd0 | 5 | 2 |
| 8 | 0x634cd4 | 0x634ce0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x634c2c\n0x634c5b"]
    BB1["Block 1\n0x634c5c\n0x634c5f"]
    BB2["Block 2\n0x634c60\n0x634c6b"]
    BB3["Block 3\n0x634c6c\n0x634c83"]
    BB4["Block 4\n0x634c84\n0x634c97"]
    BB5["Block 5\n0x634c98\n0x634ca3"]
    BB6["Block 6\n0x634ca4\n0x634cc3"]
    BB7["Block 7\n0x634cc4\n0x634cd3"]
    BB8["Block 8\n0x634cd4\n0x634ce3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x634c2c | 0x634c5b | 12 |
| 1 | 0x634c5c | 0x634c5f | 1 |
| 2 | 0x634c60 | 0x634c6b | 3 |
| 3 | 0x634c6c | 0x634c83 | 6 |
| 4 | 0x634c84 | 0x634c97 | 5 |
| 5 | 0x634c98 | 0x634ca3 | 3 |
| 6 | 0x634ca4 | 0x634cc3 | 8 |
| 7 | 0x634cc4 | 0x634cd3 | 4 |
| 8 | 0x634cd4 | 0x634ce3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |
| parameter | pInteriorEffectInfo | InteriorEffectInfo_t * |
| parameter | maxSize | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddSameGroupEffectInfos["AddSameGroupEffectInfos"]
    Get2dEffect_callee["Get2dEffect"]
    AddSameGroupEffectInfos -->|"call"| Get2dEffect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x634c74` | No | Yes | Get2dEffect |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a8a8` | — | — | INDIRECTION | No | Yes |
| `0x8d8c50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | InteriorManager_c::AddSameGroupEffectInfos | InteriorManager_c | WRITE | Yes | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

