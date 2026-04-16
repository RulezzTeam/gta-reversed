# Function: `AddToWaitingForScriptBrainArray`

> **Qualified Name:** `CTheScripts::AddToWaitingForScriptBrainArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f96a4` |
| **Signature** | `void AddToWaitingForScriptBrainArray(CEntity * pEntity, Int16 ScriptBrainToLoad)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x4f96a4` .. `0x4f9717` |

## Function Metadata

**Comment:**

script10.cpp:835
DWARF DIE: 61f468
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f96a4
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void AddToWaitingForScriptBrainArray(CEntity * pEntity, Int16 ScriptBrainToLoad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: entity_waiting_for_script_brain * | entity_waiting_for_script_brain
 * TYPE: int | int
 * TYPE: short | short
 */

/* script10.cpp:835
   DWARF DIE: 61f468
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::AddToWaitingForScriptBrainArray(CEntity *pEntity,Int16 ScriptBrainToLoad)

{
  short sVar1;
  int iVar2;
  entity_waiting_for_script_brain *peVar3;
  long lVar4;
  
                    /* Unresolved local var: Int16 loop@[???]
                       Unresolved local var: Int16 free_index@[???] */
  peVar3 = EntitiesWaitingForScriptBrain;
  iVar2 = 0xffff;
  lVar4 = -1;
  do {
    if (peVar3->pEntity == (CEntity *)0x0) {
      iVar2 = (int)lVar4 + 1;
    }
    else if (peVar3->pEntity == pEntity) {
      return;
    }
    lVar4 = lVar4 + 1;
    peVar3 = peVar3 + 1;
  } while (lVar4 < 0x95);
  sVar1 = (short)iVar2;
  if (-1 < sVar1) {
    EntitiesWaitingForScriptBrain[sVar1].pEntity = pEntity;
    CEntity::RegisterReference(pEntity,&EntitiesWaitingForScriptBrain[sVar1].pEntity);
    EntitiesWaitingForScriptBrain[sVar1].ScriptBrainIndex = ScriptBrainToLoad;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f96b4` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4f96bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 2 | `0x4f96c0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 3 | `0x4f96c8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 4 | `0x4f96c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4f96c8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4f96c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4f96c8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4f96cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x4f96cc` | **CBRANCH** | `` | `(ram, 0x4f96dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4f96d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 11 | `0x4f96d4` | **CBRANCH** | `` | `(ram, 0x4f96e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4f96dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x4f96dc` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x4f96e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x4f96e0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4f96e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4f96ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x95, 8)` | Signed integer less-than (<) |
| 18 | `0x4f96ec` | **CBRANCH** | `` | `(ram, 0x4f96c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4f96f0` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x4f96f4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 21 | `0x4f96f4` | **CBRANCH** | `` | `(ram, 0x4f970c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4f96f8` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4f96f8` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000001f, 8), (unique, 0x10000077, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4f96f8` | **INT_SEXT** | `(unique, 0x10000077, 8)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x4f96f8` | **INT_SEXT** | `(unique, 0x1000007f, 8)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4f9700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x4f9700` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4f9704` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000087, 8)` | Direct function call |
| 29 | `0x4f9704` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x22800, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x4f9708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 31 | `0x4f9708` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4f9708` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000027, 8), (unique, 0x1000007f, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4f9708` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4f9714` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x4f9714` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScriptBrainToLoad | (register, 0x4008, 2) | ? | — | 111 | 111 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 36 | 108 | 72 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 62 | 217 | 155 |
| lVar4 | (register, 0x4050, 8) | ? | — | 62 | 217 | 155 |
| lVar4 | (register, 0x4050, 8) | ? | — | 26 | 217 | 191 |
| peVar3 | (unique, 0x23700, 8) | ? | — | 220 | 261 | 41 |
| peVar3 | (register, 0x4048, 8) | ? | — | 21 | 220 | 199 |
| peVar3 | (register, 0x4058, 8) | ? | — | 220 | 261 | 41 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 115 | 234 | 119 |
| iVar2 | (register, 0x4040, 4) | ? | — | 233 | 234 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 232 | 233 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 159 | 234 | 75 |
| sVar1 | (unique, 0x7c800, 2) | ? | — | 90 | 265 | 175 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScriptBrainToLoad | typedef Int16 sword | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4050, 8) | 0x4f96c8 | SUBPIECE@0x4f96dc, INT_ADD@0x4f96e0 |
| peVar3 | (register, 0x4058, 8) | 0x4f96c8 | PTRSUB@0x4f96c8, PTRADD@0x4f96e8 |
| iVar2 | (register, 0x4040, 4) | 0x4f96c8 | MULTIEQUAL@0x4f96e0 |
| iVar2 | (register, 0x4040, 4) | 0x4f96e0 | MULTIEQUAL@0x4f96c8, SUBPIECE@0x4f96f0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 32

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f96a4 | — |
| block_1 | BlockNode | B1 | 0x4f96c8 | — |
| block_2 | BlockNode | B2 | 0x4f96dc | — |
| block_3 | BlockNode | B3 | 0x4f96d0 | — |
| block_4 | BlockNode | B4 | 0x4f970c | — |
| block_5 | BlockNode | B5 | 0x4f96e0 | — |
| block_6 | BlockNode | B6 | 0x4f96f0 | — |
| block_7 | BlockNode | B7 | 0x4f96f8 | — |
| block_8 | BlockNode | B8 | 0x4f970c | — |
| stmt_0 | StmtNode | assignment | 0x4f96b4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f96bc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (const, 0xffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f96c0 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4f96c8 | 3 |
| expr_7 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f96c8 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f96c8 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f96c8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f96c8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f96cc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4f96cc | 9 |
| expr_19 | ExprNode | None (ram, 0x4f96dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f96d0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4f96d4 | 11 |
| expr_23 | ExprNode | None (ram, 0x4f96e0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f96dc | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f96dc | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f96e0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f96e0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f96e8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f96ec | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x95, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4f96ec | 18 |
| expr_37 | ExprNode | None (ram, 0x4f96c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f96f0 | 19 |
| expr_39 | ExprNode | (unique, 0x7c800, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f96f4 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x7c800, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x4f96f4 | 21 |
| expr_43 | ExprNode | None (ram, 0x4f970c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f96f8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f96f8 | 23 |
| expr_47 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000001f, 8), (unique, 0x10000077, 8), (const... | — | — |
| stmt_48 | StmtNode | assignment | 0x4f96f8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000077, 8) (unique, 0x7c800, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f96f8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x7c800, 2) | — | — |
| stmt_52 | StmtNode | store | 0x4f9700 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f9700 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x4f9704 | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000087, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f9704 | 29 |
| expr_59 | ExprNode | (unique, 0x10000087, 8) (unique, 0x22800, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x4f9708 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f9708 | 31 |
| expr_63 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f9708 | 32 |
| expr_65 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000027, 8), (unique, 0x1000007f, 8), (co... | — | — |
| stmt_66 | StmtNode | assignment | 0x4f9708 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | return | 0x4f9714 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x4f9714 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f96b4 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 1 | 0x4f96bc | (register, 0x4040, 4) = copy((const, 0xffff, 4)) | (register, 0x4040, 4) | (const, 0xffff, 4) | inferred |
| 2 | 0x4f96c0 | (register, 0x4050, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 3 | 0x4f96c8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 4 | 0x4f96c8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4f96c8 | (register, 0x4058, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4f96c8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 7 | 0x4f96c8 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4f96cc | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4f96cc | if ((unique, 0x31600, 1)) goto (ram, 0x4f96dc, 1) |  | (ram, 0x4f96dc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4f96d0 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x4f96d4 | if ((register, 0x108, 1)) goto (ram, 0x4f96e0, 1) |  | (ram, 0x4f96e0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4f96dc | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 13 | 0x4f96dc | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 14 | 0x4f96e0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 15 | 0x4f96e0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 16 | 0x4f96e8 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x4f96ec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x95, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x95, 8) | inferred |
| 18 | 0x4f96ec | if ((unique, 0x2400, 1)) goto (ram, 0x4f96c8, 1) |  | (ram, 0x4f96c8, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x4f96f0 | (unique, 0x7c800, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 20 | 0x4f96f4 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x7c800, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x7c800, 2) | inferred |
| 21 | 0x4f96f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f970c, 1) |  | (ram, 0x4f970c, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x4f96f8 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 23 | 0x4f96f8 | (unique, 0x22800, 8) = ptradd((unique, 0x1000001f, 8), (unique, 0x10000077, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000001f, 8), (unique, 0x10000077, 8), (const, 0x10, 8) | inferred |
| 24 | 0x4f96f8 | (unique, 0x10000077, 8) = int_sext((unique, 0x7c800, 2)) | (unique, 0x10000077, 8) | (unique, 0x7c800, 2) | inferred |
| 25 | 0x4f96f8 | (unique, 0x1000007f, 8) = int_sext((unique, 0x7c800, 2)) | (unique, 0x1000007f, 8) | (unique, 0x7c800, 2) | inferred |
| 26 | 0x4f9700 | *((unique, 0x1000006f, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (register, 0x4000, 8) | exact |
| 27 | 0x4f9700 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4f9704 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x10000087, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000087, 8) | inferred |
| 29 | 0x4f9704 | (unique, 0x10000087, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 4)) | (unique, 0x10000087, 8) | (unique, 0x22800, 8), (const, 0x0, 4) | inferred |
| 30 | 0x4f9708 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 31 | 0x4f9708 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 32 | 0x4f9708 | (unique, 0x1000004f, 8) = ptradd((unique, 0x10000027, 8), (unique, 0x1000007f, 8), (const, 0x10, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000027, 8), (unique, 0x1000007f, 8), (const, 0x10, 8) | inferred |
| 33 | 0x4f9708 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4f9714 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x4f9714 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4f96a4\n0x4f96c4"]
    BB1["Block 1\n0x4f96c8\n0x4f96cc"]
    BB2["Block 2\n0x4f96dc\n0x4f96dc"]
    BB3["Block 3\n0x4f96d0\n0x4f96d4"]
    BB4["Block 4\n0x4f970c\n0x4f9714"]
    BB5["Block 5\n0x4f96e0\n0x4f96ec"]
    BB6["Block 6\n0x4f96f0\n0x4f96f4"]
    BB7["Block 7\n0x4f96f8\n0x4f9708"]
    BB8["Block 8\n0x4f970c\n0x4f9714"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f96a4 | 0x4f96c4 | 0 | 1 |
| 1 | 0x4f96c8 | 0x4f96cc | 2 | 2 |
| 2 | 0x4f96dc | 0x4f96dc | 1 | 1 |
| 3 | 0x4f96d0 | 0x4f96d4 | 1 | 2 |
| 4 | 0x4f970c | 0x4f9714 | 1 | 0 |
| 5 | 0x4f96e0 | 0x4f96ec | 2 | 2 |
| 6 | 0x4f96f0 | 0x4f96f4 | 1 | 2 |
| 7 | 0x4f96f8 | 0x4f9708 | 1 | 1 |
| 8 | 0x4f970c | 0x4f9714 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4f96a4\n0x4f96c7"]
    BB1["Block 1\n0x4f96c8\n0x4f96cf"]
    BB2["Block 2\n0x4f96d0\n0x4f96d7"]
    BB3["Block 3\n0x4f96d8\n0x4f96db"]
    BB4["Block 4\n0x4f96dc\n0x4f96df"]
    BB5["Block 5\n0x4f96e0\n0x4f96ef"]
    BB6["Block 6\n0x4f96f0\n0x4f96f7"]
    BB7["Block 7\n0x4f96f8\n0x4f970b"]
    BB8["Block 8\n0x4f970c\n0x4f9717"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f96a4 | 0x4f96c7 | 9 |
| 1 | 0x4f96c8 | 0x4f96cf | 2 |
| 2 | 0x4f96d0 | 0x4f96d7 | 2 |
| 3 | 0x4f96d8 | 0x4f96db | 1 |
| 4 | 0x4f96dc | 0x4f96df | 1 |
| 5 | 0x4f96e0 | 0x4f96ef | 4 |
| 6 | 0x4f96f0 | 0x4f96f7 | 2 |
| 7 | 0x4f96f8 | 0x4f970b | 5 |
| 8 | 0x4f970c | 0x4f9717 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 1 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScriptBrainToLoad | typedef Int16 sword |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006f, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddToWaitingForScriptBrainArray["AddToWaitingForScriptBrainArray"]
    RegisterReference_callee["RegisterReference"]
    AddToWaitingForScriptBrainArray -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4f9704` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872b30` | — | — | INDIRECTION | No | Yes |
| `0x8b8ef8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTheScripts::AddToWaitingForScriptBrainArray | CTheScripts | WRITE | Yes | Yes |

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

