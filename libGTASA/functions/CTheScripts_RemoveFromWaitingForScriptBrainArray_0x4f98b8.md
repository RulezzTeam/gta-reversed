# Function: `RemoveFromWaitingForScriptBrainArray`

> **Qualified Name:** `CTheScripts::RemoveFromWaitingForScriptBrainArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f98b8` |
| **Signature** | `void RemoveFromWaitingForScriptBrainArray(CEntity * pEntity, Int16 ScriptBrainToLoad)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x4f98b8` .. `0x4f994b` |

## Function Metadata

**Comment:**

script10.cpp:873
DWARF DIE: 61f627
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f98b8
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveFromWaitingForScriptBrainArray(CEntity * pEntity, Int16 ScriptBrainToLoad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 */

/* script10.cpp:873
   DWARF DIE: 61f627
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::RemoveFromWaitingForScriptBrainArray(CEntity *pEntity,Int16 ScriptBrainToLoad)

{
  CEntity **ppAddress;
  long lVar1;
  
                    /* Unresolved local var: Int16 loop@[???] */
  lVar1 = 0;
  do {
    ppAddress = (CEntity **)((long)&EntitiesWaitingForScriptBrain[0].pEntity + lVar1);
    if ((*ppAddress == pEntity) &&
       ((IsMissionLoad != false ||
        (*(short *)((long)&EntitiesWaitingForScriptBrain[0].ScriptBrainIndex + lVar1) ==
         ScriptBrainToLoad)))) {
      if (pEntity != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(pEntity,ppAddress);
      }
      *(undefined8 *)((long)&EntitiesWaitingForScriptBrain[0].pEntity + lVar1) = 0;
      *(undefined2 *)((long)&EntitiesWaitingForScriptBrain[0].ScriptBrainIndex + lVar1) = 0xffff;
    }
    lVar1 = lVar1 + 0x10;
  } while (lVar1 != 0x960);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f98e4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f98ec` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4f98ec` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4f98ec` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f98ec` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f98ec` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (register, 0x40a8, 8)` | Integer addition |
| 6 | `0x4f98ec` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 7 | `0x4f98ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 8 | `0x4f98f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 9 | `0x4f98f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 10 | `0x4f98f8` | **CBRANCH** | `` | `(ram, 0x4f992c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4f9900` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd885f4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x4f9900` | **CBRANCH** | `` | `(ram, 0x4f9914, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4f9908` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x4f9908` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f9908` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4f9908` | **INT_ADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (register, 0x40a8, 8)` | Integer addition |
| 17 | `0x4f9908` | **CAST** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 18 | `0x4f9908` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 19 | `0x4f990c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 20 | `0x4f9910` | **CBRANCH** | `` | `(ram, 0x4f992c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4f9914` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x4f9914` | **CBRANCH** | `` | `(ram, 0x4f9920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4f991c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 24 | `0x4f991c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f9920` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4f9920` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4f9920` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4f9920` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (register, 0x40a8, 8)` | Integer addition |
| 29 | `0x4f9920` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 30 | `0x4f9920` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 31 | `0x4f9924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x4f9924` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4f9928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 34 | `0x4f9928` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4f9928` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4f9928` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f9928` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (register, 0x40a8, 8)` | Integer addition |
| 38 | `0x4f9928` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 39 | `0x4f9928` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 40 | `0x4f992c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Integer addition |
| 41 | `0x4f992c` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4f9930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x960, 8)` | Integer inequality comparison (!=) |
| 43 | `0x4f9934` | **CBRANCH** | `` | `(ram, 0x4f98ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4f9948` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x4f9948` | **COPY** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScriptBrainToLoad | (register, 0x4008, 2) | ? | — | 86 | 86 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 114 | 272 | 158 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 114 | 347 | 233 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 39 | 272 | 233 |
| pEntity | (register, 0x4000, 8) | ? | — | 56 | 97 | 41 |
| ppAddress | (unique, 0x24100, 8) | ? | — | 51 | 349 | 298 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScriptBrainToLoad | typedef Int16 sword | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a8, 8) | 0x4f98ec | INT_ADD@0x4f98ec, INT_ADD@0x4f9908, INT_ADD@0x4f9920, INT_ADD@0x4f9928, INT_ADD@0x4f992c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f98b8 | — |
| block_1 | BlockNode | B1 | 0x4f98ec | — |
| block_2 | BlockNode | B2 | 0x4f98fc | — |
| block_3 | BlockNode | B3 | 0x4f9904 | — |
| block_4 | BlockNode | B4 | 0x4f9914 | — |
| block_5 | BlockNode | B5 | 0x4f9918 | — |
| block_6 | BlockNode | B6 | 0x4f9920 | — |
| block_7 | BlockNode | B7 | 0x4f992c | — |
| block_8 | BlockNode | B8 | 0x4f9938 | — |
| stmt_0 | StmtNode | assignment | 0x4f98e4 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f98ec | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f98ec | 2 |
| expr_5 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (ram, 0xd885f4, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f98ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f98ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f98ec | 5 |
| expr_11 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (register, 0x40a8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f98ec | 6 |
| expr_13 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000050, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f98ec | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4f98f0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f98f4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4f98f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x4f992c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f9900 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (ram, 0xd885f4, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4f9900 | 12 |
| expr_25 | ExprNode | None (ram, 0x4f9914, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4f9908 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f9908 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f9908 | 15 |
| expr_31 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f9908 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f9908 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000088, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f9908 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f990c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x4f9910 | 20 |
| expr_41 | ExprNode | None (ram, 0x4f992c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f9914 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4f9914 | 22 |
| expr_45 | ExprNode | None (ram, 0x4f9920, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x4f991c | 23 |
| expr_47 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f991c | 24 |
| expr_49 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0x61, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f9920 | 25 |
| expr_51 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (ram, 0xd885f4, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f9920 | 26 |
| expr_53 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f9920 | 27 |
| expr_55 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f9920 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (register, 0x40a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f9920 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000068, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f9920 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4f9924 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f9924 | 32 |
| expr_65 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0x6b, 4) | — | — |
| stmt_66 | StmtNode | store | 0x4f9928 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f9928 | 34 |
| expr_69 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0x6e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f9928 | 35 |
| expr_71 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f9928 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f9928 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f9928 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f9928 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f992c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f992c | 41 |
| expr_83 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f9930 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x960, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4f9934 | 43 |
| expr_87 | ExprNode | None (ram, 0x4f98ec, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | return | 0x4f9948 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f9948 | 45 |
| expr_91 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f98e4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4f98ec | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4f98ec | (ram, 0xd885f4, 1) = phi((ram, 0xd885f4, 1), (ram, 0xd885f4, 1)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (ram, 0xd885f4, 1) | inferred |
| 3 | 0x4f98ec | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 4 | 0x4f98ec | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4f98ec | (unique, 0x100000b8, 8) = (unique, 0x100000b0, 8) + (register, 0x40a8, 8) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (register, 0x40a8, 8) | exact |
| 6 | 0x4f98ec | (unique, 0x100000b0, 8) = cast((unique, 0x10000050, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000050, 8) | inferred |
| 7 | 0x4f98ec | (unique, 0x24100, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b8, 8) | inferred |
| 8 | 0x4f98f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 9 | 0x4f98f4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x4f98f8 | if ((register, 0x108, 1)) goto (ram, 0x4f992c, 1) |  | (ram, 0x4f992c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4f9900 | (unique, 0x31300, 1) = int_notequal((ram, 0xd885f4, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd885f4, 1), (const, 0x0, 1) | inferred |
| 12 | 0x4f9900 | if ((unique, 0x31300, 1)) goto (ram, 0x4f9914, 1) |  | (ram, 0x4f9914, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x4f9908 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x4f9908 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 15 | 0x4f9908 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4f9908 | (unique, 0x100000c8, 8) = (unique, 0x100000c0, 8) + (register, 0x40a8, 8) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (register, 0x40a8, 8) | exact |
| 17 | 0x4f9908 | (unique, 0x100000c0, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000088, 8) | inferred |
| 18 | 0x4f9908 | (unique, 0xbe00, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c8, 8) | inferred |
| 19 | 0x4f990c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 20 | 0x4f9910 | if ((register, 0x108, 1)) goto (ram, 0x4f992c, 1) |  | (ram, 0x4f992c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4f9914 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4f9914 | if ((unique, 0x31600, 1)) goto (ram, 0x4f9920, 1) |  | (ram, 0x4f9920, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x4f991c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 24 | 0x4f991c | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0x61, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0x61, 4) | inferred |
| 25 | 0x4f9920 | (ram, 0xd885f4, 1) = phi((ram, 0xd885f4, 1), (ram, 0xd885f4, 1)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (ram, 0xd885f4, 1) | inferred |
| 26 | 0x4f9920 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 27 | 0x4f9920 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4f9920 | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (register, 0x40a8, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (register, 0x40a8, 8) | exact |
| 29 | 0x4f9920 | (unique, 0x100000d0, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000068, 8) | inferred |
| 30 | 0x4f9920 | (unique, 0x24100, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d8, 8) | inferred |
| 31 | 0x4f9924 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 32 | 0x4f9924 | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0x6b, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0x6b, 4) | inferred |
| 33 | 0x4f9928 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 34 | 0x4f9928 | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0x6e, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0x6e, 4) | inferred |
| 35 | 0x4f9928 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 36 | 0x4f9928 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4f9928 | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (register, 0x40a8, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (register, 0x40a8, 8) | exact |
| 38 | 0x4f9928 | (unique, 0x100000e0, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000a0, 8) | inferred |
| 39 | 0x4f9928 | (unique, 0xbe00, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e8, 8) | inferred |
| 40 | 0x4f992c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | exact |
| 41 | 0x4f992c | (ram, 0xd885f4, 1) = phi((ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1) | inferred |
| 42 | 0x4f9930 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x960, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x960, 8) | inferred |
| 43 | 0x4f9934 | if ((register, 0x108, 1)) goto (ram, 0x4f98ec, 1) |  | (ram, 0x4f98ec, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4f9948 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x4f9948 | (ram, 0xd885f4, 1) = copy((ram, 0xd885f4, 1)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4f98b8\n0x4f98e8"]
    BB1["Block 1\n0x4f98ec\n0x4f98f8"]
    BB2["Block 2\n0x4f98fc\n0x4f9900"]
    BB3["Block 3\n0x4f9904\n0x4f9910"]
    BB4["Block 4\n0x4f9914\n0x4f9914"]
    BB5["Block 5\n0x4f9918\n0x4f991c"]
    BB6["Block 6\n0x4f9920\n0x4f9928"]
    BB7["Block 7\n0x4f992c\n0x4f9934"]
    BB8["Block 8\n0x4f9938\n0x4f9948"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f98b8 | 0x4f98e8 | 0 | 1 |
| 1 | 0x4f98ec | 0x4f98f8 | 2 | 2 |
| 2 | 0x4f98fc | 0x4f9900 | 1 | 2 |
| 3 | 0x4f9904 | 0x4f9910 | 1 | 2 |
| 4 | 0x4f9914 | 0x4f9914 | 2 | 2 |
| 5 | 0x4f9918 | 0x4f991c | 1 | 1 |
| 6 | 0x4f9920 | 0x4f9928 | 2 | 1 |
| 7 | 0x4f992c | 0x4f9934 | 3 | 2 |
| 8 | 0x4f9938 | 0x4f9948 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4f98b8\n0x4f98eb"]
    BB1["Block 1\n0x4f98ec\n0x4f98fb"]
    BB2["Block 2\n0x4f98fc\n0x4f9903"]
    BB3["Block 3\n0x4f9904\n0x4f9913"]
    BB4["Block 4\n0x4f9914\n0x4f9917"]
    BB5["Block 5\n0x4f9918\n0x4f991f"]
    BB6["Block 6\n0x4f9920\n0x4f992b"]
    BB7["Block 7\n0x4f992c\n0x4f9937"]
    BB8["Block 8\n0x4f9938\n0x4f994b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f98b8 | 0x4f98eb | 13 |
| 1 | 0x4f98ec | 0x4f98fb | 4 |
| 2 | 0x4f98fc | 0x4f9903 | 2 |
| 3 | 0x4f9904 | 0x4f9913 | 4 |
| 4 | 0x4f9914 | 0x4f9917 | 1 |
| 5 | 0x4f9918 | 0x4f991f | 2 |
| 6 | 0x4f9920 | 0x4f992b | 3 |
| 7 | 0x4f992c | 0x4f9937 | 3 |
| 8 | 0x4f9938 | 0x4f994b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 1 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScriptBrainToLoad | typedef Int16 sword |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveFromWaitingForScriptBrainArray["RemoveFromWaitingForScriptBrainArray"]
    RemoveFromWaitingForScriptBrainArray_caller["RemoveFromWaitingForScriptBrainArray"]
    RemoveFromWaitingForScriptBrainArray_caller --> RemoveFromWaitingForScriptBrainArray
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveFromWaitingForScriptBrainArray -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveFromWaitingForScriptBrainArray` | `CTheScripts` | `0x321a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x4f991c` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941dc8` | — | — | DATA | No | Yes |
| `0x321a3c` | CTheScripts::RemoveFromWaitingForScriptBrainArray | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872b40` | — | — | INDIRECTION | No | Yes |
| `0x8b8f40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTheScripts::RemoveFromWaitingForScriptBrainArray | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

