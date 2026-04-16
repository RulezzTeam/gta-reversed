# Function: `HasAttractorScriptBrainWithThisNameLoaded`

> **Qualified Name:** `CScriptsForBrains::HasAttractorScriptBrainWithThisNameLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f9b7c` |
| **Signature** | `Bool8 HasAttractorScriptBrainWithThisNameLoaded(CScriptsForBrains * this, Char * pScriptName)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x4f9b7c` .. `0x4f9c07` |

## Function Metadata

**Comment:**

script10.cpp:761
DWARF DIE: 61f96f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 HasAttractorScriptBrainWithThisNameLoaded(CScriptsForBrains * this, Char * pScriptName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f9b7c
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: Bool8 HasAttractorScriptBrainWithThisNameLoaded(CScriptsForBrains * this, Char * pScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: Char * | Char
 * TYPE: ulong | ulong
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: anon_union_8_2_5220455f_for_script_brain_struct_5 * | anon_union_8_2_5220455f_for_script_brain_struct_5
 * TYPE: int | int
 */

/* script10.cpp:761
   DWARF DIE: 61f96f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 HasAttractorScriptBrainWithThisNameLoaded(CScriptsForBrains *
   this, Char * pScriptName) */

Bool8 __thiscall
CScriptsForBrains::HasAttractorScriptBrainWithThisNameLoaded
          (CScriptsForBrains *this,Char *pScriptName)

{
  int iVar1;
  anon_union_8_2_5220455f_for_script_brain_struct_5 *__s1;
  ulong uVar2;
  
                    /* Unresolved local var: Int16 ScriptBrainIndex@[???] */
  uVar2 = 0;
                    /* Begin: inline Int16 GetIndexOfScriptBrainWithThisName(CScriptsForBrains *
                       this, Char * pScriptName, Int8 BrainType)
                       Unresolved local var: UInt16 loop@[???] */
  __s1 = &this->ScriptBrainArray[0].field_5;
  while ((*(Int8 *)((long)__s1 + -10) != '\x05' ||
         (iVar1 = strcasecmp((char *)__s1->ScriptName,(char *)pScriptName), iVar1 != 0))) {
    uVar2 = uVar2 + 1;
    __s1 = (anon_union_8_2_5220455f_for_script_brain_struct_5 *)((long)__s1 + 0x14);
    if (0x45 < uVar2) {
      return '\0';
    }
  }
                    /* Begin: inline bool HasScriptLoaded(int32 index)
                       Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if (CStreaming::ms_aInfoForModel
      [(long)((script_brain_struct *)((long)__s1 + -0xc))->StreamedScriptIndex + 0x6676].m_status !=
      '\x01') {
    return '\0';
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f9b90` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f9b94` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f9b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000024, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f9b98` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0xfffffffffffffff6, 8)` | Integer addition |
| 4 | `0x4f9b98` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5 | `0x4f9b98` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4f9b98` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4f9b98` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 8 | `0x4f9b98` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 9 | `0x4f9b9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 10 | `0x4f9ba0` | **CBRANCH** | `` | `(ram, 0x4f9bb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4f9bac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8)` | Direct function call |
| 12 | `0x4f9bac` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f9bac` | **CAST** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 14 | `0x4f9bac` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x4f9bb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4f9bb0` | **CBRANCH** | `` | `(ram, 0x4f9bd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f9bb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x4f9bb8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x45, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 19 | `0x4f9bbc` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (const, 0x14, 8)` | Integer addition |
| 20 | `0x4f9bbc` | **CAST** | `(unique, 0x1000008d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x4f9bbc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 22 | `0x4f9bc0` | **CBRANCH** | `` | `(ram, 0x4f9b98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4f9bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x4f9bd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x4f9bd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x4f9bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x4f9bd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x4f9bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x4f9bdc` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 30 | `0x4f9bdc` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 31 | `0x4f9bdc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x4f9bdc` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4f9bdc` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 34 | `0x4f9bdc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 35 | `0x4f9bf4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x4f9bf4` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f9bf4` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(register, 0x4040, 8), (const, 0x6676, 8)` | Integer addition |
| 38 | `0x4f9bf4` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000014, 8), (unique, 0x10000044, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4f9bf4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000004c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4f9bf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 41 | `0x4f9bfc` | **CBRANCH** | `` | `(ram, 0x4f9bc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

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
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pScriptName | (register, 0x4008, 8) | ? | — | 332 | 332 | 0 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 55 | 267 | 212 |
| uVar2 | (register, 0x40a8, 8) | ? | — | 55 | 267 | 212 |
| uVar2 | (register, 0x40a8, 8) | ? | — | 23 | 267 | 244 |
| this | (register, 0x4000, 8) | ? | — | 317 | 317 | 0 |
| __s1 | (unique, 0x23700, 8) | ? | — | 264 | 324 | 60 |
| __s1 | (unique, 0x23700, 8) | ? | — | 264 | 334 | 70 |
| __s1 | (register, 0x40a0, 8) | ? | — | 264 | 335 | 71 |
| iVar1 | (register, 0x4000, 4) | ? | — | 49 | 50 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pScriptName | Char * | 1 |
| this | CScriptsForBrains * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40a8, 8) | 0x4f9b98 | INT_ADD@0x4f9bb4 |
| __s1 | (register, 0x40a0, 8) | 0x4f9b98 | CAST@0x4f9b98, PTRSUB@0x4f9bac, CAST@0x4f9bbc, CAST@0x4f9bdc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f9b7c | — |
| block_1 | BlockNode | B1 | 0x4f9b98 | — |
| block_2 | BlockNode | B2 | 0x4f9ba4 | — |
| block_3 | BlockNode | B3 | 0x4f9bb4 | — |
| block_4 | BlockNode | B4 | 0x4f9bc4 | — |
| block_5 | BlockNode | B5 | 0x4f9bd8 | — |
| block_6 | BlockNode | B6 | 0x4f9bc8 | — |
| block_7 | BlockNode | B7 | 0x4f9bc4 | — |
| stmt_0 | StmtNode | assignment | 0x4f9b90 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f9b94 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f9b94 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000024, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f9b98 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0xfffffffffffffff6, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4f9b98 | 4 |
| expr_9 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f9b98 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f9b98 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f9b98 | 7 |
| expr_15 | ExprNode | (unique, 0x10000065, 8) (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f9b98 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f9b9c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x5, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4f9ba0 | 10 |
| expr_21 | ExprNode | None (ram, 0x4f9bb4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4f9bac | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x1000007d, 8), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x4f9bac | 12 |
| expr_25 | ExprNode | (unique, 0x10000075, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f9bac | 13 |
| expr_27 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f9bac | 14 |
| expr_29 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f9bb0 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4f9bb0 | 16 |
| expr_33 | ExprNode | None (ram, 0x4f9bd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f9bb4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f9bb8 | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (const, 0x45, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f9bbc | 19 |
| expr_39 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f9bbc | 20 |
| expr_41 | ExprNode | (unique, 0x1000008d, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f9bbc | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000095, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4f9bc0 | 22 |
| expr_45 | ExprNode | None (ram, 0x4f9b98, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | return | 0x4f9bd4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f9bd4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f9bd4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | return | 0x4f9bd4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f9bd4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | return | 0x4f9bd4 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f9bdc | 29 |
| expr_59 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4f9bdc | 30 |
| expr_61 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f9bdc | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x4c300, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f9bdc | 32 |
| expr_65 | ExprNode | (unique, 0x10000034, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f9bdc | 33 |
| expr_67 | ExprNode | (unique, 0x1000009d, 8) (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f9bdc | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4f9bf4 | 35 |
| expr_71 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f9bf4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f9bf4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000044, 8) (register, 0x4040, 8), (const, 0x6676, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f9bf4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000014, 8), (unique, 0x10000044, 8), (co... | — | — |
| stmt_78 | StmtNode | assignment | 0x4f9bf4 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004c, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f9bf8 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x4f9bfc | 41 |
| expr_83 | ExprNode | None (ram, 0x4f9bc4, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f9b90 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4f9b94 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f9b94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000024, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000024, 8), (const, 0xc, 8) | inferred |
| 3 | 0x4f9b98 | (unique, 0x1000006d, 8) = (unique, 0x10000065, 8) + (const, 0xfffffffffffffff6, 8) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0xfffffffffffffff6, 8) | exact |
| 4 | 0x4f9b98 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 5 | 0x4f9b98 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4f9b98 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4f9b98 | (unique, 0x10000065, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000065, 8) | (register, 0x40a0, 8) | inferred |
| 8 | 0x4f9b98 | (unique, 0xcb00, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000006d, 8) | inferred |
| 9 | 0x4f9b9c | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x5, 1) | inferred |
| 10 | 0x4f9ba0 | if ((register, 0x108, 1)) goto (ram, 0x4f9bb4, 1) |  | (ram, 0x4f9bb4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4f9bac | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000007d, 8), (unique, 0x10000085, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8) | inferred |
| 12 | 0x4f9bac | (unique, 0x10000075, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000075, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 13 | 0x4f9bac | (unique, 0x1000007d, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8) | inferred |
| 14 | 0x4f9bac | (unique, 0x10000085, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x4f9bb0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4f9bb0 | if ((unique, 0x31500, 1)) goto (ram, 0x4f9bd8, 1) |  | (ram, 0x4f9bd8, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x4f9bb4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 18 | 0x4f9bb8 | (register, 0x105, 1) = int_less((const, 0x45, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x45, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x4f9bbc | (unique, 0x10000095, 8) = (unique, 0x1000008d, 8) + (const, 0x14, 8) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (const, 0x14, 8) | exact |
| 20 | 0x4f9bbc | (unique, 0x1000008d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000008d, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x4f9bbc | (unique, 0x23700, 8) = cast((unique, 0x10000095, 8)) | (unique, 0x23700, 8) | (unique, 0x10000095, 8) | inferred |
| 22 | 0x4f9bc0 | if ((register, 0x105, 1)) goto (ram, 0x4f9b98, 1) |  | (ram, 0x4f9b98, 1), (register, 0x105, 1) | inferred |
| 23 | 0x4f9bd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x4f9bd4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x4f9bd4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x4f9bd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x4f9bd4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x4f9bd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x4f9bdc | (unique, 0x100000a5, 8) = (unique, 0x1000009d, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 30 | 0x4f9bdc | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 31 | 0x4f9bdc | (register, 0x4040, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4040, 8) | (unique, 0x4c300, 2) | inferred |
| 32 | 0x4f9bdc | (unique, 0x10000034, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4f9bdc | (unique, 0x1000009d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000009d, 8) | (register, 0x40a0, 8) | inferred |
| 34 | 0x4f9bdc | (unique, 0xcb00, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000a5, 8) | inferred |
| 35 | 0x4f9bf4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x4f9bf4 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 37 | 0x4f9bf4 | (unique, 0x10000044, 8) = (register, 0x4040, 8) + (const, 0x6676, 8) | (unique, 0x10000044, 8) | (register, 0x4040, 8), (const, 0x6676, 8) | exact |
| 38 | 0x4f9bf4 | (unique, 0x1000004c, 8) = ptradd((unique, 0x10000014, 8), (unique, 0x10000044, 8), (const, 0x14, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000014, 8), (unique, 0x10000044, 8), (const, 0x14, 8) | inferred |
| 39 | 0x4f9bf4 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004c, 8), (const, 0x10, 8) | inferred |
| 40 | 0x4f9bf8 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 41 | 0x4f9bfc | if ((register, 0x108, 1)) goto (ram, 0x4f9bc4, 1) |  | (ram, 0x4f9bc4, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9b7c\n0x4f9b94"]
    BB1["Block 1\n0x4f9b98\n0x4f9ba0"]
    BB2["Block 2\n0x4f9ba4\n0x4f9bb0"]
    BB3["Block 3\n0x4f9bb4\n0x4f9bc0"]
    BB4["Block 4\n0x4f9bc4\n0x4f9bd4"]
    BB5["Block 5\n0x4f9bd8\n0x4f9bfc"]
    BB6["Block 6\n0x4f9bc8\n0x4f9c04"]
    BB7["Block 7\n0x4f9bc4\n0x4f9bd4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f9b7c | 0x4f9b94 | 0 | 1 |
| 1 | 0x4f9b98 | 0x4f9ba0 | 2 | 2 |
| 2 | 0x4f9ba4 | 0x4f9bb0 | 1 | 2 |
| 3 | 0x4f9bb4 | 0x4f9bc0 | 2 | 2 |
| 4 | 0x4f9bc4 | 0x4f9bd4 | 1 | 0 |
| 5 | 0x4f9bd8 | 0x4f9bfc | 1 | 2 |
| 6 | 0x4f9bc8 | 0x4f9c04 | 1 | 0 |
| 7 | 0x4f9bc4 | 0x4f9bd4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9b7c\n0x4f9b97"]
    BB1["Block 1\n0x4f9b98\n0x4f9ba3"]
    BB2["Block 2\n0x4f9ba4\n0x4f9bb3"]
    BB3["Block 3\n0x4f9bb4\n0x4f9bc3"]
    BB4["Block 4\n0x4f9bc4\n0x4f9bc7"]
    BB5["Block 5\n0x4f9bc8\n0x4f9bd7"]
    BB6["Block 6\n0x4f9bd8\n0x4f9bff"]
    BB7["Block 7\n0x4f9c00\n0x4f9c07"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f9b7c | 0x4f9b97 | 7 |
| 1 | 0x4f9b98 | 0x4f9ba3 | 3 |
| 2 | 0x4f9ba4 | 0x4f9bb3 | 4 |
| 3 | 0x4f9bb4 | 0x4f9bc3 | 4 |
| 4 | 0x4f9bc4 | 0x4f9bc7 | 1 |
| 5 | 0x4f9bc8 | 0x4f9bd7 | 4 |
| 6 | 0x4f9bd8 | 0x4f9bff | 10 |
| 7 | 0x4f9c00 | 0x4f9c07 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 5 |
| 5 | 6 |
| 1 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pScriptName | Char * |
| parameter | this | CScriptsForBrains * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasAttractorScriptBrainWithThisNameLoaded["HasAttractorScriptBrainWithThisNameLoaded"]
    HasAttractorScriptBrainWithThisNameLoaded_caller["HasAttractorScriptBrainWithThisNameLoaded"]
    HasAttractorScriptBrainWithThisNameLoaded_caller --> HasAttractorScriptBrainWithThisNameLoaded
    strcasecmp_callee["strcasecmp"]
    HasAttractorScriptBrainWithThisNameLoaded -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasAttractorScriptBrainWithThisNameLoaded` | `CScriptsForBrains` | `0x31d5f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4f9bac` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fba8` | — | — | DATA | No | Yes |
| `0x31d5fc` | CScriptsForBrains::HasAttractorScriptBrainWithThisNameLoaded | CScriptsForBrains | COMPUTED_CALL | Yes | Yes |
| `0x872b68` | — | — | INDIRECTION | No | Yes |
| `0x8b8ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CScriptsForBrains::HasAttractorScriptBrainWithThisNameLoaded | CScriptsForBrains | WRITE | Yes | Yes |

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

