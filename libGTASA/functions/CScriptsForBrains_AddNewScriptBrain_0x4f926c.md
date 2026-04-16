# Function: `AddNewScriptBrain`

> **Qualified Name:** `CScriptsForBrains::AddNewScriptBrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f926c` |
| **Signature** | `void AddNewScriptBrain(CScriptsForBrains * this, Int16 StreamedScriptIndex, Int16 PedModelOrPedGeneratorIndex, UInt16 Percentage, Int8 BrainType, Int8 object_grouping_id, float ObjectActivationRange)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4f926c` .. `0x4f92eb` |

## Function Metadata

**Comment:**

script10.cpp:356
DWARF DIE: 61dd50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddNewScriptBrain(CScriptsForBrains * this, Int16 StreamedScriptIndex, Int16 PedModelOrPedGeneratorIndex, UInt16 Percentage, Int8 BrainType, Int8 object_grouping_id, float ObjectActivationRange)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f926c
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void AddNewScriptBrain(CScriptsForBrains * this, Int16 StreamedScriptIndex, Int16 PedModelOrPedGeneratorIndex, UInt16 Percentage, Int8 BrainType, Int8 object_grouping_id, float ObjectActivationRange)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: script_brain_struct * | script_brain_struct
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* script10.cpp:356
   DWARF DIE: 61dd50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddNewScriptBrain(CScriptsForBrains * this, Int16
   StreamedScriptIndex, Int16 PedModelOrPedGeneratorIndex, UInt16 Percentage, Int8 BrainType, Int8
   object_grouping_id, float ObjectActivationRange) */

void __thiscall
CScriptsForBrains::AddNewScriptBrain
          (CScriptsForBrains *this,Int16 StreamedScriptIndex,Int16 PedModelOrPedGeneratorIndex,
          UInt16 Percentage,Int8 BrainType,Int8 object_grouping_id,float ObjectActivationRange)

{
  short sVar1;
  byte bVar2;
  script_brain_struct *psVar3;
  float fVar4;
  
                    /* Unresolved local var: Bool8 bFound@[???]
                       Unresolved local var: UInt8 loop@[???]
                       Unresolved local var: UInt8 TotalPercentage@[???] */
  bVar2 = 0;
  do {
    sVar1 = this->ScriptBrainArray[bVar2].StreamedScriptIndex;
    if (sVar1 != -1) {
      bVar2 = bVar2 + 1;
    }
  } while ((bVar2 < 0x46) && (sVar1 != -1));
  if (sVar1 != -1) {
    return;
  }
  psVar3 = this->ScriptBrainArray + bVar2;
  fVar4 = 5.0;
  if (0.0 < ObjectActivationRange) {
    fVar4 = ObjectActivationRange;
  }
  psVar3->StreamedScriptIndex = StreamedScriptIndex;
  (psVar3->field_5).RandomPedData.PedModelOrPedGeneratorIndex = PedModelOrPedGeneratorIndex;
  (psVar3->field_5).RandomPedData.PercentageChance = Percentage;
  psVar3->TypeOfBrain = BrainType;
  psVar3->ObjectGroupingID = object_grouping_id;
  psVar3->bBrainActive = '\x01';
  psVar3->ObjectBrainActivationRange = fVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f926c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x4f9278` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4f927c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(register, 0x4040, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4f9280` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 4 | `0x4f9280` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f9280` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f9280` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (unique, 0x85000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4f9284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 8 | `0x4f9288` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4f9288` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x4040, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4f9288` | **INT_ADD** | `(unique, 0x34700, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer addition |
| 11 | `0x4f9294` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x34700, 1), (const, 0x46, 1)` | Unsigned integer less-than (<) |
| 12 | `0x4f9294` | **CBRANCH** | `` | `(ram, 0x4f92a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4f9298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 14 | `0x4f929c` | **CBRANCH** | `` | `(ram, 0x4f9278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4f92a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 16 | `0x4f92a8` | **CBRANCH** | `` | `(ram, 0x4f92b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f92ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x4f92c4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x34700, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4f92c4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4f92c4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000002b, 8), (unique, 0x83300, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4f92c8` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 22 | `0x4f92c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 23 | `0x4f92c8` | **CBRANCH** | `` | `(ram, 0x4f92cc, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4f92c8` | **COPY** | `(unique, 0x100000cd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 25 | `0x4f92c8` | **COPY** | `(unique, 0x100000d1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 26 | `0x4f92cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (register, 0x4008, 2)` | Store value to memory address |
| 27 | `0x4f92cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000d1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4f92cc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4f92d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x4010, 2)` | Store value to memory address |
| 30 | `0x4f92d0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4f92d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4f92d0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x4f92d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 34 | `0x4f92d4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4f92d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000dd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4f92d4` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f92d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 38 | `0x4f92d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4f92dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 40 | `0x4f92dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f92e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 42 | `0x4f92e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4f92e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 44 | `0x4f92e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4f92e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BrainType | (register, 0x4020, 1) | ? | — | 124 | 124 | 0 |
| this | (register, 0x4000, 8) | ? | — | 283 | 285 | 2 |
| Percentage | (register, 0x4018, 2) | ? | — | 121 | 121 | 0 |
| sVar1 | (unique, 0x4a900, 2) | ? | — | 15 | 65 | 50 |
| ObjectActivationRange | (register, 0x5000, 4) | ? | — | 100 | 308 | 208 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 45 | 277 | 232 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 274 | 276 | 2 |
| bVar2 | (register, 0x4040, 1) | ? | — | 8 | 277 | 269 |
| bVar2 | (register, 0x4040, 1) | ? | — | 277 | 278 | 1 |
| object_grouping_id | (register, 0x4028, 1) | ? | — | 127 | 127 | 0 |
| psVar3 | (register, 0x4040, 8) | ? | — | 295 | 304 | 9 |
| fVar4 | (unique, 0x100000cd, 4) | ? | — | 229 | 307 | 78 |
| fVar4 | (unique, 0x100000d1, 4) | ? | — | 229 | 308 | 79 |
| fVar4 | (register, 0x5000, 4) | ? | — | 132 | 229 | 97 |
| PedModelOrPedGeneratorIndex | (register, 0x4010, 2) | ? | — | 118 | 118 | 0 |
| StreamedScriptIndex | (register, 0x4008, 2) | ? | — | 115 | 115 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BrainType | typedef Int8 char | 1 |
| this | CScriptsForBrains * | 1 |
| Percentage | typedef UInt16 word | 1 |
| ObjectActivationRange | float | 1 |
| object_grouping_id | typedef Int8 char | 1 |
| PedModelOrPedGeneratorIndex | typedef Int16 sword | 1 |
| StreamedScriptIndex | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x34700, 1) | 0x4f9288 | MULTIEQUAL@0x4f9278, INT_LESS@0x4f9294, INT_ZEXT@0x4f92c4 |
| bVar2 | (register, 0x4040, 1) | 0x4f9278 | INT_ZEXT@0x4f927c, INT_ADD@0x4f9288, MULTIEQUAL@0x4f9288 |
| fVar4 | (register, 0x5000, 4) | 0x4f92cc | STORE@0x4f92e4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 39

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f926c | — |
| block_1 | BlockNode | B1 | 0x4f9278 | — |
| block_2 | BlockNode | B2 | 0x4f9288 | — |
| block_3 | BlockNode | B3 | 0x4f9288 | — |
| block_4 | BlockNode | B4 | 0x4f9298 | — |
| block_5 | BlockNode | B5 | 0x4f92a0 | — |
| block_6 | BlockNode | B6 | 0x4f92b0 | — |
| block_7 | BlockNode | B7 | 0x4f92c8 | — |
| block_8 | BlockNode | B8 | 0x4f92cc | — |
| block_9 | BlockNode | B9 | 0x4f92ac | — |
| stmt_0 | StmtNode | assignment | 0x4f926c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f9278 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x34700, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f927c | 2 |
| expr_5 | ExprNode | (unique, 0x85000, 8) (register, 0x4040, 1) | — | — |
| stmt_6 | StmtNode | load | 0x4f9280 | 3 |
| expr_7 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f9280 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f9280 | 5 |
| expr_11 | ExprNode | (unique, 0x10000064, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f9280 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (unique, 0x85000, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x4f9284 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x4f9288 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f9288 | 9 |
| expr_19 | ExprNode | (unique, 0x34700, 1) (register, 0x4040, 1), (unique, 0x34700, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f9288 | 10 |
| expr_21 | ExprNode | (unique, 0x34700, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f9294 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (unique, 0x34700, 1), (const, 0x46, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4f9294 | 12 |
| expr_25 | ExprNode | None (ram, 0x4f92a0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f9298 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x4f929c | 14 |
| expr_29 | ExprNode | None (ram, 0x4f9278, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f92a4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x4f92a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x4f92b0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | return | 0x4f92ac | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f92c4 | 18 |
| expr_37 | ExprNode | (unique, 0x83300, 8) (unique, 0x34700, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f92c4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f92c4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002b, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x4f92c8 | 21 |
| expr_43 | ExprNode | (unique, 0x4400, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f92c8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x40a00000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4f92c8 | 23 |
| expr_47 | ExprNode | None (ram, 0x4f92cc, 1), (unique, 0x4400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f92c8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000cd, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f92c8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d1, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | store | 0x4f92cc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (register, 0x4008, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f92cc | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (unique, 0x100000cd, 4), (unique, 0x100000d1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f92cc | 28 |
| expr_57 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x4f92d0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x4010, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f92d0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f92d0 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f92d0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d5, 8) (unique, 0xbe00, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x4f92d4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f92d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000094, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f92d4 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000dd, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f92d4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000094, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | store | 0x4f92d8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f92d8 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4f92dc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f92dc | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_82 | StmtNode | store | 0x4f92e0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f92e0 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x4f92e4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f92e4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | return | 0x4f92e8 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f926c | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x4f9278 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x34700, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x34700, 1) | inferred |
| 2 | 0x4f927c | (unique, 0x85000, 8) = int_zext((register, 0x4040, 1)) | (unique, 0x85000, 8) | (register, 0x4040, 1) | inferred |
| 3 | 0x4f9280 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 4 | 0x4f9280 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4f9280 | (unique, 0x10000064, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4f9280 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (unique, 0x85000, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (unique, 0x85000, 8), (const, 0x14, 8) | inferred |
| 7 | 0x4f9284 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 8 | 0x4f9288 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4f9288 | (unique, 0x34700, 1) = phi((register, 0x4040, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (register, 0x4040, 1), (unique, 0x34700, 1) | inferred |
| 10 | 0x4f9288 | (unique, 0x34700, 1) = (register, 0x4040, 1) + (const, 0x1, 1) | (unique, 0x34700, 1) | (register, 0x4040, 1), (const, 0x1, 1) | exact |
| 11 | 0x4f9294 | (unique, 0x1d00, 1) = int_less((unique, 0x34700, 1), (const, 0x46, 1)) | (unique, 0x1d00, 1) | (unique, 0x34700, 1), (const, 0x46, 1) | inferred |
| 12 | 0x4f9294 | if ((unique, 0x1d00, 1)) goto (ram, 0x4f92a0, 1) |  | (ram, 0x4f92a0, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x4f9298 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 14 | 0x4f929c | if ((register, 0x108, 1)) goto (ram, 0x4f9278, 1) |  | (ram, 0x4f9278, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4f92a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 16 | 0x4f92a8 | if ((register, 0x108, 1)) goto (ram, 0x4f92b0, 1) |  | (ram, 0x4f92b0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4f92ac | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x4f92c4 | (unique, 0x83300, 8) = int_zext((unique, 0x34700, 1)) | (unique, 0x83300, 8) | (unique, 0x34700, 1) | inferred |
| 19 | 0x4f92c4 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4f92c4 | (register, 0x4040, 8) = ptradd((unique, 0x1000002b, 8), (unique, 0x83300, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x1000002b, 8), (unique, 0x83300, 8), (const, 0x14, 8) | inferred |
| 21 | 0x4f92c8 | (unique, 0x4400, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x4400, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x4f92c8 | (register, 0x5000, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5000, 4) | (const, 0x40a00000, 4) | inferred |
| 23 | 0x4f92c8 | if ((unique, 0x4400, 1)) goto (ram, 0x4f92cc, 1) |  | (ram, 0x4f92cc, 1), (unique, 0x4400, 1) | inferred |
| 24 | 0x4f92c8 | (unique, 0x100000cd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000cd, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x4f92c8 | (unique, 0x100000d1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000d1, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x4f92cc | *((unique, 0x1000007c, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (register, 0x4008, 2) | exact |
| 27 | 0x4f92cc | (register, 0x5000, 4) = phi((unique, 0x100000cd, 4), (unique, 0x100000d1, 4)) | (register, 0x5000, 4) | (unique, 0x100000cd, 4), (unique, 0x100000d1, 4) | inferred |
| 28 | 0x4f92cc | (unique, 0x1000007c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4f92d0 | *((unique, 0x10000084, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x4010, 2) | exact |
| 30 | 0x4f92d0 | (unique, 0x10000084, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4f92d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 32 | 0x4f92d0 | (unique, 0x100000d5, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 4)) | (unique, 0x100000d5, 8) | (unique, 0xbe00, 8), (const, 0x0, 4) | inferred |
| 33 | 0x4f92d4 | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 34 | 0x4f92d4 | (unique, 0x10000094, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000094, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 35 | 0x4f92d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000dd, 8), (const, 0x2, 8) | inferred |
| 36 | 0x4f92d4 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 4)) | (unique, 0x100000dd, 8) | (unique, 0x10000094, 8), (const, 0x0, 4) | inferred |
| 37 | 0x4f92d8 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 38 | 0x4f92d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 39 | 0x4f92dc | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 40 | 0x4f92dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 41 | 0x4f92e0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 42 | 0x4f92e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 43 | 0x4f92e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 44 | 0x4f92e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4f92e8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4f926c\n0x4f9274"]
    BB1["Block 1\n0x4f9278\n0x4f9288"]
    BB2["Block 2\n0x4f9288\n0x4f9288"]
    BB3["Block 3\n0x4f9288\n0x4f9294"]
    BB4["Block 4\n0x4f9298\n0x4f929c"]
    BB5["Block 5\n0x4f92a0\n0x4f92a8"]
    BB6["Block 6\n0x4f92b0\n0x4f92c8"]
    BB7["Block 7\n0x4f92c8\n0x4f92c8"]
    BB8["Block 8\n0x4f92cc\n0x4f92e8"]
    BB9["Block 9\n0x4f92ac\n0x4f92ac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f926c | 0x4f9274 | 0 | 1 |
| 1 | 0x4f9278 | 0x4f9288 | 2 | 2 |
| 2 | 0x4f9288 | 0x4f9288 | 1 | 1 |
| 3 | 0x4f9288 | 0x4f9294 | 2 | 2 |
| 4 | 0x4f9298 | 0x4f929c | 1 | 2 |
| 5 | 0x4f92a0 | 0x4f92a8 | 2 | 2 |
| 6 | 0x4f92b0 | 0x4f92c8 | 1 | 2 |
| 7 | 0x4f92c8 | 0x4f92c8 | 1 | 1 |
| 8 | 0x4f92cc | 0x4f92e8 | 2 | 0 |
| 9 | 0x4f92ac | 0x4f92ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4f926c\n0x4f9277"]
    BB1["Block 1\n0x4f9278\n0x4f9297"]
    BB2["Block 2\n0x4f9298\n0x4f929f"]
    BB3["Block 3\n0x4f92a0\n0x4f92ab"]
    BB4["Block 4\n0x4f92ac\n0x4f92af"]
    BB5["Block 5\n0x4f92b0\n0x4f92eb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f926c | 0x4f9277 | 3 |
| 1 | 0x4f9278 | 0x4f9297 | 8 |
| 2 | 0x4f9298 | 0x4f929f | 2 |
| 3 | 0x4f92a0 | 0x4f92ab | 3 |
| 4 | 0x4f92ac | 0x4f92af | 1 |
| 5 | 0x4f92b0 | 0x4f92eb | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BrainType | typedef Int8 char |
| parameter | this | CScriptsForBrains * |
| parameter | Percentage | typedef UInt16 word |
| parameter | ObjectActivationRange | float |
| parameter | object_grouping_id | typedef Int8 char |
| parameter | PedModelOrPedGeneratorIndex | typedef Int16 sword |
| parameter | StreamedScriptIndex | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddNewScriptBrain["AddNewScriptBrain"]
    AddNewScriptBrain_caller["AddNewScriptBrain"]
    AddNewScriptBrain_caller --> AddNewScriptBrain
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddNewScriptBrain` | `CScriptsForBrains` | `0x328160` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945160` | — | — | DATA | No | Yes |
| `0x32816c` | CScriptsForBrains::AddNewScriptBrain | CScriptsForBrains | COMPUTED_CALL | Yes | Yes |
| `0x872b10` | — | — | INDIRECTION | No | Yes |
| `0x8b8e68` | — | — | DATA | No | Yes |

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

