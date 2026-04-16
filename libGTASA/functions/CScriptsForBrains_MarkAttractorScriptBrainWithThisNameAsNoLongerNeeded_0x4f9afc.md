# Function: `MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded`

> **Qualified Name:** `CScriptsForBrains::MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f9afc` |
| **Signature** | `void MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded(CScriptsForBrains * this, Char * pScriptName)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4f9afc` .. `0x4f9b7b` |

## Function Metadata

**Comment:**

script10.cpp:724
DWARF DIE: 61f8bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded(CScriptsForBrains * this, Char * pScriptName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f9afc
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded(CScriptsForBrains * this, Char * pScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: UInt8 * | UInt8
 * TYPE: anon_union_8_2_5220455f_for_script_brain_struct_5 * | anon_union_8_2_5220455f_for_script_brain_struct_5
 * TYPE: ulong | ulong
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: int | int
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: Char * | Char
 */

/* script10.cpp:724
   DWARF DIE: 61f8bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded(CScriptsForBrains * this, Char *
   pScriptName) */

void __thiscall
CScriptsForBrains::MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded
          (CScriptsForBrains *this,Char *pScriptName)

{
  UInt8 UVar1;
  int iVar2;
  UInt8 *pUVar3;
  anon_union_8_2_5220455f_for_script_brain_struct_5 *__s1;
  ulong uVar4;
  
                    /* Unresolved local var: UInt8 CurrentNumberOfUsers@[???]
                       Unresolved local var: Int16 ScriptBrainIndex@[???] */
  uVar4 = 0;
                    /* Begin: inline Int16 GetIndexOfScriptBrainWithThisName(CScriptsForBrains *
                       this, Char * pScriptName, Int8 BrainType)
                       Unresolved local var: UInt16 loop@[???] */
  __s1 = &this->ScriptBrainArray[0].field_5;
  while ((*(Int8 *)((long)__s1 + -10) != '\x05' ||
         (iVar2 = strcasecmp((char *)__s1->ScriptName,(char *)pScriptName), iVar2 != 0))) {
    uVar4 = uVar4 + 1;
    __s1 = (anon_union_8_2_5220455f_for_script_brain_struct_5 *)((long)__s1 + 0x14);
    if (0x45 < uVar4) {
      return;
    }
  }
                    /* Begin: inline UInt8 GetNumUsersOfStreamedScript(CStreamedScripts * this,
                       int32 StreamedScriptIndex) */
  pUVar3 = &CTheScripts::StreamedScripts.ScriptStructures
            [((script_brain_struct *)((long)__s1 + -0xc))->StreamedScriptIndex].NumberOfUsers;
  UVar1 = *pUVar3;
  if (UVar1 == '\0') {
    return;
  }
  *pUVar3 = UVar1 + 0xff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f9b10` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f9b14` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f9b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000022, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f9b18` | **INT_ADD** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0xfffffffffffffff6, 8)` | Integer addition |
| 4 | `0x4f9b18` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5 | `0x4f9b18` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4f9b18` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4f9b18` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 8 | `0x4f9b18` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 9 | `0x4f9b1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 10 | `0x4f9b20` | **CBRANCH** | `` | `(ram, 0x4f9b34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4f9b2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000083, 8), (unique, 0x1000008b, 8)` | Direct function call |
| 12 | `0x4f9b2c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f9b2c` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 14 | `0x4f9b2c` | **CAST** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x4f9b30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4f9b30` | **CBRANCH** | `` | `(ram, 0x4f9b48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f9b34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x4f9b38` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x45, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 19 | `0x4f9b3c` | **INT_ADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x14, 8)` | Integer addition |
| 20 | `0x4f9b3c` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x4f9b3c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 22 | `0x4f9b40` | **CBRANCH** | `` | `(ram, 0x4f9b18, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4f9b4c` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 24 | `0x4f9b4c` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 25 | `0x4f9b4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4f9b4c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4f9b4c` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 28 | `0x4f9b4c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 29 | `0x4f9b5c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 30 | `0x4f9b5c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4f9b5c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4f9b5c` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4f9b5c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4f9b60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x4f9b60` | **CBRANCH** | `` | `(ram, 0x4f9b6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4f9b64` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x49f00, 1), (const, 0xff, 1)` | Integer addition |
| 37 | `0x4f9b68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 38 | `0x4f9b78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x4f9b78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x4f9b78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pUVar3 | (register, 0x4040, 8) | ? | — | 106 | 265 | 159 |
| __s1 | (unique, 0x23700, 8) | ? | — | 219 | 263 | 44 |
| __s1 | (unique, 0x23700, 8) | ? | — | 219 | 275 | 56 |
| __s1 | (register, 0x40a0, 8) | ? | — | 219 | 276 | 57 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 55 | 221 | 166 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 55 | 221 | 166 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 23 | 221 | 198 |
| UVar1 | (unique, 0x49f00, 1) | ? | — | 106 | 113 | 7 |
| iVar2 | (register, 0x4000, 4) | ? | — | 49 | 50 | 1 |
| this | (register, 0x4000, 8) | ? | — | 257 | 257 | 0 |
| pScriptName | (register, 0x4008, 8) | ? | — | 273 | 273 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptsForBrains * | 1 |
| pScriptName | Char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s1 | (register, 0x40a0, 8) | 0x4f9b18 | CAST@0x4f9b18, PTRSUB@0x4f9b2c, CAST@0x4f9b3c, CAST@0x4f9b4c |
| uVar4 | (register, 0x40a8, 8) | 0x4f9b18 | INT_ADD@0x4f9b34 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f9afc | — |
| block_1 | BlockNode | B1 | 0x4f9b18 | — |
| block_2 | BlockNode | B2 | 0x4f9b24 | — |
| block_3 | BlockNode | B3 | 0x4f9b34 | — |
| block_4 | BlockNode | B4 | 0x4f9b6c | — |
| block_5 | BlockNode | B5 | 0x4f9b48 | — |
| block_6 | BlockNode | B6 | 0x4f9b64 | — |
| block_7 | BlockNode | B7 | 0x4f9b6c | — |
| stmt_0 | StmtNode | assignment | 0x4f9b10 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f9b14 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f9b14 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000022, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f9b18 | 3 |
| expr_7 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0xfffffffffffffff6, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4f9b18 | 4 |
| expr_9 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f9b18 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f9b18 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f9b18 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006b, 8) (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f9b18 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000073, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f9b1c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x5, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4f9b20 | 10 |
| expr_21 | ExprNode | None (ram, 0x4f9b34, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4f9b2c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000083, 8), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x4f9b2c | 12 |
| expr_25 | ExprNode | (unique, 0x1000007b, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f9b2c | 13 |
| expr_27 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f9b2c | 14 |
| expr_29 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f9b30 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4f9b30 | 16 |
| expr_33 | ExprNode | None (ram, 0x4f9b48, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f9b34 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f9b38 | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (const, 0x45, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f9b3c | 19 |
| expr_39 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f9b3c | 20 |
| expr_41 | ExprNode | (unique, 0x10000093, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f9b3c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4f9b40 | 22 |
| expr_45 | ExprNode | None (ram, 0x4f9b18, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f9b4c | 23 |
| expr_47 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4f9b4c | 24 |
| expr_49 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f9b4c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4c300, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f9b4c | 26 |
| expr_53 | ExprNode | (unique, 0x10000032, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f9b4c | 27 |
| expr_55 | ExprNode | (unique, 0x100000a3, 8) (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f9b4c | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4f9b5c | 29 |
| expr_59 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f9b5c | 30 |
| expr_61 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xaf6dc0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f9b5c | 31 |
| expr_63 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f9b5c | 32 |
| expr_65 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000042, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x4f9b5c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f9b60 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4f9b60 | 35 |
| expr_71 | ExprNode | None (ram, 0x4f9b6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f9b64 | 36 |
| expr_73 | ExprNode | (unique, 0x74700, 1) (unique, 0x49f00, 1), (const, 0xff, 1) | — | — |
| stmt_74 | StmtNode | store | 0x4f9b68 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | — | — |
| stmt_76 | StmtNode | return | 0x4f9b78 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | return | 0x4f9b78 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | return | 0x4f9b78 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f9b10 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4f9b14 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f9b14 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000022, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000022, 8), (const, 0xc, 8) | inferred |
| 3 | 0x4f9b18 | (unique, 0x10000073, 8) = (unique, 0x1000006b, 8) + (const, 0xfffffffffffffff6, 8) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0xfffffffffffffff6, 8) | exact |
| 4 | 0x4f9b18 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 5 | 0x4f9b18 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4f9b18 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4f9b18 | (unique, 0x1000006b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000006b, 8) | (register, 0x40a0, 8) | inferred |
| 8 | 0x4f9b18 | (unique, 0xcb00, 8) = cast((unique, 0x10000073, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000073, 8) | inferred |
| 9 | 0x4f9b1c | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x5, 1) | inferred |
| 10 | 0x4f9b20 | if ((register, 0x108, 1)) goto (ram, 0x4f9b34, 1) |  | (ram, 0x4f9b34, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4f9b2c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000083, 8), (unique, 0x1000008b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000083, 8), (unique, 0x1000008b, 8) | inferred |
| 12 | 0x4f9b2c | (unique, 0x1000007b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000007b, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 13 | 0x4f9b2c | (unique, 0x10000083, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8) | inferred |
| 14 | 0x4f9b2c | (unique, 0x1000008b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x4f9b30 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4f9b30 | if ((unique, 0x31500, 1)) goto (ram, 0x4f9b48, 1) |  | (ram, 0x4f9b48, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x4f9b34 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 18 | 0x4f9b38 | (register, 0x105, 1) = int_less((const, 0x45, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x45, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x4f9b3c | (unique, 0x1000009b, 8) = (unique, 0x10000093, 8) + (const, 0x14, 8) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x14, 8) | exact |
| 20 | 0x4f9b3c | (unique, 0x10000093, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000093, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x4f9b3c | (unique, 0x23700, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009b, 8) | inferred |
| 22 | 0x4f9b40 | if ((register, 0x105, 1)) goto (ram, 0x4f9b18, 1) |  | (ram, 0x4f9b18, 1), (register, 0x105, 1) | inferred |
| 23 | 0x4f9b4c | (unique, 0x100000ab, 8) = (unique, 0x100000a3, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 24 | 0x4f9b4c | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 25 | 0x4f9b4c | (register, 0x4040, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4040, 8) | (unique, 0x4c300, 2) | inferred |
| 26 | 0x4f9b4c | (unique, 0x10000032, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4f9b4c | (unique, 0x100000a3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000a3, 8) | (register, 0x40a0, 8) | inferred |
| 28 | 0x4f9b4c | (unique, 0xcb00, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ab, 8) | inferred |
| 29 | 0x4f9b5c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 30 | 0x4f9b5c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xaf6dc0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xaf6dc0, 8) | inferred |
| 31 | 0x4f9b5c | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4f9b5c | (unique, 0x1000005a, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 33 | 0x4f9b5c | (register, 0x4040, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4f9b60 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 35 | 0x4f9b60 | if ((unique, 0x31500, 1)) goto (ram, 0x4f9b6c, 1) |  | (ram, 0x4f9b6c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x4f9b64 | (unique, 0x74700, 1) = (unique, 0x49f00, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x49f00, 1), (const, 0xff, 1) | exact |
| 37 | 0x4f9b68 | *((register, 0x4040, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | exact |
| 38 | 0x4f9b78 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x4f9b78 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x4f9b78 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x4f9afc\n0x4f9b14"]
    BB1["Block 1\n0x4f9b18\n0x4f9b20"]
    BB2["Block 2\n0x4f9b24\n0x4f9b30"]
    BB3["Block 3\n0x4f9b34\n0x4f9b40"]
    BB4["Block 4\n0x4f9b6c\n0x4f9b78"]
    BB5["Block 5\n0x4f9b48\n0x4f9b60"]
    BB6["Block 6\n0x4f9b64\n0x4f9b78"]
    BB7["Block 7\n0x4f9b6c\n0x4f9b78"]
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
| 0 | 0x4f9afc | 0x4f9b14 | 0 | 1 |
| 1 | 0x4f9b18 | 0x4f9b20 | 2 | 2 |
| 2 | 0x4f9b24 | 0x4f9b30 | 1 | 2 |
| 3 | 0x4f9b34 | 0x4f9b40 | 2 | 2 |
| 4 | 0x4f9b6c | 0x4f9b78 | 1 | 0 |
| 5 | 0x4f9b48 | 0x4f9b60 | 1 | 2 |
| 6 | 0x4f9b64 | 0x4f9b78 | 1 | 0 |
| 7 | 0x4f9b6c | 0x4f9b78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9afc\n0x4f9b17"]
    BB1["Block 1\n0x4f9b18\n0x4f9b23"]
    BB2["Block 2\n0x4f9b24\n0x4f9b33"]
    BB3["Block 3\n0x4f9b34\n0x4f9b43"]
    BB4["Block 4\n0x4f9b44\n0x4f9b47"]
    BB5["Block 5\n0x4f9b48\n0x4f9b63"]
    BB6["Block 6\n0x4f9b64\n0x4f9b6b"]
    BB7["Block 7\n0x4f9b6c\n0x4f9b7b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f9afc | 0x4f9b17 | 7 |
| 1 | 0x4f9b18 | 0x4f9b23 | 3 |
| 2 | 0x4f9b24 | 0x4f9b33 | 4 |
| 3 | 0x4f9b34 | 0x4f9b43 | 4 |
| 4 | 0x4f9b44 | 0x4f9b47 | 1 |
| 5 | 0x4f9b48 | 0x4f9b63 | 7 |
| 6 | 0x4f9b64 | 0x4f9b6b | 2 |
| 7 | 0x4f9b6c | 0x4f9b7b | 4 |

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
| parameter | this | CScriptsForBrains * |
| parameter | pScriptName | Char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded["MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded"]
    MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded_caller["MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded"]
    MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded_caller --> MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded
    strcasecmp_callee["strcasecmp"]
    MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded` | `CScriptsForBrains` | `0x3250b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4f9b2c` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943908` | — | — | DATA | No | Yes |
| `0x3250bc` | CScriptsForBrains::MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded | CScriptsForBrains | COMPUTED_CALL | Yes | Yes |
| `0x872b60` | — | — | INDIRECTION | No | Yes |
| `0x8b8fd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CScriptsForBrains::MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded | CScriptsForBrains | WRITE | Yes | Yes |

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

