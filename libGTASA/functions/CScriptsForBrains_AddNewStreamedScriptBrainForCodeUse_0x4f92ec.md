# Function: `AddNewStreamedScriptBrainForCodeUse`

> **Qualified Name:** `CScriptsForBrains::AddNewStreamedScriptBrainForCodeUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f92ec` |
| **Signature** | `void AddNewStreamedScriptBrainForCodeUse(CScriptsForBrains * this, Int16 StreamedScriptIndex, Char * pScriptName, Int8 BrainType)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x4f92ec` .. `0x4f9377` |

## Function Metadata

**Comment:**

script10.cpp:410
DWARF DIE: 61ddfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddNewStreamedScriptBrainForCodeUse(CScriptsForBrains * this, Int16 StreamedScriptIndex, Char * pScriptName, Int8 BrainType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f92ec
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void AddNewStreamedScriptBrainForCodeUse(CScriptsForBrains * this, Int16 StreamedScriptIndex, Char * pScriptName, Int8 BrainType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: Char * | Char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: byte | byte
 * TYPE: script_brain_struct * | script_brain_struct
 * TYPE: short | short
 */

/* script10.cpp:410
   DWARF DIE: 61ddfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddNewStreamedScriptBrainForCodeUse(CScriptsForBrains * this,
   Int16 StreamedScriptIndex, Char * pScriptName, Int8 BrainType) */

void __thiscall
CScriptsForBrains::AddNewStreamedScriptBrainForCodeUse
          (CScriptsForBrains *this,Int16 StreamedScriptIndex,Char *pScriptName,Int8 BrainType)

{
  short sVar1;
  byte bVar2;
  script_brain_struct *psVar3;
  
                    /* Unresolved local var: UInt8 loop@[???]
                       Unresolved local var: Bool8 bFound@[???] */
  bVar2 = 0;
  do {
    sVar1 = this->ScriptBrainArray[bVar2].StreamedScriptIndex;
    if (sVar1 != -1) {
      bVar2 = bVar2 + 1;
    }
  } while ((bVar2 < 0x46) && (sVar1 != -1));
  if (sVar1 == -1) {
    psVar3 = this->ScriptBrainArray + bVar2;
    psVar3->StreamedScriptIndex = StreamedScriptIndex;
    strcpy((char *)(psVar3->field_5).ScriptName,(char *)pScriptName);
    psVar3->TypeOfBrain = BrainType;
    psVar3->ObjectGroupingID = -1;
    psVar3->bBrainActive = '\x01';
    psVar3->ObjectBrainActivationRange = 5.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f92fc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x4f9308` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4f930c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(register, 0x4040, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4f9310` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 4 | `0x4f9310` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f9310` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f9310` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8), (unique, 0x85000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4f9314` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 8 | `0x4f9318` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4f9318` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x4040, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4f9318` | **INT_ADD** | `(unique, 0x34700, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer addition |
| 11 | `0x4f9324` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x34700, 1), (const, 0x46, 1)` | Unsigned integer less-than (<) |
| 12 | `0x4f9324` | **CBRANCH** | `` | `(ram, 0x4f9330, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4f9328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 14 | `0x4f932c` | **CBRANCH** | `` | `(ram, 0x4f9308, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4f9334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 16 | `0x4f9338` | **CBRANCH** | `` | `(ram, 0x4f936c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f9344` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x34700, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4f9344` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f9344` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x1000002c, 8), (unique, 0x83300, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4f9348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x4008, 2)` | Store value to memory address |
| 21 | `0x4f9348` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4f934c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4f9354` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 24 | `0x4f9354` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x4f9354` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 26 | `0x4f9354` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 27 | `0x4f9360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 28 | `0x4f9360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4f9364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0xff, 1)` | Store value to memory address |
| 30 | `0x4f9364` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4f9364` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4f9364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x1, 1)` | Store value to memory address |
| 33 | `0x4f9368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 34 | `0x4f9368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4f9374` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pScriptName | (register, 0x4010, 8) | ? | — | 331 | 331 | 0 |
| StreamedScriptIndex | (register, 0x4008, 2) | ? | — | 101 | 101 | 0 |
| BrainType | (register, 0x4018, 1) | ? | — | 118 | 118 | 0 |
| this | (register, 0x4000, 8) | ? | — | 311 | 313 | 2 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 65 | 307 | 242 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 304 | 306 | 2 |
| bVar2 | (register, 0x4040, 1) | ? | — | 28 | 307 | 279 |
| bVar2 | (register, 0x4040, 1) | ? | — | 307 | 308 | 1 |
| psVar3 | (register, 0x40a0, 8) | ? | — | 320 | 327 | 7 |
| sVar1 | (unique, 0x4a900, 2) | ? | — | 35 | 85 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pScriptName | Char * | 1 |
| StreamedScriptIndex | typedef Int16 sword | 1 |
| BrainType | typedef Int8 char | 1 |
| this | CScriptsForBrains * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x34700, 1) | 0x4f9318 | MULTIEQUAL@0x4f9308, INT_LESS@0x4f9324, INT_ZEXT@0x4f9344 |
| bVar2 | (register, 0x4040, 1) | 0x4f9308 | INT_ZEXT@0x4f930c, INT_ADD@0x4f9318, MULTIEQUAL@0x4f9318 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f92ec | — |
| block_1 | BlockNode | B1 | 0x4f9308 | — |
| block_2 | BlockNode | B2 | 0x4f9318 | — |
| block_3 | BlockNode | B3 | 0x4f9318 | — |
| block_4 | BlockNode | B4 | 0x4f9328 | — |
| block_5 | BlockNode | B5 | 0x4f9330 | — |
| block_6 | BlockNode | B6 | 0x4f933c | — |
| block_7 | BlockNode | B7 | 0x4f936c | — |
| stmt_0 | StmtNode | assignment | 0x4f92fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f9308 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x34700, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f930c | 2 |
| expr_5 | ExprNode | (unique, 0x85000, 8) (register, 0x4040, 1) | — | — |
| stmt_6 | StmtNode | load | 0x4f9310 | 3 |
| expr_7 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f9310 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f9310 | 5 |
| expr_11 | ExprNode | (unique, 0x10000054, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f9310 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8), (unique, 0x85000, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x4f9314 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x4f9318 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f9318 | 9 |
| expr_19 | ExprNode | (unique, 0x34700, 1) (register, 0x4040, 1), (unique, 0x34700, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f9318 | 10 |
| expr_21 | ExprNode | (unique, 0x34700, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f9324 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (unique, 0x34700, 1), (const, 0x46, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4f9324 | 12 |
| expr_25 | ExprNode | None (ram, 0x4f9330, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f9328 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x4f932c | 14 |
| expr_29 | ExprNode | None (ram, 0x4f9308, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f9334 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x4f9338 | 16 |
| expr_33 | ExprNode | None (ram, 0x4f936c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f9344 | 17 |
| expr_35 | ExprNode | (unique, 0x83300, 8) (unique, 0x34700, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f9344 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f9344 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000002c, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_40 | StmtNode | store | 0x4f9348 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x4008, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f9348 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f934c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4f9354 | 23 |
| expr_47 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f9354 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f9354 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f9354 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4f9360 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f9360 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | store | 0x4f9364 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0xff, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f9364 | 30 |
| expr_61 | ExprNode | (unique, 0x10000094, 8) (register, 0x40a0, 8), (const, 0x3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f9364 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009c, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x4f9364 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | store | 0x4f9368 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f9368 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | return | 0x4f9374 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f92fc | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x4f9308 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x34700, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x34700, 1) | inferred |
| 2 | 0x4f930c | (unique, 0x85000, 8) = int_zext((register, 0x4040, 1)) | (unique, 0x85000, 8) | (register, 0x4040, 1) | inferred |
| 3 | 0x4f9310 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 4 | 0x4f9310 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4f9310 | (unique, 0x10000054, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4f9310 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001c, 8), (unique, 0x85000, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8), (unique, 0x85000, 8), (const, 0x14, 8) | inferred |
| 7 | 0x4f9314 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 8 | 0x4f9318 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4f9318 | (unique, 0x34700, 1) = phi((register, 0x4040, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (register, 0x4040, 1), (unique, 0x34700, 1) | inferred |
| 10 | 0x4f9318 | (unique, 0x34700, 1) = (register, 0x4040, 1) + (const, 0x1, 1) | (unique, 0x34700, 1) | (register, 0x4040, 1), (const, 0x1, 1) | exact |
| 11 | 0x4f9324 | (unique, 0x1d00, 1) = int_less((unique, 0x34700, 1), (const, 0x46, 1)) | (unique, 0x1d00, 1) | (unique, 0x34700, 1), (const, 0x46, 1) | inferred |
| 12 | 0x4f9324 | if ((unique, 0x1d00, 1)) goto (ram, 0x4f9330, 1) |  | (ram, 0x4f9330, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x4f9328 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 14 | 0x4f932c | if ((register, 0x108, 1)) goto (ram, 0x4f9308, 1) |  | (ram, 0x4f9308, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4f9334 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 16 | 0x4f9338 | if ((register, 0x108, 1)) goto (ram, 0x4f936c, 1) |  | (ram, 0x4f936c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4f9344 | (unique, 0x83300, 8) = int_zext((unique, 0x34700, 1)) | (unique, 0x83300, 8) | (unique, 0x34700, 1) | inferred |
| 18 | 0x4f9344 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4f9344 | (register, 0x40a0, 8) = ptradd((unique, 0x1000002c, 8), (unique, 0x83300, 8), (const, 0x14, 8)) | (register, 0x40a0, 8) | (unique, 0x1000002c, 8), (unique, 0x83300, 8), (const, 0x14, 8) | inferred |
| 20 | 0x4f9348 | *((unique, 0x1000006c, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x4008, 2) | exact |
| 21 | 0x4f9348 | (unique, 0x1000006c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4f934c | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0xc, 8) | inferred |
| 23 | 0x4f9354 | (ram, 0x32b850, 8)((unique, 0x100000ac, 8), (unique, 0x100000b4, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | inferred |
| 24 | 0x4f9354 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000a4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 25 | 0x4f9354 | (unique, 0x100000ac, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8) | inferred |
| 26 | 0x4f9354 | (unique, 0x100000b4, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000b4, 8) | (register, 0x4010, 8) | inferred |
| 27 | 0x4f9360 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 28 | 0x4f9360 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 29 | 0x4f9364 | *((unique, 0x10000094, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0xff, 1) | exact |
| 30 | 0x4f9364 | (unique, 0x10000094, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3, 8)) | (unique, 0x10000094, 8) | (register, 0x40a0, 8), (const, 0x3, 8) | inferred |
| 31 | 0x4f9364 | (unique, 0x1000009c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x1000009c, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4f9364 | *((unique, 0x1000009c, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x1, 1) | exact |
| 33 | 0x4f9368 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 34 | 0x4f9368 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 35 | 0x4f9374 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4f92ec\n0x4f9304"]
    BB1["Block 1\n0x4f9308\n0x4f9318"]
    BB2["Block 2\n0x4f9318\n0x4f9318"]
    BB3["Block 3\n0x4f9318\n0x4f9324"]
    BB4["Block 4\n0x4f9328\n0x4f932c"]
    BB5["Block 5\n0x4f9330\n0x4f9338"]
    BB6["Block 6\n0x4f933c\n0x4f9368"]
    BB7["Block 7\n0x4f936c\n0x4f9374"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f92ec | 0x4f9304 | 0 | 1 |
| 1 | 0x4f9308 | 0x4f9318 | 2 | 2 |
| 2 | 0x4f9318 | 0x4f9318 | 1 | 1 |
| 3 | 0x4f9318 | 0x4f9324 | 2 | 2 |
| 4 | 0x4f9328 | 0x4f932c | 1 | 2 |
| 5 | 0x4f9330 | 0x4f9338 | 2 | 2 |
| 6 | 0x4f933c | 0x4f9368 | 1 | 1 |
| 7 | 0x4f936c | 0x4f9374 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4f92ec\n0x4f9307"]
    BB1["Block 1\n0x4f9308\n0x4f9327"]
    BB2["Block 2\n0x4f9328\n0x4f932f"]
    BB3["Block 3\n0x4f9330\n0x4f933b"]
    BB4["Block 4\n0x4f933c\n0x4f936b"]
    BB5["Block 5\n0x4f936c\n0x4f9377"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f92ec | 0x4f9307 | 7 |
| 1 | 0x4f9308 | 0x4f9327 | 8 |
| 2 | 0x4f9328 | 0x4f932f | 2 |
| 3 | 0x4f9330 | 0x4f933b | 3 |
| 4 | 0x4f933c | 0x4f936b | 12 |
| 5 | 0x4f936c | 0x4f9377 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pScriptName | Char * |
| parameter | StreamedScriptIndex | typedef Int16 sword |
| parameter | BrainType | typedef Int8 char |
| parameter | this | CScriptsForBrains * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006c, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddNewStreamedScriptBrainForCodeUse["AddNewStreamedScriptBrainForCodeUse"]
    AddNewStreamedScriptBrainForCodeUse_caller["AddNewStreamedScriptBrainForCodeUse"]
    AddNewStreamedScriptBrainForCodeUse_caller --> AddNewStreamedScriptBrainForCodeUse
    strcpy_callee["strcpy"]
    AddNewStreamedScriptBrainForCodeUse -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddNewStreamedScriptBrainForCodeUse` | `CScriptsForBrains` | `0x32c7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4f9354` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947490` | — | — | DATA | No | Yes |
| `0x32c7cc` | CScriptsForBrains::AddNewStreamedScriptBrainForCodeUse | CScriptsForBrains | COMPUTED_CALL | Yes | Yes |
| `0x872b18` | — | — | INDIRECTION | No | Yes |
| `0x8b8e80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CScriptsForBrains::AddNewStreamedScriptBrainForCodeUse | CScriptsForBrains | WRITE | Yes | Yes |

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

