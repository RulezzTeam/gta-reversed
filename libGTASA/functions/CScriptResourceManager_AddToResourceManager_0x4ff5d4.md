# Function: `AddToResourceManager`

> **Qualified Name:** `CScriptResourceManager::AddToResourceManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff5d4` |
| **Signature** | `void AddToResourceManager(CScriptResourceManager * this, Int32 Index, UInt32 Type, CRunningScript * pScriptUsingThisResource)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptResourceManager` |
| **Class** | `CScriptResourceManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x4ff5d4` .. `0x4ff63b` |

## Function Metadata

**Comment:**

script11.cpp:287
DWARF DIE: 63bc6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddToResourceManager(CScriptResourceManager * this, Int32 Index, UInt32 Type, CRunningScript * pScriptUsingThisResource)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff5d4
 * Qualified namespace: CScriptResourceManager
 * Class / struct (namespace): CScriptResourceManager
 * Signature: void AddToResourceManager(CScriptResourceManager * this, Int32 Index, UInt32 Type, CRunningScript * pScriptUsingThisResource)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: UInt16 * | UInt16
 * TYPE: script_resource_struct * | script_resource_struct
 * TYPE: int | int
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CScriptResourceManager * | CScriptResourceManager
 * TYPE: CRunningScript * | CRunningScript
 */

/* script11.cpp:287
   DWARF DIE: 63bc6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddToResourceManager(CScriptResourceManager * this, Int32 Index,
   UInt32 Type, CRunningScript * pScriptUsingThisResource) */

void __thiscall
CScriptResourceManager::AddToResourceManager
          (CScriptResourceManager *this,Int32 Index,UInt32 Type,
          CRunningScript *pScriptUsingThisResource)

{
  int iVar1;
  int iVar2;
  script_resource_struct *psVar3;
  UInt16 *pUVar4;
  long lVar5;
  
                    /* Unresolved local var: int32 loop@[???]
                       Unresolved local var: int32 free_index@[DW_OP_constu: 18446744073709551615;
                       DW_OP_stack_value] */
  pUVar4 = &this->ScriptResources[0].ResourceType;
  lVar5 = -1;
  iVar2 = -1;
  do {
    if (((((script_resource_struct *)(pUVar4 + -8))->ResourceIndex == Index) && (*pUVar4 == Type))
       && (*(CRunningScript **)(pUVar4 + -4) == pScriptUsingThisResource)) {
      return;
    }
    lVar5 = lVar5 + 1;
    iVar1 = (int)lVar5;
    if (*pUVar4 != 0) {
      iVar1 = iVar2;
    }
    pUVar4 = pUVar4 + 0xc;
    iVar2 = iVar1;
  } while (lVar5 < 0x4a);
  if (iVar1 != -1) {
    psVar3 = this->ScriptResources + iVar1;
    psVar3->ResourceIndex = Index;
    psVar3->ResourceType = (UInt16)Type;
    psVar3->pUsedBy = pScriptUsingThisResource;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff5d4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4ff5d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ff5d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x4ff5dc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 4 | `0x4ff5dc` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 5 | `0x4ff5e0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 6 | `0x4ff5e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4ff5e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4ff5e0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4ff5e0` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4ff5e0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ff5e0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 12 | `0x4ff5e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 13 | `0x4ff5e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 14 | `0x4ff5ec` | **CBRANCH** | `` | `(ram, 0x4ff604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4ff5ec` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4ff5f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 17 | `0x4ff5f4` | **CBRANCH** | `` | `(ram, 0x4ff604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4ff5f8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 19 | `0x4ff5f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4ff5f8` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 21 | `0x4ff5fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 22 | `0x4ff600` | **CBRANCH** | `` | `(ram, 0x4ff638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4ff604` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x4ff608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x4ff60c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4ff60c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4ff60c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x4ff60c` | **COPY** | `(unique, 0x10000098, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 29 | `0x4ff60c` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 30 | `0x4ff614` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4ff618` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x4a, 8)` | Signed integer less-than (<) |
| 32 | `0x4ff618` | **CBRANCH** | `` | `(ram, 0x4ff5e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4ff618` | **COPY** | `(unique, 0x100000a4, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 34 | `0x4ff61c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 35 | `0x4ff620` | **CBRANCH** | `` | `(ram, 0x4ff638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4ff628` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4ff628` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ff628` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000050, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4ff62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x4008, 4)` | Store value to memory address |
| 40 | `0x4ff62c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4ff630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 42 | `0x4ff630` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x4ff630` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4ff634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 45 | `0x4ff634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4ff638` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x4ff638` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 52 | 207 | 155 |
| lVar5 | (register, 0x4050, 8) | ? | — | 52 | 207 | 155 |
| lVar5 | (register, 0x4050, 8) | ? | — | 8 | 207 | 199 |
| pUVar4 | (unique, 0x23700, 8) | ? | — | 205 | 250 | 45 |
| pUVar4 | (unique, 0x23700, 8) | ? | — | 205 | 245 | 40 |
| pUVar4 | (register, 0x4048, 8) | ? | — | 13 | 245 | 232 |
| psVar3 | (register, 0x4040, 8) | ? | — | 251 | 254 | 3 |
| iVar2 | (unique, 0x100000a0, 4) | ? | — | 231 | 257 | 26 |
| iVar2 | (unique, 0x100000a4, 4) | ? | — | 231 | 258 | 27 |
| iVar2 | (register, 0x4040, 4) | ? | — | 231 | 256 | 25 |
| Type | (register, 0x4010, 4) | ? | — | 30 | 160 | 130 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 94 | 258 | 164 |
| iVar1 | (unique, 0x10000098, 4) | ? | — | 151 | 255 | 104 |
| iVar1 | (unique, 0x1000009c, 4) | ? | — | 151 | 256 | 105 |
| Index | (register, 0x4008, 4) | ? | — | 19 | 108 | 89 |
| this | (register, 0x4000, 8) | ? | — | 240 | 246 | 6 |
| pScriptUsingThisResource | (register, 0x4018, 8) | ? | — | 43 | 113 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef UInt32 dword | 1 |
| Index | typedef Int32 sdword | 1 |
| this | CScriptResourceManager * | 1 |
| pScriptUsingThisResource | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4050, 8) | 0x4ff5e0 | INT_ADD@0x4ff604 |
| pUVar4 | (register, 0x4048, 8) | 0x4ff5e0 | PTRADD@0x4ff5e0, LOAD@0x4ff5e4, PTRADD@0x4ff5f8, PTRADD@0x4ff614 |
| iVar2 | (register, 0x4040, 4) | 0x4ff5e0 | COPY@0x4ff60c |
| iVar1 | (unique, 0x3b200, 4) | 0x4ff60c | COPY@0x4ff618, INT_NOTEQUAL@0x4ff61c, INT_SEXT@0x4ff628 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 43

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff5d4 | — |
| block_1 | BlockNode | B1 | 0x4ff5e0 | — |
| block_2 | BlockNode | B2 | 0x4ff5f0 | — |
| block_3 | BlockNode | B3 | 0x4ff5f8 | — |
| block_4 | BlockNode | B4 | 0x4ff638 | — |
| block_5 | BlockNode | B5 | 0x4ff604 | — |
| block_6 | BlockNode | B6 | 0x4ff60c | — |
| block_7 | BlockNode | B7 | 0x4ff60c | — |
| block_8 | BlockNode | B8 | 0x4ff61c | — |
| block_9 | BlockNode | B9 | 0x4ff624 | — |
| block_10 | BlockNode | B10 | 0x4ff638 | — |
| stmt_0 | StmtNode | assignment | 0x4ff5d4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff5d4 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000020, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff5d8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff5dc | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff5dc | 4 |
| expr_9 | ExprNode | (unique, 0x100000a0, 4) (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4ff5e0 | 5 |
| expr_11 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff5e0 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff5e0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff5e0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ff5e0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_20 | StmtNode | assignment | 0x4ff5e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ff5e0 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4ff5e4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ff5e8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4ff5ec | 14 |
| expr_29 | ExprNode | None (ram, 0x4ff604, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ff5ec | 15 |
| expr_31 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ff5f0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4ff5f4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4ff604, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4ff5f8 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ff5f8 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_40 | StmtNode | assignment | 0x4ff5f8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ff5fc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4018, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4ff600 | 22 |
| expr_45 | ExprNode | None (ram, 0x4ff638, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ff604 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ff608 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4ff60c | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ff60c | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000098, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ff60c | 27 |
| expr_55 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ff60c | 28 |
| expr_57 | ExprNode | (unique, 0x10000098, 4) (register, 0x4050, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ff60c | 29 |
| expr_59 | ExprNode | (unique, 0x1000009c, 4) (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ff614 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ff618 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x4a, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4ff618 | 32 |
| expr_65 | ExprNode | None (ram, 0x4ff5e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ff618 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ff61c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4ff620 | 35 |
| expr_71 | ExprNode | None (ram, 0x4ff638, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ff628 | 36 |
| expr_73 | ExprNode | (unique, 0x6db00, 8) (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ff628 | 37 |
| expr_75 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ff628 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x10000050, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_78 | StmtNode | store | 0x4ff62c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ff62c | 40 |
| expr_81 | ExprNode | (unique, 0x10000080, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x4ff630 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ff630 | 42 |
| expr_85 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ff630 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | store | 0x4ff634 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ff634 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | return | 0x4ff638 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | return | 0x4ff638 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff5d4 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4ff5d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000020, 8), (const, 0x10, 8) | inferred |
| 2 | 0x4ff5d8 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 3 | 0x4ff5dc | (register, 0x4050, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 4 | 0x4ff5dc | (unique, 0x100000a0, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000a0, 4) | (register, 0x4040, 4) | inferred |
| 5 | 0x4ff5e0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 6 | 0x4ff5e0 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4ff5e0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4ff5e0 | (register, 0x4040, 4) = phi((unique, 0x100000a0, 4), (unique, 0x100000a4, 4)) | (register, 0x4040, 4) | (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | inferred |
| 9 | 0x4ff5e0 | (unique, 0x100000a8, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0x100000a8, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 10 | 0x4ff5e0 | (unique, 0x10000038, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4ff5e0 | (unique, 0xcb00, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000a8, 8) | inferred |
| 12 | 0x4ff5e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 13 | 0x4ff5e8 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4008, 4) | inferred |
| 14 | 0x4ff5ec | if ((register, 0x108, 1)) goto (ram, 0x4ff604, 1) |  | (ram, 0x4ff604, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4ff5ec | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 16 | 0x4ff5f0 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4010, 4) | inferred |
| 17 | 0x4ff5f4 | if ((register, 0x108, 1)) goto (ram, 0x4ff604, 1) |  | (ram, 0x4ff604, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4ff5f8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 19 | 0x4ff5f8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 20 | 0x4ff5f8 | (unique, 0x100000b0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000b0, 8) | (unique, 0xcb00, 8) | inferred |
| 21 | 0x4ff5fc | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 22 | 0x4ff600 | if ((register, 0x108, 1)) goto (ram, 0x4ff638, 1) |  | (ram, 0x4ff638, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4ff604 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 24 | 0x4ff608 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 25 | 0x4ff60c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4ff60c | (unique, 0x3b200, 4) = phi((unique, 0x10000098, 4), (unique, 0x1000009c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000098, 4), (unique, 0x1000009c, 4) | inferred |
| 27 | 0x4ff60c | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 28 | 0x4ff60c | (unique, 0x10000098, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000098, 4) | (register, 0x4050, 4) | inferred |
| 29 | 0x4ff60c | (unique, 0x1000009c, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000009c, 4) | (register, 0x4040, 4) | inferred |
| 30 | 0x4ff614 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 31 | 0x4ff618 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x4a, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x4a, 8) | inferred |
| 32 | 0x4ff618 | if ((unique, 0x2400, 1)) goto (ram, 0x4ff5e0, 1) |  | (ram, 0x4ff5e0, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x4ff618 | (unique, 0x100000a4, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000a4, 4) | (unique, 0x3b200, 4) | inferred |
| 34 | 0x4ff61c | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 35 | 0x4ff620 | if ((register, 0x108, 1)) goto (ram, 0x4ff638, 1) |  | (ram, 0x4ff638, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4ff628 | (unique, 0x6db00, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x6db00, 8) | (unique, 0x3b200, 4) | inferred |
| 37 | 0x4ff628 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4ff628 | (register, 0x4040, 8) = ptradd((unique, 0x10000050, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x10000050, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 39 | 0x4ff62c | *((unique, 0x10000080, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x4008, 4) | exact |
| 40 | 0x4ff62c | (unique, 0x10000080, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4ff630 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 42 | 0x4ff630 | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 43 | 0x4ff630 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 44 | 0x4ff634 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 45 | 0x4ff634 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 46 | 0x4ff638 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x4ff638 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff5d4\n0x4ff5dc"]
    BB1["Block 1\n0x4ff5e0\n0x4ff5ec"]
    BB2["Block 2\n0x4ff5f0\n0x4ff5f4"]
    BB3["Block 3\n0x4ff5f8\n0x4ff600"]
    BB4["Block 4\n0x4ff638\n0x4ff638"]
    BB5["Block 5\n0x4ff604\n0x4ff60c"]
    BB6["Block 6\n0x4ff60c\n0x4ff60c"]
    BB7["Block 7\n0x4ff60c\n0x4ff618"]
    BB8["Block 8\n0x4ff61c\n0x4ff620"]
    BB9["Block 9\n0x4ff624\n0x4ff634"]
    BB10["Block 10\n0x4ff638\n0x4ff638"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff5d4 | 0x4ff5dc | 0 | 1 |
| 1 | 0x4ff5e0 | 0x4ff5ec | 2 | 2 |
| 2 | 0x4ff5f0 | 0x4ff5f4 | 1 | 2 |
| 3 | 0x4ff5f8 | 0x4ff600 | 1 | 2 |
| 4 | 0x4ff638 | 0x4ff638 | 1 | 0 |
| 5 | 0x4ff604 | 0x4ff60c | 3 | 2 |
| 6 | 0x4ff60c | 0x4ff60c | 1 | 1 |
| 7 | 0x4ff60c | 0x4ff618 | 2 | 2 |
| 8 | 0x4ff61c | 0x4ff620 | 1 | 2 |
| 9 | 0x4ff624 | 0x4ff634 | 1 | 1 |
| 10 | 0x4ff638 | 0x4ff638 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff5d4\n0x4ff5df"]
    BB1["Block 1\n0x4ff5e0\n0x4ff5ef"]
    BB2["Block 2\n0x4ff5f0\n0x4ff5f7"]
    BB3["Block 3\n0x4ff5f8\n0x4ff603"]
    BB4["Block 4\n0x4ff604\n0x4ff61b"]
    BB5["Block 5\n0x4ff61c\n0x4ff623"]
    BB6["Block 6\n0x4ff624\n0x4ff637"]
    BB7["Block 7\n0x4ff638\n0x4ff63b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff5d4 | 0x4ff5df | 3 |
| 1 | 0x4ff5e0 | 0x4ff5ef | 4 |
| 2 | 0x4ff5f0 | 0x4ff5f7 | 2 |
| 3 | 0x4ff5f8 | 0x4ff603 | 3 |
| 4 | 0x4ff604 | 0x4ff61b | 6 |
| 5 | 0x4ff61c | 0x4ff623 | 2 |
| 6 | 0x4ff624 | 0x4ff637 | 5 |
| 7 | 0x4ff638 | 0x4ff63b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 1 | 5 |
| 7 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef UInt32 dword |
| parameter | Index | typedef Int32 sdword |
| parameter | this | CScriptResourceManager * |
| parameter | pScriptUsingThisResource | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddToResourceManager["AddToResourceManager"]
    AddToResourceManager_caller["AddToResourceManager"]
    AddToResourceManager_caller --> AddToResourceManager
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddToResourceManager` | `CScriptResourceManager` | `0x32bd90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f78` | — | — | DATA | No | Yes |
| `0x32bd9c` | CScriptResourceManager::AddToResourceManager | CScriptResourceManager | COMPUTED_CALL | Yes | Yes |
| `0x872c70` | — | — | INDIRECTION | No | Yes |
| `0x8b9440` | — | — | DATA | No | Yes |

## Class Context: `CScriptResourceManager`

```mermaid
classDiagram
    class CScriptResourceManager {
        script_resource_struct[75] ScriptResources
        HasResourceBeenRequested()
        Initialise()
        AddToResourceManager()
        RemoveFromResourceManager()
        Initialise()
    }
    note "No inheritance relations found"
```

