# Function: `StartOrRequestNewStreamedScriptBrainWithThisName`

> **Qualified Name:** `CScriptsForBrains::StartOrRequestNewStreamedScriptBrainWithThisName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f99b0` |
| **Signature** | `void StartOrRequestNewStreamedScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName, CEntity * pEntity, Int8 BrainType)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x4f99b0` .. `0x4f9a43` |

## Function Metadata

**Comment:**

script10.cpp:679
DWARF DIE: 61f6cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartOrRequestNewStreamedScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName, CEntity * pEntity, Int8 BrainType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f99b0
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void StartOrRequestNewStreamedScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName, CEntity * pEntity, Int8 BrainType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: StartOrRequestNewStreamedScriptBrain @ 0x4f946c | CScriptsForBrains
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: Char * | Char
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: anon_union_8_2_5220455f_for_script_brain_struct_5 * | anon_union_8_2_5220455f_for_script_brain_struct_5
 */

/* script10.cpp:679
   DWARF DIE: 61f6cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartOrRequestNewStreamedScriptBrainWithThisName(CScriptsForBrains
   * this, Char * pScriptName, CEntity * pEntity, Int8 BrainType) */

void __thiscall
CScriptsForBrains::StartOrRequestNewStreamedScriptBrainWithThisName
          (CScriptsForBrains *this,Char *pScriptName,CEntity *pEntity,Int8 BrainType)

{
  int iVar1;
  ulong uVar2;
  anon_union_8_2_5220455f_for_script_brain_struct_5 *__s1;
  
                    /* Unresolved local var: Int16 ScriptBrainIndex@[???] */
  uVar2 = 0;
                    /* Begin: inline Int16 GetIndexOfScriptBrainWithThisName(CScriptsForBrains *
                       this, Char * pScriptName, Int8 BrainType)
                       Unresolved local var: UInt16 loop@[???] */
  __s1 = &this->ScriptBrainArray[0].field_5;
  while ((*(Int8 *)((long)__s1 + -10) != BrainType ||
         (iVar1 = strcasecmp((char *)__s1->ScriptName,(char *)pScriptName), iVar1 != 0))) {
    uVar2 = uVar2 + 1;
    __s1 = (anon_union_8_2_5220455f_for_script_brain_struct_5 *)((long)__s1 + 0x14);
    if (0x45 < uVar2) {
      return;
    }
  }
  StartOrRequestNewStreamedScriptBrain(this,(UInt8)uVar2,pEntity,BrainType,'\x01');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f99d4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f99d8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f99d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000001a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f99dc` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0xfffffffffffffff6, 8)` | Integer addition |
| 4 | `0x4f99dc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5 | `0x4f99dc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4f99dc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4f99dc` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 8 | `0x4f99dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 9 | `0x4f99e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (register, 0x4018, 1)` | Integer inequality comparison (!=) |
| 10 | `0x4f99e4` | **CBRANCH** | `` | `(ram, 0x4f99f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4f99f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000004a, 8), (unique, 0x10000052, 8)` | Direct function call |
| 12 | `0x4f99f0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f99f0` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 14 | `0x4f99f0` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x4f99f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4f99f4` | **CBRANCH** | `` | `(ram, 0x4f9a1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f99f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x4f99fc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x45, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 19 | `0x4f9a00` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x14, 8)` | Integer addition |
| 20 | `0x4f9a00` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 21 | `0x4f9a00` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 22 | `0x4f9a04` | **CBRANCH** | `` | `(ram, 0x4f99dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4f9a18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x4f9a40` | **CALL** | `` | `(ram, 0x4f946c, 8), (register, 0x4000, 8), (unique, 0x10000016, 1), (...` | Direct function call |
| 25 | `0x4f9a40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x4f9a40` | **SUBPIECE** | `(unique, 0x10000016, 1)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 150 | 300 | 150 |
| pScriptName | (register, 0x4008, 8) | ? | — | 307 | 307 | 0 |
| BrainType | (register, 0x4018, 1) | ? | — | 54 | 150 | 96 |
| pEntity | (register, 0x4010, 8) | ? | — | 150 | 150 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 65 | 1 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 70 | 248 | 178 |
| uVar2 | (register, 0x40b0, 8) | ? | — | 70 | 262 | 192 |
| uVar2 | (register, 0x40b0, 8) | ? | — | 35 | 248 | 213 |
| __s1 | (unique, 0x23700, 8) | ? | — | 249 | 302 | 53 |
| __s1 | (unique, 0x23700, 8) | ? | — | 249 | 309 | 60 |
| __s1 | (register, 0x40c0, 8) | ? | — | 249 | 308 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptsForBrains * | 1 |
| pScriptName | Char * | 1 |
| BrainType | typedef Int8 char | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40b0, 8) | 0x4f99dc | SUBPIECE@0x4f9a40, INT_ADD@0x4f99f8 |
| __s1 | (register, 0x40c0, 8) | 0x4f99dc | CAST@0x4f99dc, PTRSUB@0x4f99f0, CAST@0x4f9a00 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 24

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f99b0 | — |
| block_1 | BlockNode | B1 | 0x4f99dc | — |
| block_2 | BlockNode | B2 | 0x4f99e8 | — |
| block_3 | BlockNode | B3 | 0x4f9a1c | — |
| block_4 | BlockNode | B4 | 0x4f99f8 | — |
| block_5 | BlockNode | B5 | 0x4f9a08 | — |
| stmt_0 | StmtNode | assignment | 0x4f99d4 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f99d8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f99d8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001a, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f99dc | 3 |
| expr_7 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0xfffffffffffffff6, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4f99dc | 4 |
| expr_9 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f99dc | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f99dc | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f99dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x40c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f99dc | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f99e0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (register, 0x4018, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4f99e4 | 10 |
| expr_21 | ExprNode | None (ram, 0x4f99f8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4f99f0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x1000004a, 8), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x4f99f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f99f0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f99f0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f99f4 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4f99f4 | 16 |
| expr_33 | ExprNode | None (ram, 0x4f9a1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f99f8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f99fc | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (const, 0x45, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f9a00 | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f9a00 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f9a00 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000062, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4f9a04 | 22 |
| expr_45 | ExprNode | None (ram, 0x4f99dc, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | return | 0x4f9a18 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x4f9a40 | 24 |
| expr_49 | ExprNode | None (ram, 0x4f946c, 8), (register, 0x4000, 8), (unique, 0x10000016, 1), (reg... | — | — |
| stmt_50 | StmtNode | return | 0x4f9a40 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f9a40 | 26 |
| expr_53 | ExprNode | (unique, 0x10000016, 1) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f99d4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4f99d8 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f99d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001a, 8), (const, 0xc, 8) | inferred |
| 3 | 0x4f99dc | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (const, 0xfffffffffffffff6, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0xfffffffffffffff6, 8) | exact |
| 4 | 0x4f99dc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 5 | 0x4f99dc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4f99dc | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4f99dc | (unique, 0x10000032, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000032, 8) | (register, 0x40c0, 8) | inferred |
| 8 | 0x4f99dc | (unique, 0xcb00, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000003a, 8) | inferred |
| 9 | 0x4f99e0 | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (register, 0x4018, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (register, 0x4018, 1) | inferred |
| 10 | 0x4f99e4 | if ((register, 0x108, 1)) goto (ram, 0x4f99f8, 1) |  | (ram, 0x4f99f8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4f99f0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000004a, 8), (unique, 0x10000052, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000004a, 8), (unique, 0x10000052, 8) | inferred |
| 12 | 0x4f99f0 | (unique, 0x10000042, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x10000042, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 13 | 0x4f99f0 | (unique, 0x1000004a, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8) | inferred |
| 14 | 0x4f99f0 | (unique, 0x10000052, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x4f99f4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4f99f4 | if ((unique, 0x31500, 1)) goto (ram, 0x4f9a1c, 1) |  | (ram, 0x4f9a1c, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x4f99f8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 18 | 0x4f99fc | (register, 0x105, 1) = int_less((const, 0x45, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x45, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x4f9a00 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0x14, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x14, 8) | exact |
| 20 | 0x4f9a00 | (unique, 0x1000005a, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000005a, 8) | (register, 0x40c0, 8) | inferred |
| 21 | 0x4f9a00 | (unique, 0x23700, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x23700, 8) | (unique, 0x10000062, 8) | inferred |
| 22 | 0x4f9a04 | if ((register, 0x105, 1)) goto (ram, 0x4f99dc, 1) |  | (ram, 0x4f99dc, 1), (register, 0x105, 1) | inferred |
| 23 | 0x4f9a18 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x4f9a40 | (ram, 0x4f946c, 8)((register, 0x4000, 8), (unique, 0x10000016, 1), (register, 0x4010, 8), (register, 0x4018, 1), (const, 0x1, 1)) |  | (ram, 0x4f946c, 8), (register, 0x4000, 8), (unique, 0x10000016, 1),... | inferred |
| 25 | 0x4f9a40 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x4f9a40 | (unique, 0x10000016, 1) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000016, 1) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4f99b0\n0x4f99d8"]
    BB1["Block 1\n0x4f99dc\n0x4f99e4"]
    BB2["Block 2\n0x4f99e8\n0x4f99f4"]
    BB3["Block 3\n0x4f9a1c\n0x4f9a40"]
    BB4["Block 4\n0x4f99f8\n0x4f9a04"]
    BB5["Block 5\n0x4f9a08\n0x4f9a18"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f99b0 | 0x4f99d8 | 0 | 1 |
| 1 | 0x4f99dc | 0x4f99e4 | 2 | 2 |
| 2 | 0x4f99e8 | 0x4f99f4 | 1 | 2 |
| 3 | 0x4f9a1c | 0x4f9a40 | 1 | 0 |
| 4 | 0x4f99f8 | 0x4f9a04 | 2 | 2 |
| 5 | 0x4f9a08 | 0x4f9a18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4f99b0\n0x4f99db"]
    BB1["Block 1\n0x4f99dc\n0x4f99e7"]
    BB2["Block 2\n0x4f99e8\n0x4f99f7"]
    BB3["Block 3\n0x4f99f8\n0x4f9a07"]
    BB4["Block 4\n0x4f9a08\n0x4f9a1b"]
    BB5["Block 5\n0x4f9a1c\n0x4f9a43"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f99b0 | 0x4f99db | 11 |
| 1 | 0x4f99dc | 0x4f99e7 | 3 |
| 2 | 0x4f99e8 | 0x4f99f7 | 4 |
| 3 | 0x4f99f8 | 0x4f9a07 | 4 |
| 4 | 0x4f9a08 | 0x4f9a1b | 5 |
| 5 | 0x4f9a1c | 0x4f9a43 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptsForBrains * |
| parameter | pScriptName | Char * |
| parameter | BrainType | typedef Int8 char |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4f946c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartOrRequestNewStreamedScriptBrainWithThisName["StartOrRequestNewStreamedScriptBrainWithThisName"]
    StartOrRequestNewStreamedScriptBrainWithThisName_caller["StartOrRequestNewStreamedScriptBrainWithThisName"]
    StartOrRequestNewStreamedScriptBrainWithThisName_caller --> StartOrRequestNewStreamedScriptBrainWithThisName
    strcasecmp_callee["strcasecmp"]
    StartOrRequestNewStreamedScriptBrainWithThisName -->|"call"| strcasecmp_callee
    StartOrRequestNewStreamedScriptBrain_callee["StartOrRequestNewStreamedScriptBrain"]
    StartOrRequestNewStreamedScriptBrainWithThisName -->|"call"| StartOrRequestNewStreamedScriptBrain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartOrRequestNewStreamedScriptBrainWithThisName` | `CScriptsForBrains` | `0x323d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4f99f0` | No | Yes | strcasecmp |
| `StartOrRequestNewStreamedScriptBrain` | `CScriptsForBrains` | `0x4f946c` | `0x4f9a40` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f38` | — | — | DATA | No | Yes |
| `0x323d1c` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrainWithThisName | CScriptsForBrains | COMPUTED_CALL | Yes | Yes |
| `0x872b50` | — | — | INDIRECTION | No | Yes |
| `0x8b8f90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CScriptsForBrains::StartOrRequestNewStreamedScriptBrainWithThisName | CScriptsForBrains | WRITE | Yes | Yes |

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

