# Function: `RequestAttractorScriptBrainWithThisName`

> **Qualified Name:** `CScriptsForBrains::RequestAttractorScriptBrainWithThisName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f9a44` |
| **Signature** | `void RequestAttractorScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x4f9a44` .. `0x4f9afb` |

## Function Metadata

**Comment:**

script10.cpp:697
DWARF DIE: 61f7aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RequestAttractorScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f9a44
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void RequestAttractorScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: ulong | ulong
 * TYPE: anon_union_8_2_5220455f_for_script_brain_struct_5 * | anon_union_8_2_5220455f_for_script_brain_struct_5
 * TYPE: Char * | Char
 */

/* script10.cpp:697
   DWARF DIE: 61f7aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RequestAttractorScriptBrainWithThisName(CScriptsForBrains * this,
   Char * pScriptName) */

void __thiscall
CScriptsForBrains::RequestAttractorScriptBrainWithThisName
          (CScriptsForBrains *this,Char *pScriptName)

{
  short sVar1;
  int iVar2;
  anon_union_8_2_5220455f_for_script_brain_struct_5 *__s1;
  ulong uVar3;
  
                    /* Unresolved local var: Int16 ScriptBrainIndex@[???] */
  uVar3 = 0;
                    /* Begin: inline Int16 GetIndexOfScriptBrainWithThisName(CScriptsForBrains *
                       this, Char * pScriptName, Int8 BrainType)
                       Unresolved local var: UInt16 loop@[???] */
  __s1 = &this->ScriptBrainArray[0].field_5;
  while ((*(Int8 *)((long)__s1 + -10) != '\x05' ||
         (iVar2 = strcasecmp((char *)__s1->ScriptName,(char *)pScriptName), iVar2 != 0))) {
    uVar3 = uVar3 + 1;
    __s1 = (anon_union_8_2_5220455f_for_script_brain_struct_5 *)((long)__s1 + 0x14);
    if (0x45 < uVar3) {
      return;
    }
  }
  sVar1 = ((script_brain_struct *)((long)__s1 + -0xc))->StreamedScriptIndex;
                    /* Begin: inline bool HasScriptLoaded(int32 index)
                       Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if (CStreaming::ms_aInfoForModel[sVar1 + 0x6676].m_status != '\x01') {
                    /* Begin: inline void RequestScript(int32 index, int32 flags) */
    CStreaming::RequestModel(sVar1 + 0x6676,0x10);
    sVar1 = ((script_brain_struct *)((long)__s1 + -0xc))->StreamedScriptIndex;
  }
                    /* Begin: inline UInt8 GetNumUsersOfStreamedScript(CStreamedScripts * this,
                       int32 StreamedScriptIndex) */
  CTheScripts::StreamedScripts.ScriptStructures[sVar1].NumberOfUsers =
       CTheScripts::StreamedScripts.ScriptStructures[sVar1].NumberOfUsers + '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f9a58` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f9a5c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f9a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f9a60` | **INT_ADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0xfffffffffffffff6, 8)` | Integer addition |
| 4 | `0x4f9a60` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5 | `0x4f9a60` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4f9a60` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4f9a60` | **CAST** | `(unique, 0x100000de, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 8 | `0x4f9a60` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 9 | `0x4f9a64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 10 | `0x4f9a68` | **CBRANCH** | `` | `(ram, 0x4f9a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4f9a74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100000f6, 8), (unique, 0x100000fe, 8)` | Direct function call |
| 12 | `0x4f9a74` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f9a74` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 14 | `0x4f9a74` | **CAST** | `(unique, 0x100000fe, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x4f9a78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4f9a78` | **CBRANCH** | `` | `(ram, 0x4f9a90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f9a7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x4f9a80` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x45, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 19 | `0x4f9a84` | **INT_ADD** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x14, 8)` | Integer addition |
| 20 | `0x4f9a84` | **CAST** | `(unique, 0x10000106, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 21 | `0x4f9a84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 22 | `0x4f9a88` | **CBRANCH** | `` | `(ram, 0x4f9a60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4f9a90` | **INT_ADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 24 | `0x4f9a90` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 25 | `0x4f9a90` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4f9a90` | **CAST** | `(unique, 0x10000116, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 27 | `0x4f9a90` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 28 | `0x4f9aa0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x6676, 4)` | Integer addition |
| 29 | `0x4f9aa0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x4f9aa8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4f9aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x4f9aac` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4f9aac` | **PTRADD** | `(unique, 0x10000086, 8)` | `(unique, 0x1000001e, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4f9aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000086, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4f9ab0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 36 | `0x4f9ab4` | **CBRANCH** | `` | `(ram, 0x4f9ac0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4f9ac4` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x10, 4)` | Direct function call |
| 38 | `0x4f9ac8` | **INT_ADD** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 39 | `0x4f9ac8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 40 | `0x4f9ac8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f9ac8` | **CAST** | `(unique, 0x10000126, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 42 | `0x4f9ac8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 43 | `0x4f9acc` | **MULTIEQUAL** | `(unique, 0x1000001a, 2)` | `(unique, 0x4d600, 2), (unique, 0x4bd00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4f9ad4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000001a, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x4f9ad4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000001a, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x4f9ae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x4f9ae0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4f9ae0` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4f9ae0` | **PTRADD** | `(unique, 0x100000be, 8)` | `(unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4f9ae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4f9ae4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 52 | `0x4f9ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 53 | `0x4f9ae8` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4f9ae8` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4f9ae8` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4f9ae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4f9af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x4f9af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 49 | 50 | 1 |
| sVar1 | (unique, 0x4bd00, 2) | ? | — | 97 | 335 | 238 |
| sVar1 | (unique, 0x4d600, 2) | ? | — | 158 | 335 | 177 |
| sVar1 | (unique, 0x1000001a, 2) | ? | — | 335 | 402 | 67 |
| this | (register, 0x4000, 8) | ? | — | 382 | 382 | 0 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 55 | 318 | 263 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 55 | 318 | 263 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 23 | 318 | 295 |
| __s1 | (unique, 0x23700, 8) | ? | — | 316 | 395 | 79 |
| __s1 | (unique, 0x23700, 8) | ? | — | 316 | 409 | 93 |
| __s1 | (register, 0x4098, 8) | ? | — | 316 | 412 | 96 |
| pScriptName | (register, 0x4008, 8) | ? | — | 407 | 407 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptsForBrains * | 1 |
| pScriptName | Char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar1 | (unique, 0x1000001a, 2) | 0x4f9acc | INT_SEXT@0x4f9ad4, INT_SEXT@0x4f9ad4 |
| uVar3 | (register, 0x40a8, 8) | 0x4f9a60 | INT_ADD@0x4f9a7c |
| __s1 | (register, 0x4098, 8) | 0x4f9a60 | CAST@0x4f9a60, PTRSUB@0x4f9a74, CAST@0x4f9a84, CAST@0x4f9a90, CAST@0x4f9ac8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 29

## Decompiler AST

Nodes: 127 | Edges: 126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f9a44 | — |
| block_1 | BlockNode | B1 | 0x4f9a60 | — |
| block_2 | BlockNode | B2 | 0x4f9a6c | — |
| block_3 | BlockNode | B3 | 0x4f9a7c | — |
| block_4 | BlockNode | B4 | 0x4f9aec | — |
| block_5 | BlockNode | B5 | 0x4f9a90 | — |
| block_6 | BlockNode | B6 | 0x4f9ac0 | — |
| block_7 | BlockNode | B7 | 0x4f9acc | — |
| stmt_0 | StmtNode | assignment | 0x4f9a58 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f9a5c | 1 |
| expr_3 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f9a5c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004e, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f9a60 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0xfffffffffffffff6, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4f9a60 | 4 |
| expr_9 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f9a60 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f9a60 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f9a60 | 7 |
| expr_15 | ExprNode | (unique, 0x100000de, 8) (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f9a60 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f9a64 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x5, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4f9a68 | 10 |
| expr_21 | ExprNode | None (ram, 0x4f9a7c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4f9a74 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100000f6, 8), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x4f9a74 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f9a74 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f9a74 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f9a78 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4f9a78 | 16 |
| expr_33 | ExprNode | None (ram, 0x4f9a90, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f9a7c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f9a80 | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (const, 0x45, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f9a84 | 19 |
| expr_39 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f9a84 | 20 |
| expr_41 | ExprNode | (unique, 0x10000106, 8) (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f9a84 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4f9a88 | 22 |
| expr_45 | ExprNode | None (ram, 0x4f9a60, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f9a90 | 23 |
| expr_47 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4f9a90 | 24 |
| expr_49 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f9a90 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005e, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f9a90 | 26 |
| expr_53 | ExprNode | (unique, 0x10000116, 8) (register, 0x4098, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f9a90 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f9aa0 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x6676, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f9aa0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x4bd00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f9aa8 | 30 |
| expr_61 | ExprNode | (unique, 0x6db00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | load | 0x4f9aac | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f9aac | 32 |
| expr_65 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f9aac | 33 |
| expr_67 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000001e, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_68 | StmtNode | assignment | 0x4f9aac | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000086, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f9ab0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x4f9ab4 | 36 |
| expr_73 | ExprNode | None (ram, 0x4f9ac0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | call | 0x4f9ac4 | 37 |
| expr_75 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x10, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f9ac8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4f9ac8 | 39 |
| expr_79 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f9ac8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f9ac8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000126, 8) (register, 0x4098, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f9ac8 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f9acc | 43 |
| expr_87 | ExprNode | (unique, 0x1000001a, 2) (unique, 0x4d600, 2), (unique, 0x4bd00, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f9ad4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001a, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f9ad4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001a, 2) | — | — |
| stmt_92 | StmtNode | load | 0x4f9ae0 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f9ae0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xaf6dc0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f9ae0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f9ae0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000096, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x4f9ae0 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000be, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f9ae4 | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | store | 0x4f9ae8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f9ae8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xaf6dc0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f9ae8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f9ae8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000a6, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x4f9ae8 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | return | 0x4f9af8 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | return | 0x4f9af8 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f9a58 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4f9a5c | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f9a5c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004e, 8), (const, 0xc, 8) | inferred |
| 3 | 0x4f9a60 | (unique, 0x100000e6, 8) = (unique, 0x100000de, 8) + (const, 0xfffffffffffffff6, 8) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0xfffffffffffffff6, 8) | exact |
| 4 | 0x4f9a60 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 5 | 0x4f9a60 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4f9a60 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4f9a60 | (unique, 0x100000de, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000de, 8) | (register, 0x4098, 8) | inferred |
| 8 | 0x4f9a60 | (unique, 0xcb00, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000e6, 8) | inferred |
| 9 | 0x4f9a64 | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x5, 1) | inferred |
| 10 | 0x4f9a68 | if ((register, 0x108, 1)) goto (ram, 0x4f9a7c, 1) |  | (ram, 0x4f9a7c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4f9a74 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100000f6, 8), (unique, 0x100000fe, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100000f6, 8), (unique, 0x100000fe, 8) | inferred |
| 12 | 0x4f9a74 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x100000ee, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 13 | 0x4f9a74 | (unique, 0x100000f6, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8) | inferred |
| 14 | 0x4f9a74 | (unique, 0x100000fe, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000fe, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x4f9a78 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4f9a78 | if ((unique, 0x31500, 1)) goto (ram, 0x4f9a90, 1) |  | (ram, 0x4f9a90, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x4f9a7c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 18 | 0x4f9a80 | (register, 0x105, 1) = int_less((const, 0x45, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x45, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x4f9a84 | (unique, 0x1000010e, 8) = (unique, 0x10000106, 8) + (const, 0x14, 8) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x14, 8) | exact |
| 20 | 0x4f9a84 | (unique, 0x10000106, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000106, 8) | (register, 0x4098, 8) | inferred |
| 21 | 0x4f9a84 | (unique, 0x23700, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010e, 8) | inferred |
| 22 | 0x4f9a88 | if ((register, 0x105, 1)) goto (ram, 0x4f9a60, 1) |  | (ram, 0x4f9a60, 1), (register, 0x105, 1) | inferred |
| 23 | 0x4f9a90 | (unique, 0x1000011e, 8) = (unique, 0x10000116, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 24 | 0x4f9a90 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 25 | 0x4f9a90 | (unique, 0x1000005e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4f9a90 | (unique, 0x10000116, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000116, 8) | (register, 0x4098, 8) | inferred |
| 27 | 0x4f9a90 | (unique, 0xcb00, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000011e, 8) | inferred |
| 28 | 0x4f9aa0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x6676, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x6676, 4) | exact |
| 29 | 0x4f9aa0 | (register, 0x4040, 4) = int_sext((unique, 0x4bd00, 2)) | (register, 0x4040, 4) | (unique, 0x4bd00, 2) | inferred |
| 30 | 0x4f9aa8 | (unique, 0x6db00, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x6db00, 8) | (unique, 0x23d00, 4) | inferred |
| 31 | 0x4f9aac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x4f9aac | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 33 | 0x4f9aac | (unique, 0x10000086, 8) = ptradd((unique, 0x1000001e, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000001e, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 34 | 0x4f9aac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000086, 8), (const, 0x10, 8) | inferred |
| 35 | 0x4f9ab0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 36 | 0x4f9ab4 | if ((register, 0x108, 1)) goto (ram, 0x4f9ac0, 1) |  | (ram, 0x4f9ac0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x4f9ac4 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x10, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x10, 4) | inferred |
| 38 | 0x4f9ac8 | (unique, 0x1000012e, 8) = (unique, 0x10000126, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 39 | 0x4f9ac8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 40 | 0x4f9ac8 | (unique, 0x1000006e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4f9ac8 | (unique, 0x10000126, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000126, 8) | (register, 0x4098, 8) | inferred |
| 42 | 0x4f9ac8 | (unique, 0xcb00, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000012e, 8) | inferred |
| 43 | 0x4f9acc | (unique, 0x1000001a, 2) = phi((unique, 0x4d600, 2), (unique, 0x4bd00, 2)) | (unique, 0x1000001a, 2) | (unique, 0x4d600, 2), (unique, 0x4bd00, 2) | inferred |
| 44 | 0x4f9ad4 | (register, 0x4040, 8) = int_sext((unique, 0x1000001a, 2)) | (register, 0x4040, 8) | (unique, 0x1000001a, 2) | inferred |
| 45 | 0x4f9ad4 | (register, 0x4040, 8) = int_sext((unique, 0x1000001a, 2)) | (register, 0x4040, 8) | (unique, 0x1000001a, 2) | inferred |
| 46 | 0x4f9ae0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x4f9ae0 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xaf6dc0, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xaf6dc0, 8) | inferred |
| 48 | 0x4f9ae0 | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4f9ae0 | (unique, 0x100000be, 8) = ptradd((unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 50 | 0x4f9ae0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000be, 8), (const, 0x8, 8) | inferred |
| 51 | 0x4f9ae4 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 52 | 0x4f9ae8 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 53 | 0x4f9ae8 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xaf6dc0, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xaf6dc0, 8) | inferred |
| 54 | 0x4f9ae8 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4f9ae8 | (unique, 0x100000ce, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 56 | 0x4f9ae8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4f9af8 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x4f9af8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9a44\n0x4f9a5c"]
    BB1["Block 1\n0x4f9a60\n0x4f9a68"]
    BB2["Block 2\n0x4f9a6c\n0x4f9a78"]
    BB3["Block 3\n0x4f9a7c\n0x4f9a88"]
    BB4["Block 4\n0x4f9aec\n0x4f9af8"]
    BB5["Block 5\n0x4f9a90\n0x4f9ab4"]
    BB6["Block 6\n0x4f9ac0\n0x4f9ac8"]
    BB7["Block 7\n0x4f9acc\n0x4f9af8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f9a44 | 0x4f9a5c | 0 | 1 |
| 1 | 0x4f9a60 | 0x4f9a68 | 2 | 2 |
| 2 | 0x4f9a6c | 0x4f9a78 | 1 | 2 |
| 3 | 0x4f9a7c | 0x4f9a88 | 2 | 2 |
| 4 | 0x4f9aec | 0x4f9af8 | 1 | 0 |
| 5 | 0x4f9a90 | 0x4f9ab4 | 1 | 2 |
| 6 | 0x4f9ac0 | 0x4f9ac8 | 1 | 1 |
| 7 | 0x4f9acc | 0x4f9af8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9a44\n0x4f9a5f"]
    BB1["Block 1\n0x4f9a60\n0x4f9a6b"]
    BB2["Block 2\n0x4f9a6c\n0x4f9a7b"]
    BB3["Block 3\n0x4f9a7c\n0x4f9a8b"]
    BB4["Block 4\n0x4f9a8c\n0x4f9a8f"]
    BB5["Block 5\n0x4f9a90\n0x4f9ab7"]
    BB6["Block 6\n0x4f9ab8\n0x4f9abf"]
    BB7["Block 7\n0x4f9ac0\n0x4f9acb"]
    BB8["Block 8\n0x4f9acc\n0x4f9aeb"]
    BB9["Block 9\n0x4f9aec\n0x4f9afb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f9a44 | 0x4f9a5f | 7 |
| 1 | 0x4f9a60 | 0x4f9a6b | 3 |
| 2 | 0x4f9a6c | 0x4f9a7b | 4 |
| 3 | 0x4f9a7c | 0x4f9a8b | 4 |
| 4 | 0x4f9a8c | 0x4f9a8f | 1 |
| 5 | 0x4f9a90 | 0x4f9ab7 | 10 |
| 6 | 0x4f9ab8 | 0x4f9abf | 2 |
| 7 | 0x4f9ac0 | 0x4f9acb | 3 |
| 8 | 0x4f9acc | 0x4f9aeb | 8 |
| 9 | 0x4f9aec | 0x4f9afb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptsForBrains * |
| parameter | pScriptName | Char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestAttractorScriptBrainWithThisName["RequestAttractorScriptBrainWithThisName"]
    RequestAttractorScriptBrainWithThisName_caller["RequestAttractorScriptBrainWithThisName"]
    RequestAttractorScriptBrainWithThisName_caller --> RequestAttractorScriptBrainWithThisName
    strcasecmp_callee["strcasecmp"]
    RequestAttractorScriptBrainWithThisName -->|"call"| strcasecmp_callee
    RequestModel_callee["RequestModel"]
    RequestAttractorScriptBrainWithThisName -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestAttractorScriptBrainWithThisName` | `CScriptsForBrains` | `0x321540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4f9a74` | No | Yes | strcasecmp |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4f9ac4` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b50` | — | — | DATA | No | Yes |
| `0x32154c` | CScriptsForBrains::RequestAttractorScriptBrainWithThisName | CScriptsForBrains | COMPUTED_CALL | Yes | Yes |
| `0x872b58` | — | — | INDIRECTION | No | Yes |
| `0x8b8fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CScriptsForBrains::RequestAttractorScriptBrainWithThisName | CScriptsForBrains | WRITE | Yes | Yes |

## Class Context: `CScriptsForBrains`

```mermaid
classDiagram
    class CScriptsForBrains {
        script_brain_struct[70] ScriptBrainArray
        StartAttractorScriptBrainWithThisName()
        HasAttractorScriptBrainWithThisNameLoaded()
        RequestAttractorScriptBrainWithThisName()
        Init()
        StartOrRequestNewStreamedScriptBrainWithThisName()
    }
    note "No inheritance relations found"
```

