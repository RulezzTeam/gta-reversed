# Function: `LoadClumpObject`

> **Qualified Name:** `CFileLoader::LoadClumpObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x654c54` |
| **Signature** | `int32 LoadClumpObject(char * pLine)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x654c54` .. `0x654d13` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1360
DWARF DIE: c04f64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x654c54
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: int32 LoadClumpObject(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: AddClumpModel @ 0x328cf0 | CModelInfo
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: GetModelCDName @ 0x327620 | CStreaming
 * CALLEE: SetTexDictionary @ 0x322a10 | CBaseModelInfo
 * CALLEE: SetColModel @ 0x319370 | CBaseModelInfo
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: long | long
 */

/* FileLoader_overlay.cpp:1360
   DWARF DIE: c04f64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CFileLoader::LoadClumpObject(char *pLine)

{
  long lVar1;
  int iVar2;
  uint32 uVar3;
  CClumpModelInfo *this;
  char *dbName;
  int32 iVar4;
  int local_5c;
  char acStack_58 [24];
  char acStack_40 [24];
  long local_28;
  
                    /* Unresolved local var: char[24] name@[DW_OP_breg31(sp): +32]
                       Unresolved local var: char[24] txdname@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int32 id@[???]
                       Unresolved local var: float lodDistance@[???]
                       Unresolved local var: CClumpModelInfo * pModel@[???]
                       Unresolved local var: char[16] animFileName@[???] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_5c = -1;
  iVar2 = sscanf(pLine,"%d %s %s",&local_5c,acStack_40,acStack_58);
  iVar4 = -1;
  if (iVar2 == 3) {
    this = CModelInfo::AddClumpModel(local_5c);
                    /* Begin: inline void SetModelName(CBaseModelInfo * this, char * pName) */
    uVar3 = CKeyGen::GetUppercaseKey(acStack_40);
    (this->super_CBaseModelInfo).m_hashKey = uVar3;
    strcpy((this->super_CBaseModelInfo).m_modelName,acStack_40);
    dbName = CStreaming::GetModelCDName(local_5c);
    CBaseModelInfo::SetTexDictionary(&this->super_CBaseModelInfo,acStack_58,dbName);
    CBaseModelInfo::SetColModel(&this->super_CBaseModelInfo,&CTempColModels::ms_colModelBBox,false);
    iVar4 = local_5c;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x654c64` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x654c68` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x654c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x654c68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 4 | `0x654c70` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 5 | `0x654c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x654c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x654c80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x654c88` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x654c8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000066, 8), (...` | Direct function call |
| 10 | `0x654c8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x654c8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x654c8c` | **COPY** | `(unique, 0x10000066, 8)` | `(const, 0x857b9a, 8)` | Direct copy/assignment of a value |
| 13 | `0x654c90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 14 | `0x654c94` | **CBRANCH** | `` | `(ram, 0x654cec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x654c94` | **COPY** | `(unique, 0x100000d6, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 16 | `0x654c9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328cf0, 8), (stack, 0xffffffffffffffa4, 4)` | Direct function call |
| 17 | `0x654c9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x654c9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x654ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x654ca8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x654ca8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x654ca8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x654cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 24 | `0x654cac` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x654cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000096, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x654cb0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x654cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x654cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x654cb8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x654cb8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x654cb8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x654cc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327620, 8), (stack, 0xffffffffffffffa4, 4)` | Direct function call |
| 33 | `0x654cc0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x654cc0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x654cc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x654cd0` | **CALL** | `` | `(ram, 0x322a10, 8), (unique, 0x100000e6, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 37 | `0x654cd0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x654cd0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x654cd0` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x654ce4` | **CALL** | `` | `(ram, 0x319370, 8), (unique, 0x100000ee, 8), (unique, 0x1000006e, 8),...` | Direct function call |
| 41 | `0x654ce4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x654ce4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x654ce4` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xa760c8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x654ce4` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x654ce8` | **COPY** | `(unique, 0x100000da, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 46 | `0x654cec` | **INT_ADD** | `(unique, 0x100000f6, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 47 | `0x654cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x654cec` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000da, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x654cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x654cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x654cec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 52 | `0x654cf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 53 | `0x654cf8` | **CBRANCH** | `` | `(ram, 0x654d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x654d0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 55 | `0x654d0c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 56 | `0x654d10` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 57 | `0x654d10` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 58 | `0x654d10` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x654d10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x100000d6, 4) | ? | — | 365 | 438 | 73 |
| iVar4 | (unique, 0x100000da, 4) | ? | — | 365 | 439 | 74 |
| iVar4 | (register, 0x4098, 4) | ? | — | 283 | 365 | 82 |
| dbName | (register, 0x4000, 8) | ? | — | 109 | 120 | 11 |
| this | (register, 0x4000, 8) | ? | — | 76 | 442 | 366 |
| uVar3 | (register, 0x4000, 4) | ? | — | 86 | 88 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 59 | 65 | 6 |
| lVar1 | (unique, 0x10000048, 8) | ? | — | 21 | 191 | 170 |
| pLine | (register, 0x4000, 8) | ? | — | 59 | 59 | 0 |
| local_28 | (register, 0x4040, 8) | ? | — | 22 | 377 | 355 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 377 | 385 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 378 | 379 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 379 | 380 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 380 | 381 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 381 | 382 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 382 | 383 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 383 | 385 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 140 | 385 | 245 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 384 | 384 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 57 | 368 | 311 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 76 | 376 | 300 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 369 | 370 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 370 | 371 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 109 | 372 | 263 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 372 | 373 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 373 | 374 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 374 | 439 | 65 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 375 | 376 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 375 | 375 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar3 | typedef uint32 dword | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4098, 4) | 0x654cec | COPY@0x654d0c |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x654cec | INT_EQUAL@0x654cf4, INDIRECT@0x654d10 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x654cec | INDIRECT@0x654d10 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 65

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x654c54 | — |
| block_1 | BlockNode | B1 | 0x654c98 | — |
| block_2 | BlockNode | B2 | 0x654cec | — |
| block_3 | BlockNode | B3 | 0x654d10 | — |
| block_4 | BlockNode | B4 | 0x654cfc | — |
| stmt_0 | StmtNode | call | 0x654c64 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x654c68 | 1 |
| expr_3 | ExprNode | (unique, 0x100000de, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x654c68 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x654c68 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x654c70 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x654c78 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x654c7c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x654c80 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x654c88 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | call | 0x654c8c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x654c8c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x654c8c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x654c8c | 12 |
| expr_25 | ExprNode | (unique, 0x10000066, 8) (const, 0x857b9a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x654c90 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x654c94 | 14 |
| expr_29 | ExprNode | None (ram, 0x654cec, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x654c94 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d6, 4) (register, 0x4098, 4) | — | — |
| stmt_32 | StmtNode | call | 0x654c9c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x328cf0, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x654c9c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x4c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x654c9c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x4c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x654ca4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x654ca8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x654ca8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x56, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x654ca8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x56, 4) | — | — |
| stmt_46 | StmtNode | store | 0x654cac | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x654cac | 24 |
| expr_49 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x654cac | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000096, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x654cb0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x654cb0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a6, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x654cb4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_58 | StmtNode | call | 0x654cb8 | 29 |
| expr_59 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x654cb8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x68, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x654cb8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x68, 4) | — | — |
| stmt_64 | StmtNode | call | 0x654cc0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x327620, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x654cc0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x6d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x654cc0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x654cc8 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x654cd0 | 36 |
| expr_73 | ExprNode | None (ram, 0x322a10, 8), (unique, 0x100000e6, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_74 | StmtNode | assignment | 0x654cd0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x78, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x654cd0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x78, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x654cd0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x654ce4 | 40 |
| expr_81 | ExprNode | None (ram, 0x319370, 8), (unique, 0x100000ee, 8), (unique, 0x1000006e, 8), (c... | — | — |
| stmt_82 | StmtNode | assignment | 0x654ce4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x80, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x654ce4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x80, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x654ce4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xa760c8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x654ce4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x654ce8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000da, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x654cec | 46 |
| expr_93 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | load | 0x654cec | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x654cec | 48 |
| expr_97 | ExprNode | (register, 0x4098, 4) (unique, 0x100000d6, 4), (unique, 0x100000da, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x654cec | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x654cec | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x654cec | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x654cf4 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x654cf8 | 53 |
| expr_107 | ExprNode | None (ram, 0x654d10, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | return | 0x654d0c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x654d0c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_112 | StmtNode | call | 0x654d10 | 56 |
| expr_113 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_114 | StmtNode | return | 0x654d10 | 57 |
| expr_115 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x654d10 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xaa, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x654d10 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xaa, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x654c64 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x654c68 | (unique, 0x100000de, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000de, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x654c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x654c68 | (unique, 0xc200, 8) = cast((unique, 0x100000de, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8) | inferred |
| 4 | 0x654c70 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 5 | 0x654c78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 6 | 0x654c7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 7 | 0x654c80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 8 | 0x654c88 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x654c8c | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000066, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000066, 8),... | inferred |
| 10 | 0x654c8c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3b, 4) | inferred |
| 11 | 0x654c8c | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x3b, 4) | inferred |
| 12 | 0x654c8c | (unique, 0x10000066, 8) = copy((const, 0x857b9a, 8)) | (unique, 0x10000066, 8) | (const, 0x857b9a, 8) | inferred |
| 13 | 0x654c90 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 14 | 0x654c94 | if ((register, 0x108, 1)) goto (ram, 0x654cec, 1) |  | (ram, 0x654cec, 1), (register, 0x108, 1) | inferred |
| 15 | 0x654c94 | (unique, 0x100000d6, 4) = copy((register, 0x4098, 4)) | (unique, 0x100000d6, 4) | (register, 0x4098, 4) | inferred |
| 16 | 0x654c9c | (register, 0x4000, 8) = (ram, 0x328cf0, 8)((stack, 0xffffffffffffffa4, 4)) | (register, 0x4000, 8) | (ram, 0x328cf0, 8), (stack, 0xffffffffffffffa4, 4) | inferred |
| 17 | 0x654c9c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x4c, 4) | inferred |
| 18 | 0x654c9c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x4c, 4) | inferred |
| 19 | 0x654ca4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 20 | 0x654ca8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x654ca8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x56, 4) | inferred |
| 22 | 0x654ca8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x56, 4) | inferred |
| 23 | 0x654cac | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 24 | 0x654cac | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x654cac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000096, 8), (const, 0x8, 8) | inferred |
| 26 | 0x654cb0 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x654cb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a6, 8), (const, 0xc, 8) | inferred |
| 28 | 0x654cb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 29 | 0x654cb8 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x654cb8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x68, 4) | inferred |
| 31 | 0x654cb8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x68, 4) | inferred |
| 32 | 0x654cc0 | (register, 0x4000, 8) = (ram, 0x327620, 8)((stack, 0xffffffffffffffa4, 4)) | (register, 0x4000, 8) | (ram, 0x327620, 8), (stack, 0xffffffffffffffa4, 4) | inferred |
| 33 | 0x654cc0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x6d, 4) | inferred |
| 34 | 0x654cc0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4) | inferred |
| 35 | 0x654cc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 36 | 0x654cd0 | (ram, 0x322a10, 8)((unique, 0x100000e6, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x322a10, 8), (unique, 0x100000e6, 8), (unique, 0x23700, 8), ... | inferred |
| 37 | 0x654cd0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x78, 4) | inferred |
| 38 | 0x654cd0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x78, 4) | inferred |
| 39 | 0x654cd0 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x654ce4 | (ram, 0x319370, 8)((unique, 0x100000ee, 8), (unique, 0x1000006e, 8), (const, 0x0, 1)) |  | (ram, 0x319370, 8), (unique, 0x100000ee, 8), (unique, 0x1000006e, 8... | inferred |
| 41 | 0x654ce4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x80, 4) | inferred |
| 42 | 0x654ce4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x80, 4) | inferred |
| 43 | 0x654ce4 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xa760c8, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xa760c8, 8) | inferred |
| 44 | 0x654ce4 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 45 | 0x654ce8 | (unique, 0x100000da, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (unique, 0x100000da, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 46 | 0x654cec | (unique, 0x100000f6, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000f6, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 47 | 0x654cec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x654cec | (register, 0x4098, 4) = phi((unique, 0x100000d6, 4), (unique, 0x100000da, 4)) | (register, 0x4098, 4) | (unique, 0x100000d6, 4), (unique, 0x100000da, 4) | inferred |
| 49 | 0x654cec | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 50 | 0x654cec | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 51 | 0x654cec | (unique, 0xc200, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8) | inferred |
| 52 | 0x654cf4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 53 | 0x654cf8 | if ((register, 0x108, 1)) goto (ram, 0x654d10, 1) |  | (ram, 0x654d10, 1), (register, 0x108, 1) | inferred |
| 54 | 0x654d0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 55 | 0x654d0c | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 56 | 0x654d10 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 57 | 0x654d10 | return  |  | (const, 0x1, 4) | inferred |
| 58 | 0x654d10 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xaa, 4) | inferred |
| 59 | 0x654d10 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xaa, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x654c54\n0x654c94"]
    BB1["Block 1\n0x654c98\n0x654ce8"]
    BB2["Block 2\n0x654cec\n0x654cf8"]
    BB3["Block 3\n0x654d10\n0x654d10"]
    BB4["Block 4\n0x654cfc\n0x654d0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x654c54 | 0x654c94 | 0 | 2 |
| 1 | 0x654c98 | 0x654ce8 | 1 | 1 |
| 2 | 0x654cec | 0x654cf8 | 2 | 2 |
| 3 | 0x654d10 | 0x654d10 | 1 | 0 |
| 4 | 0x654cfc | 0x654d0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x654c54\n0x654c8b"]
    BB1["Block 1\n0x654c8c\n0x654c97"]
    BB2["Block 2\n0x654c98\n0x654ceb"]
    BB3["Block 3\n0x654cec\n0x654cfb"]
    BB4["Block 4\n0x654cfc\n0x654d0f"]
    BB5["Block 5\n0x654d10\n0x654d13"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x654c54 | 0x654c8b | 14 |
| 1 | 0x654c8c | 0x654c97 | 3 |
| 2 | 0x654c98 | 0x654ceb | 21 |
| 3 | 0x654cec | 0x654cfb | 4 |
| 4 | 0x654cfc | 0x654d0f | 5 |
| 5 | 0x654d10 | 0x654d13 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x328cf0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x327620, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadClumpObject["LoadClumpObject"]
    None_callee[""]
    LoadClumpObject -->|"call"| None_callee
    sscanf_callee["sscanf"]
    LoadClumpObject -->|"call"| sscanf_callee
    AddClumpModel_callee["AddClumpModel"]
    LoadClumpObject -->|"call"| AddClumpModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadClumpObject -->|"call"| GetUppercaseKey_callee
    strcpy_callee["strcpy"]
    LoadClumpObject -->|"call"| strcpy_callee
    GetModelCDName_callee["GetModelCDName"]
    LoadClumpObject -->|"call"| GetModelCDName_callee
    SetTexDictionary_callee["SetTexDictionary"]
    LoadClumpObject -->|"call"| SetTexDictionary_callee
    SetColModel_callee["SetColModel"]
    LoadClumpObject -->|"call"| SetColModel_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadClumpObject -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x654c64` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x654c8c` | No | Yes | sscanf |
| `AddClumpModel` | `CModelInfo` | `0x328cf0` | `0x654c9c` | No | Yes | AddClumpModel |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x654ca8` | No | Yes | GetUppercaseKey |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x654cb8` | No | Yes | strcpy |
| `GetModelCDName` | `CStreaming` | `0x327620` | `0x654cc0` | No | Yes | GetModelCDName |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x654cd0` | No | Yes | SetTexDictionary |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x654ce4` | No | Yes | SetColModel |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x654d10` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b418` | — | — | INDIRECTION | No | Yes |
| `0x8dbe60` | — | — | DATA | No | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

