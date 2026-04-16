# Function: `GetIndexOfScriptBrainWithThisName`

> **Qualified Name:** `CScriptsForBrains::GetIndexOfScriptBrainWithThisName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f994c` |
| **Signature** | `Int16 GetIndexOfScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName, Int8 BrainType)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x4f994c` .. `0x4f99af` |

## Function Metadata

**Comment:**

script10.cpp:660
DWARF DIE: 61f654
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int16 GetIndexOfScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName, Int8 BrainType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f994c
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: Int16 GetIndexOfScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName, Int8 BrainType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: anon_union_8_2_5220455f_for_script_brain_struct_5 * | anon_union_8_2_5220455f_for_script_brain_struct_5
 * TYPE: ulong | ulong
 * TYPE: Char * | Char
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: int | int
 */

/* script10.cpp:660
   DWARF DIE: 61f654
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int16 GetIndexOfScriptBrainWithThisName(CScriptsForBrains * this, Char
   * pScriptName, Int8 BrainType) */

Int16 __thiscall
CScriptsForBrains::GetIndexOfScriptBrainWithThisName
          (CScriptsForBrains *this,Char *pScriptName,Int8 BrainType)

{
  int iVar1;
  ulong uVar2;
  anon_union_8_2_5220455f_for_script_brain_struct_5 *__s1;
  
                    /* Unresolved local var: UInt16 loop@[???] */
  uVar2 = 0;
  __s1 = &this->ScriptBrainArray[0].field_5;
  do {
    if ((*(Int8 *)((long)__s1 + -10) == BrainType) &&
       (iVar1 = strcasecmp((char *)__s1->ScriptName,(char *)pScriptName), iVar1 == 0))
    goto LAB_004f999c;
    uVar2 = uVar2 + 1;
    __s1 = (anon_union_8_2_5220455f_for_script_brain_struct_5 *)((long)__s1 + 0x14);
  } while (uVar2 < 0x46);
  uVar2 = 0xffff;
LAB_004f999c:
  return (Int16)uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f9964` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f9968` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f9968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000012, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f996c` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0xfffffffffffffff6, 8)` | Integer addition |
| 4 | `0x4f996c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5 | `0x4f996c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4f996c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4f996c` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 8 | `0x4f996c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 9 | `0x4f9970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (register, 0x4010, 1)` | Integer equality comparison (==) |
| 10 | `0x4f9974` | **CBRANCH** | `` | `(ram, 0x4f9988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4f9980` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000042, 8), (unique, 0x1000004a, 8)` | Direct function call |
| 12 | `0x4f9980` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f9980` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 14 | `0x4f9980` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x4f9984` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x4f9984` | **CBRANCH** | `` | `(ram, 0x4f999c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f9988` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x4f998c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x46, 8)` | Unsigned integer less-than (<) |
| 19 | `0x4f9990` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x14, 8)` | Integer addition |
| 20 | `0x4f9990` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 21 | `0x4f9990` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 22 | `0x4f9994` | **CBRANCH** | `` | `(ram, 0x4f996c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4f9998` | **COPY** | `(register, 0x4098, 8)` | `(const, 0xffff, 8)` | Direct copy/assignment of a value |
| 24 | `0x4f999c` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x1000000d, 2)` | Direct copy/assignment of a value |
| 25 | `0x4f999c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4f99ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 27 | `0x4f99ac` | **SUBPIECE** | `(unique, 0x1000000d, 2)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s1 | (unique, 0x23700, 8) | ? | — | 203 | 247 | 44 |
| __s1 | (unique, 0x23700, 8) | ? | — | 203 | 254 | 51 |
| __s1 | (register, 0x40b0, 8) | ? | — | 203 | 253 | 50 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 62 | 201 | 139 |
| uVar2 | (register, 0x4098, 8) | ? | — | 200 | 216 | 16 |
| uVar2 | (register, 0x4098, 8) | ? | — | 62 | 201 | 139 |
| uVar2 | (register, 0x4098, 8) | ? | — | 87 | 200 | 113 |
| uVar2 | (register, 0x4098, 8) | ? | — | 27 | 201 | 174 |
| pScriptName | (register, 0x4008, 8) | ? | — | 252 | 252 | 0 |
| BrainType | (register, 0x4010, 1) | ? | — | 46 | 46 | 0 |
| this | (register, 0x4000, 8) | ? | — | 245 | 245 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pScriptName | Char * | 1 |
| BrainType | typedef Int8 char | 1 |
| this | CScriptsForBrains * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s1 | (register, 0x40b0, 8) | 0x4f996c | CAST@0x4f996c, PTRSUB@0x4f9980, CAST@0x4f9990 |
| uVar2 | (register, 0x4098, 8) | 0x4f999c | SUBPIECE@0x4f99ac |
| uVar2 | (register, 0x4098, 8) | 0x4f996c | INT_ADD@0x4f9988, MULTIEQUAL@0x4f999c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 25

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f994c | — |
| block_1 | BlockNode | B1 | 0x4f996c | — |
| block_2 | BlockNode | B2 | 0x4f9978 | — |
| block_3 | BlockNode | B3 | 0x4f9988 | — |
| block_4 | BlockNode | B4 | 0x4f9998 | — |
| block_5 | BlockNode | B5 | 0x4f999c | — |
| stmt_0 | StmtNode | assignment | 0x4f9964 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f9968 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f9968 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000012, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f996c | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0xfffffffffffffff6, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4f996c | 4 |
| expr_9 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f996c | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f996c | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f996c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (register, 0x40b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f996c | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000032, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f9970 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (register, 0x4010, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4f9974 | 10 |
| expr_21 | ExprNode | None (ram, 0x4f9988, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4f9980 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000042, 8), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x4f9980 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f9980 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f9980 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f9984 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4f9984 | 16 |
| expr_33 | ExprNode | None (ram, 0x4f999c, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f9988 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f998c | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x46, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f9990 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f9990 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (register, 0x40b0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f9990 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4f9994 | 22 |
| expr_45 | ExprNode | None (ram, 0x4f996c, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f9998 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (const, 0xffff, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f999c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 2) (unique, 0x1000000d, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f999c | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | return | 0x4f99ac | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f99ac | 27 |
| expr_55 | ExprNode | (unique, 0x1000000d, 2) (register, 0x4098, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f9964 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4f9968 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f9968 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000012, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000012, 8), (const, 0xc, 8) | inferred |
| 3 | 0x4f996c | (unique, 0x10000032, 8) = (unique, 0x1000002a, 8) + (const, 0xfffffffffffffff6, 8) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0xfffffffffffffff6, 8) | exact |
| 4 | 0x4f996c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 5 | 0x4f996c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4f996c | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4f996c | (unique, 0x1000002a, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000002a, 8) | (register, 0x40b0, 8) | inferred |
| 8 | 0x4f996c | (unique, 0xcb00, 8) = cast((unique, 0x10000032, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000032, 8) | inferred |
| 9 | 0x4f9970 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (register, 0x4010, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (register, 0x4010, 1) | inferred |
| 10 | 0x4f9974 | if ((register, 0x108, 1)) goto (ram, 0x4f9988, 1) |  | (ram, 0x4f9988, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4f9980 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000042, 8), (unique, 0x1000004a, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000042, 8), (unique, 0x1000004a, 8) | inferred |
| 12 | 0x4f9980 | (unique, 0x1000003a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x1000003a, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 13 | 0x4f9980 | (unique, 0x10000042, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8) | inferred |
| 14 | 0x4f9980 | (unique, 0x1000004a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x4f9984 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4f9984 | if ((unique, 0x31500, 1)) goto (ram, 0x4f999c, 1) |  | (ram, 0x4f999c, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x4f9988 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 18 | 0x4f998c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x46, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x46, 8) | inferred |
| 19 | 0x4f9990 | (unique, 0x1000005a, 8) = (unique, 0x10000052, 8) + (const, 0x14, 8) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x14, 8) | exact |
| 20 | 0x4f9990 | (unique, 0x10000052, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000052, 8) | (register, 0x40b0, 8) | inferred |
| 21 | 0x4f9990 | (unique, 0x23700, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005a, 8) | inferred |
| 22 | 0x4f9994 | if ((register, 0x105, 1)) goto (ram, 0x4f996c, 1) |  | (ram, 0x4f996c, 1), (register, 0x105, 1) | inferred |
| 23 | 0x4f9998 | (register, 0x4098, 8) = copy((const, 0xffff, 8)) | (register, 0x4098, 8) | (const, 0xffff, 8) | inferred |
| 24 | 0x4f999c | (register, 0x4000, 2) = copy((unique, 0x1000000d, 2)) | (register, 0x4000, 2) | (unique, 0x1000000d, 2) | inferred |
| 25 | 0x4f999c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 26 | 0x4f99ac | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 27 | 0x4f99ac | (unique, 0x1000000d, 2) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x1000000d, 2) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4f994c\n0x4f9968"]
    BB1["Block 1\n0x4f996c\n0x4f9974"]
    BB2["Block 2\n0x4f9978\n0x4f9984"]
    BB3["Block 3\n0x4f9988\n0x4f9994"]
    BB4["Block 4\n0x4f9998\n0x4f9998"]
    BB5["Block 5\n0x4f999c\n0x4f99ac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f994c | 0x4f9968 | 0 | 1 |
| 1 | 0x4f996c | 0x4f9974 | 2 | 2 |
| 2 | 0x4f9978 | 0x4f9984 | 1 | 2 |
| 3 | 0x4f9988 | 0x4f9994 | 2 | 2 |
| 4 | 0x4f9998 | 0x4f9998 | 1 | 1 |
| 5 | 0x4f999c | 0x4f99ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4f994c\n0x4f996b"]
    BB1["Block 1\n0x4f996c\n0x4f9977"]
    BB2["Block 2\n0x4f9978\n0x4f9987"]
    BB3["Block 3\n0x4f9988\n0x4f9997"]
    BB4["Block 4\n0x4f9998\n0x4f999b"]
    BB5["Block 5\n0x4f999c\n0x4f99af"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f994c | 0x4f996b | 8 |
| 1 | 0x4f996c | 0x4f9977 | 3 |
| 2 | 0x4f9978 | 0x4f9987 | 4 |
| 3 | 0x4f9988 | 0x4f9997 | 4 |
| 4 | 0x4f9998 | 0x4f999b | 1 |
| 5 | 0x4f999c | 0x4f99af | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pScriptName | Char * |
| parameter | BrainType | typedef Int8 char |
| parameter | this | CScriptsForBrains * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIndexOfScriptBrainWithThisName["GetIndexOfScriptBrainWithThisName"]
    strcasecmp_callee["strcasecmp"]
    GetIndexOfScriptBrainWithThisName -->|"call"| strcasecmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4f9980` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872b48` | — | — | INDIRECTION | No | Yes |
| `0x8b8f68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CScriptsForBrains::GetIndexOfScriptBrainWithThisName | CScriptsForBrains | WRITE | Yes | Yes |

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

