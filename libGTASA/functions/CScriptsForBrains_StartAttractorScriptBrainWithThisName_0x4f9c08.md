# Function: `StartAttractorScriptBrainWithThisName`

> **Qualified Name:** `CScriptsForBrains::StartAttractorScriptBrainWithThisName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f9c08` |
| **Signature** | `void StartAttractorScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName, CEntity * pEntity, Bool8 bPedCreatedAtAttractor)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x4f9c08` .. `0x4f9ca3` |

## Function Metadata

**Comment:**

script10.cpp:784
DWARF DIE: 61fa0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAttractorScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName, CEntity * pEntity, Bool8 bPedCreatedAtAttractor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f9c08
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void StartAttractorScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName, CEntity * pEntity, Bool8 bPedCreatedAtAttractor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: StartNewStreamedScriptBrain @ 0x4f9718 | CScriptsForBrains
 * TYPE: Char * | Char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: anon_union_8_2_5220455f_for_script_brain_struct_5 * | anon_union_8_2_5220455f_for_script_brain_struct_5
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* script10.cpp:784
   DWARF DIE: 61fa0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAttractorScriptBrainWithThisName(CScriptsForBrains * this,
   Char * pScriptName, CEntity * pEntity, Bool8 bPedCreatedAtAttractor) */

void __thiscall
CScriptsForBrains::StartAttractorScriptBrainWithThisName
          (CScriptsForBrains *this,Char *pScriptName,CEntity *pEntity,Bool8 bPedCreatedAtAttractor)

{
  int iVar1;
  ulong uVar2;
  anon_union_8_2_5220455f_for_script_brain_struct_5 *__s1;
  
                    /* Unresolved local var: Int16 loop@[???] */
  if ((*(ushort *)&pEntity[0xe].field_0x4e & 0x180) == 0) {
    uVar2 = 0;
                    /* Begin: inline Int16 GetIndexOfScriptBrainWithThisName(CScriptsForBrains *
                       this, Char * pScriptName, Int8 BrainType) */
    __s1 = &this->ScriptBrainArray[0].field_5;
    do {
      if ((*(Int8 *)((long)__s1 + -10) == '\x05') &&
         (iVar1 = strcasecmp((char *)__s1->ScriptName,(char *)pScriptName), iVar1 == 0)) {
        StartNewStreamedScriptBrain(this,(UInt8)uVar2,pEntity,bPedCreatedAtAttractor);
        return;
      }
      uVar2 = uVar2 + 1;
      __s1 = (anon_union_8_2_5220455f_for_script_brain_struct_5 *)((long)__s1 + 0x14);
    } while (uVar2 < 0x46);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f9c20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 1 | `0x4f9c20` | **PTRADD** | `(unique, 0x1000001c, 8)` | `(register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4f9c20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001c, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f9c20` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4 | `0x4f9c30` | **INT_AND** | `(unique, 0x10000018, 2)` | `(unique, 0x4a500, 2), (const, 0x180, 2)` | Bitwise AND |
| 5 | `0x4f9c34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000018, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 6 | `0x4f9c34` | **CBRANCH** | `` | `(ram, 0x4f9c6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4f9c38` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4f9c3c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f9c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f9c40` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0xfffffffffffffff6, 8)` | Integer addition |
| 11 | `0x4f9c40` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 12 | `0x4f9c40` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4f9c40` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4f9c40` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 15 | `0x4f9c40` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 16 | `0x4f9c44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 17 | `0x4f9c48` | **CBRANCH** | `` | `(ram, 0x4f9c5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4f9c54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 19 | `0x4f9c54` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4f9c54` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 21 | `0x4f9c54` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x4f9c58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x4f9c58` | **CBRANCH** | `` | `(ram, 0x4f9c80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4f9c5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x4f9c60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x46, 8)` | Unsigned integer less-than (<) |
| 26 | `0x4f9c64` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x14, 8)` | Integer addition |
| 27 | `0x4f9c64` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 28 | `0x4f9c64` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 29 | `0x4f9c68` | **CBRANCH** | `` | `(ram, 0x4f9c40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4f9c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x4f9ca0` | **CALL** | `` | `(ram, 0x4f9718, 8), (register, 0x4000, 8), (unique, 0x10000016, 1), (...` | Direct function call |
| 32 | `0x4f9ca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x4f9ca0` | **SUBPIECE** | `(unique, 0x10000016, 1)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pScriptName | (register, 0x4008, 8) | ? | — | 340 | 340 | 0 |
| bPedCreatedAtAttractor | (register, 0x4018, 1) | ? | — | 153 | 153 | 0 |
| pEntity | (register, 0x4010, 8) | ? | — | 153 | 330 | 177 |
| this | (register, 0x4000, 8) | ? | — | 153 | 332 | 179 |
| __s1 | (unique, 0x23700, 8) | ? | — | 272 | 334 | 62 |
| __s1 | (unique, 0x23700, 8) | ? | — | 272 | 342 | 70 |
| __s1 | (register, 0x40c0, 8) | ? | — | 272 | 341 | 69 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 74 | 270 | 196 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 74 | 285 | 211 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 42 | 270 | 228 |
| iVar1 | (register, 0x4000, 4) | ? | — | 68 | 69 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pScriptName | Char * | 1 |
| bPedCreatedAtAttractor | typedef Bool8 uchar | 1 |
| pEntity | CEntity * | 1 |
| this | CScriptsForBrains * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s1 | (register, 0x40c0, 8) | 0x4f9c40 | CAST@0x4f9c40, PTRSUB@0x4f9c54, CAST@0x4f9c64 |
| uVar2 | (register, 0x40b8, 8) | 0x4f9c40 | SUBPIECE@0x4f9ca0, INT_ADD@0x4f9c5c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 24

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f9c08 | — |
| block_1 | BlockNode | B1 | 0x4f9c38 | — |
| block_2 | BlockNode | B2 | 0x4f9c40 | — |
| block_3 | BlockNode | B3 | 0x4f9c4c | — |
| block_4 | BlockNode | B4 | 0x4f9c80 | — |
| block_5 | BlockNode | B5 | 0x4f9c5c | — |
| block_6 | BlockNode | B6 | 0x4f9c6c | — |
| stmt_0 | StmtNode | load | 0x4f9c20 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f9c20 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f9c20 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001c, 8), (const, 0x4e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f9c20 | 3 |
| expr_7 | ExprNode | (unique, 0x10000044, 8) (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f9c30 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 2) (unique, 0x4a500, 2), (const, 0x180, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f9c34 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000018, 2), (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x4f9c34 | 6 |
| expr_13 | ExprNode | None (ram, 0x4f9c6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f9c38 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f9c3c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f9c3c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002c, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f9c40 | 10 |
| expr_21 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0xfffffffffffffff6, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4f9c40 | 11 |
| expr_23 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f9c40 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f9c40 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f9c40 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004c, 8) (register, 0x40c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f9c40 | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000054, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f9c44 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x5, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4f9c48 | 17 |
| expr_35 | ExprNode | None (ram, 0x4f9c5c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4f9c54 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000064, 8), (unique, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x4f9c54 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f9c54 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f9c54 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f9c58 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4f9c58 | 23 |
| expr_47 | ExprNode | None (ram, 0x4f9c80, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f9c5c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f9c60 | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x46, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f9c64 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f9c64 | 27 |
| expr_55 | ExprNode | (unique, 0x10000074, 8) (register, 0x40c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f9c64 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4f9c68 | 29 |
| expr_59 | ExprNode | None (ram, 0x4f9c40, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | return | 0x4f9c7c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | call | 0x4f9ca0 | 31 |
| expr_63 | ExprNode | None (ram, 0x4f9718, 8), (register, 0x4000, 8), (unique, 0x10000016, 1), (reg... | — | — |
| stmt_64 | StmtNode | return | 0x4f9ca0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f9ca0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000016, 1) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f9c20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 1 | 0x4f9c20 | (unique, 0x1000001c, 8) = ptradd((register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000001c, 8) | (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 2 | 0x4f9c20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x4e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001c, 8), (const, 0x4e, 8) | inferred |
| 3 | 0x4f9c20 | (unique, 0x10000044, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000044, 8) | (unique, 0xbe00, 8) | inferred |
| 4 | 0x4f9c30 | (unique, 0x10000018, 2) = int_and((unique, 0x4a500, 2), (const, 0x180, 2)) | (unique, 0x10000018, 2) | (unique, 0x4a500, 2), (const, 0x180, 2) | inferred |
| 5 | 0x4f9c34 | (unique, 0x31300, 1) = int_equal((unique, 0x10000018, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000018, 2), (const, 0x0, 2) | inferred |
| 6 | 0x4f9c34 | if ((unique, 0x31300, 1)) goto (ram, 0x4f9c6c, 1) |  | (ram, 0x4f9c6c, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x4f9c38 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x4f9c3c | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4f9c3c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002c, 8), (const, 0xc, 8) | inferred |
| 10 | 0x4f9c40 | (unique, 0x10000054, 8) = (unique, 0x1000004c, 8) + (const, 0xfffffffffffffff6, 8) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0xfffffffffffffff6, 8) | exact |
| 11 | 0x4f9c40 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 12 | 0x4f9c40 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x4f9c40 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x4f9c40 | (unique, 0x1000004c, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000004c, 8) | (register, 0x40c0, 8) | inferred |
| 15 | 0x4f9c40 | (unique, 0xcb00, 8) = cast((unique, 0x10000054, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000054, 8) | inferred |
| 16 | 0x4f9c44 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x5, 1) | inferred |
| 17 | 0x4f9c48 | if ((register, 0x108, 1)) goto (ram, 0x4f9c5c, 1) |  | (ram, 0x4f9c5c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4f9c54 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000064, 8), (unique, 0x1000006c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | inferred |
| 19 | 0x4f9c54 | (unique, 0x1000005c, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x1000005c, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 20 | 0x4f9c54 | (unique, 0x10000064, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8) | inferred |
| 21 | 0x4f9c54 | (unique, 0x1000006c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x4f9c58 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x4f9c58 | if ((unique, 0x31500, 1)) goto (ram, 0x4f9c80, 1) |  | (ram, 0x4f9c80, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x4f9c5c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 25 | 0x4f9c60 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x46, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x46, 8) | inferred |
| 26 | 0x4f9c64 | (unique, 0x1000007c, 8) = (unique, 0x10000074, 8) + (const, 0x14, 8) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x14, 8) | exact |
| 27 | 0x4f9c64 | (unique, 0x10000074, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000074, 8) | (register, 0x40c0, 8) | inferred |
| 28 | 0x4f9c64 | (unique, 0x23700, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007c, 8) | inferred |
| 29 | 0x4f9c68 | if ((register, 0x105, 1)) goto (ram, 0x4f9c40, 1) |  | (ram, 0x4f9c40, 1), (register, 0x105, 1) | inferred |
| 30 | 0x4f9c7c | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x4f9ca0 | (ram, 0x4f9718, 8)((register, 0x4000, 8), (unique, 0x10000016, 1), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x4f9718, 8), (register, 0x4000, 8), (unique, 0x10000016, 1),... | inferred |
| 32 | 0x4f9ca0 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x4f9ca0 | (unique, 0x10000016, 1) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000016, 1) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9c08\n0x4f9c34"]
    BB1["Block 1\n0x4f9c38\n0x4f9c3c"]
    BB2["Block 2\n0x4f9c40\n0x4f9c48"]
    BB3["Block 3\n0x4f9c4c\n0x4f9c58"]
    BB4["Block 4\n0x4f9c80\n0x4f9ca0"]
    BB5["Block 5\n0x4f9c5c\n0x4f9c68"]
    BB6["Block 6\n0x4f9c6c\n0x4f9c7c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f9c08 | 0x4f9c34 | 0 | 2 |
| 1 | 0x4f9c38 | 0x4f9c3c | 1 | 1 |
| 2 | 0x4f9c40 | 0x4f9c48 | 2 | 2 |
| 3 | 0x4f9c4c | 0x4f9c58 | 1 | 2 |
| 4 | 0x4f9c80 | 0x4f9ca0 | 1 | 0 |
| 5 | 0x4f9c5c | 0x4f9c68 | 2 | 2 |
| 6 | 0x4f9c6c | 0x4f9c7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9c08\n0x4f9c37"]
    BB1["Block 1\n0x4f9c38\n0x4f9c3f"]
    BB2["Block 2\n0x4f9c40\n0x4f9c4b"]
    BB3["Block 3\n0x4f9c4c\n0x4f9c5b"]
    BB4["Block 4\n0x4f9c5c\n0x4f9c6b"]
    BB5["Block 5\n0x4f9c6c\n0x4f9c7f"]
    BB6["Block 6\n0x4f9c80\n0x4f9ca3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f9c08 | 0x4f9c37 | 12 |
| 1 | 0x4f9c38 | 0x4f9c3f | 2 |
| 2 | 0x4f9c40 | 0x4f9c4b | 3 |
| 3 | 0x4f9c4c | 0x4f9c5b | 4 |
| 4 | 0x4f9c5c | 0x4f9c6b | 4 |
| 5 | 0x4f9c6c | 0x4f9c7f | 5 |
| 6 | 0x4f9c80 | 0x4f9ca3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pScriptName | Char * |
| parameter | bPedCreatedAtAttractor | typedef Bool8 uchar |
| parameter | pEntity | CEntity * |
| parameter | this | CScriptsForBrains * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4f9718, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAttractorScriptBrainWithThisName["StartAttractorScriptBrainWithThisName"]
    StartAttractorScriptBrainWithThisName_caller["StartAttractorScriptBrainWithThisName"]
    StartAttractorScriptBrainWithThisName_caller --> StartAttractorScriptBrainWithThisName
    strcasecmp_callee["strcasecmp"]
    StartAttractorScriptBrainWithThisName -->|"call"| strcasecmp_callee
    StartNewStreamedScriptBrain_callee["StartNewStreamedScriptBrain"]
    StartAttractorScriptBrainWithThisName -->|"call"| StartNewStreamedScriptBrain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartAttractorScriptBrainWithThisName` | `CScriptsForBrains` | `0x31a210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4f9c54` | No | Yes | strcasecmp |
| `StartNewStreamedScriptBrain` | `CScriptsForBrains` | `0x4f9718` | `0x4f9ca0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e1b8` | — | — | DATA | No | Yes |
| `0x31a21c` | CScriptsForBrains::StartAttractorScriptBrainWithThisName | CScriptsForBrains | COMPUTED_CALL | Yes | Yes |
| `0x872b70` | — | — | INDIRECTION | No | Yes |
| `0x8b9018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CScriptsForBrains::StartAttractorScriptBrainWithThisName | CScriptsForBrains | WRITE | Yes | Yes |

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

