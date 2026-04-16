# Function: `RemoveFromResourceManager`

> **Qualified Name:** `CScriptResourceManager::RemoveFromResourceManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff63c` |
| **Signature** | `Bool8 RemoveFromResourceManager(CScriptResourceManager * this, Int32 Index, UInt32 Type, CRunningScript * pScriptFreeingThisResource)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CScriptResourceManager` |
| **Class** | `CScriptResourceManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x4ff63c` .. `0x4ff6af` |

## Function Metadata

**Comment:**

script11.cpp:325
DWARF DIE: 63bcda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 RemoveFromResourceManager(CScriptResourceManager * this, Int32 Index, UInt32 Type, CRunningScript * pScriptFreeingThisResource)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff63c
 * Qualified namespace: CScriptResourceManager
 * Class / struct (namespace): CScriptResourceManager
 * Signature: Bool8 RemoveFromResourceManager(CScriptResourceManager * this, Int32 Index, UInt32 Type, CRunningScript * pScriptFreeingThisResource)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: script_resource_struct * | script_resource_struct
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: UInt16 * | UInt16
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: CScriptResourceManager * | CScriptResourceManager
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: int | int
 */

/* script11.cpp:325
   DWARF DIE: 63bcda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 RemoveFromResourceManager(CScriptResourceManager * this, Int32
   Index, UInt32 Type, CRunningScript * pScriptFreeingThisResource) */

Bool8 __thiscall
CScriptResourceManager::RemoveFromResourceManager
          (CScriptResourceManager *this,Int32 Index,UInt32 Type,
          CRunningScript *pScriptFreeingThisResource)

{
  int iVar1;
  int iVar2;
  int iVar3;
  script_resource_struct *psVar4;
  long lVar5;
  UInt16 *pUVar6;
  
                    /* Unresolved local var: UInt32 loop@[???]
                       Unresolved local var: Int32 found_index@[DW_OP_constu: 18446744073709551615;
                       DW_OP_stack_value]
                       Unresolved local var: UInt32
                       number_of_other_scripts_using_this_resource@[DW_OP_constu: 0;
                       DW_OP_stack_value] */
  lVar5 = 0;
  iVar1 = 0;
  pUVar6 = &this->ScriptResources[0].ResourceType;
  iVar2 = -1;
  do {
    iVar3 = iVar2;
    if (((((script_resource_struct *)(pUVar6 + -8))->ResourceIndex == Index) && (*pUVar6 == Type))
       && (iVar3 = (int)lVar5, *(CRunningScript **)(pUVar6 + -4) != pScriptFreeingThisResource)) {
      iVar1 = iVar1 + 1;
      iVar3 = iVar2;
    }
    lVar5 = lVar5 + 1;
    pUVar6 = pUVar6 + 0xc;
    iVar2 = iVar3;
  } while (lVar5 != 0x4b);
  if (iVar3 != -1) {
    psVar4 = this->ScriptResources + iVar3;
    psVar4->ResourceIndex = -1;
    psVar4->ResourceType = 0;
    psVar4->pUsedBy = (CRunningScript *)0x0;
  }
  return iVar1 == 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff63c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ff640` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4ff644` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ff644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000025, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ff648` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 5 | `0x4ff648` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 6 | `0x4ff64c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 7 | `0x4ff64c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4ff64c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4ff64c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4ff64c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4ff64c` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4ff64c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ff64c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 14 | `0x4ff650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 15 | `0x4ff654` | **CBRANCH** | `` | `(ram, 0x4ff674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4ff654` | **COPY** | `(unique, 0x1000009d, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 17 | `0x4ff658` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 18 | `0x4ff65c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 19 | `0x4ff65c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4ff660` | **CBRANCH** | `` | `(ram, 0x4ff674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4ff664` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 22 | `0x4ff664` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4ff664` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x4ff668` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4ff66c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4ff66c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x4ff66c` | **COPY** | `(unique, 0x100000a5, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 28 | `0x4ff670` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x4ff670` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 30 | `0x4ff674` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x4ff674` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4ff674` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000009d, 4), (unique, 0x1000009d, 4), (unique, 0x100000a5...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4ff678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4b, 8)` | Integer inequality comparison (!=) |
| 34 | `0x4ff67c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4ff680` | **CBRANCH** | `` | `(ram, 0x4ff64c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4ff680` | **COPY** | `(unique, 0x100000b1, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 37 | `0x4ff684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 38 | `0x4ff688` | **CBRANCH** | `` | `(ram, 0x4ff6a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4ff694` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4ff694` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4ff694` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000055, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4ff698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 43 | `0x4ff698` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4ff69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 45 | `0x4ff69c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4ff6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x4ff6a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ff6a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x4ff6ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 50 | `0x4ff6ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| psVar4 | (register, 0x4048, 8) | ? | — | 258 | 261 | 3 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 63 | 211 | 148 |
| lVar5 | (register, 0x4050, 8) | ? | — | 63 | 211 | 148 |
| lVar5 | (register, 0x4050, 8) | ? | — | 0 | 211 | 211 |
| Index | (register, 0x4008, 4) | ? | — | 18 | 18 | 0 |
| pUVar6 | (unique, 0x23700, 8) | ? | — | 214 | 257 | 43 |
| pUVar6 | (unique, 0x23700, 8) | ? | — | 214 | 252 | 38 |
| pUVar6 | (register, 0x4058, 8) | ? | — | 26 | 252 | 226 |
| pScriptFreeingThisResource | (register, 0x4018, 8) | ? | — | 45 | 45 | 0 |
| this | (register, 0x4000, 8) | ? | — | 247 | 253 | 6 |
| Type | (register, 0x4010, 4) | ? | — | 32 | 32 | 0 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 58 | 227 | 169 |
| iVar1 | (register, 0x4040, 4) | ? | — | 58 | 227 | 169 |
| iVar1 | (register, 0x4040, 4) | ? | — | 225 | 226 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 119 | 227 | 108 |
| iVar2 | (unique, 0x100000ad, 4) | ? | — | 235 | 266 | 31 |
| iVar2 | (unique, 0x100000b1, 4) | ? | — | 235 | 267 | 32 |
| iVar2 | (register, 0x4048, 4) | ? | — | 235 | 265 | 30 |
| iVar3 | (unique, 0x1000009d, 4) | ? | — | 234 | 262 | 28 |
| iVar3 | (unique, 0x100000a5, 4) | ? | — | 234 | 264 | 30 |
| iVar3 | (unique, 0x100000a9, 4) | ? | — | 234 | 265 | 31 |
| iVar3 | (register, 0x4048, 4) | ? | — | 91 | 267 | 176 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Index | typedef Int32 sdword | 1 |
| pScriptFreeingThisResource | CRunningScript * | 1 |
| this | CScriptResourceManager * | 1 |
| Type | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4050, 8) | 0x4ff64c | SUBPIECE@0x4ff66c, INT_ADD@0x4ff674 |
| pUVar6 | (register, 0x4058, 8) | 0x4ff64c | PTRADD@0x4ff64c, LOAD@0x4ff658, PTRADD@0x4ff664, PTRADD@0x4ff67c |
| iVar1 | (register, 0x4040, 4) | 0x4ff64c | INT_ADD@0x4ff670, MULTIEQUAL@0x4ff674, MULTIEQUAL@0x4ff674, MULTIEQUAL@0x4ff674 |
| iVar1 | (register, 0x4040, 4) | 0x4ff674 | MULTIEQUAL@0x4ff64c, INT_EQUAL@0x4ff6a4 |
| iVar2 | (register, 0x4048, 4) | 0x4ff64c | COPY@0x4ff654, COPY@0x4ff670 |
| iVar3 | (register, 0x4048, 4) | 0x4ff674 | COPY@0x4ff680, INT_NOTEQUAL@0x4ff684, INT_SEXT@0x4ff694 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 56

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff63c | — |
| block_1 | BlockNode | B1 | 0x4ff64c | — |
| block_2 | BlockNode | B2 | 0x4ff658 | — |
| block_3 | BlockNode | B3 | 0x4ff664 | — |
| block_4 | BlockNode | B4 | 0x4ff66c | — |
| block_5 | BlockNode | B5 | 0x4ff674 | — |
| block_6 | BlockNode | B6 | 0x4ff684 | — |
| block_7 | BlockNode | B7 | 0x4ff68c | — |
| block_8 | BlockNode | B8 | 0x4ff6a4 | — |
| stmt_0 | StmtNode | assignment | 0x4ff63c | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff640 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff644 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff644 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000025, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff648 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ff648 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ad, 4) (register, 0x4048, 4) | — | — |
| stmt_12 | StmtNode | load | 0x4ff64c | 6 |
| expr_13 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff64c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff64c | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ff64c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ff64c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (unique, 0x100000ad, 4), (unique, 0x100000b1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ff64c | 11 |
| expr_23 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_24 | StmtNode | assignment | 0x4ff64c | 12 |
| expr_25 | ExprNode | (unique, 0x1000003d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ff64c | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ff650 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4ff654 | 15 |
| expr_31 | ExprNode | None (ram, 0x4ff674, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ff654 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009d, 4) (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | load | 0x4ff658 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ff65c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ff65c | 19 |
| expr_39 | ExprNode | (register, 0x4060, 4) (unique, 0x4a500, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x4ff660 | 20 |
| expr_41 | ExprNode | None (ram, 0x4ff674, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4ff664 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ff664 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_46 | StmtNode | assignment | 0x4ff664 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bd, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ff668 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4018, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4ff66c | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ff66c | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ff66c | 27 |
| expr_55 | ExprNode | (unique, 0x100000a5, 4) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ff670 | 28 |
| expr_57 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ff670 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a9, 4) (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ff674 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ff674 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x4ff674 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (unique, 0x1000009d, 4), (unique, 0x1000009d, 4), (uniq... | — | — |
| stmt_66 | StmtNode | assignment | 0x4ff678 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ff67c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4ff680 | 35 |
| expr_71 | ExprNode | None (ram, 0x4ff64c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ff680 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b1, 4) (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ff684 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4ff688 | 38 |
| expr_77 | ExprNode | None (ram, 0x4ff6a4, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ff694 | 39 |
| expr_79 | ExprNode | (unique, 0x6db00, 8) (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ff694 | 40 |
| expr_81 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ff694 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (unique, 0x10000055, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_84 | StmtNode | store | 0x4ff698 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ff698 | 43 |
| expr_87 | ExprNode | (unique, 0x10000085, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x4ff69c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ff69c | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | store | 0x4ff6a0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ff6a0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ff6a4 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | return | 0x4ff6ac | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ff6ac | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff63c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4ff640 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4ff644 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4ff644 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000025, 8), (const, 0x10, 8) | inferred |
| 4 | 0x4ff648 | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 5 | 0x4ff648 | (unique, 0x100000ad, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000ad, 4) | (register, 0x4048, 4) | inferred |
| 6 | 0x4ff64c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 7 | 0x4ff64c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4ff64c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x4ff64c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 10 | 0x4ff64c | (register, 0x4048, 4) = phi((unique, 0x100000ad, 4), (unique, 0x100000b1, 4)) | (register, 0x4048, 4) | (unique, 0x100000ad, 4), (unique, 0x100000b1, 4) | inferred |
| 11 | 0x4ff64c | (unique, 0x100000b5, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0x100000b5, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 12 | 0x4ff64c | (unique, 0x1000003d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4ff64c | (unique, 0xcb00, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000b5, 8) | inferred |
| 14 | 0x4ff650 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x4ff654 | if ((register, 0x108, 1)) goto (ram, 0x4ff674, 1) |  | (ram, 0x4ff674, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4ff654 | (unique, 0x1000009d, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000009d, 4) | (register, 0x4048, 4) | inferred |
| 17 | 0x4ff658 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 18 | 0x4ff65c | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (register, 0x4010, 4) | inferred |
| 19 | 0x4ff65c | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 20 | 0x4ff660 | if ((register, 0x108, 1)) goto (ram, 0x4ff674, 1) |  | (ram, 0x4ff674, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4ff664 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 22 | 0x4ff664 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 23 | 0x4ff664 | (unique, 0x100000bd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000bd, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x4ff668 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 25 | 0x4ff66c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4ff66c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 27 | 0x4ff66c | (unique, 0x100000a5, 4) = copy((register, 0x4050, 4)) | (unique, 0x100000a5, 4) | (register, 0x4050, 4) | inferred |
| 28 | 0x4ff670 | (unique, 0x34700, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 29 | 0x4ff670 | (unique, 0x100000a9, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000a9, 4) | (register, 0x4048, 4) | inferred |
| 30 | 0x4ff674 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 31 | 0x4ff674 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 32 | 0x4ff674 | (register, 0x4048, 4) = phi((unique, 0x1000009d, 4), (unique, 0x1000009d, 4), (unique, 0x100000a5, 4), (unique, 0x100000a9, 4)) | (register, 0x4048, 4) | (unique, 0x1000009d, 4), (unique, 0x1000009d, 4), (unique, 0x100000... | inferred |
| 33 | 0x4ff678 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4b, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4b, 8) | inferred |
| 34 | 0x4ff67c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 35 | 0x4ff680 | if ((register, 0x108, 1)) goto (ram, 0x4ff64c, 1) |  | (ram, 0x4ff64c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4ff680 | (unique, 0x100000b1, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000b1, 4) | (register, 0x4048, 4) | inferred |
| 37 | 0x4ff684 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xffffffff, 4) | inferred |
| 38 | 0x4ff688 | if ((register, 0x108, 1)) goto (ram, 0x4ff6a4, 1) |  | (ram, 0x4ff6a4, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4ff694 | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 40 | 0x4ff694 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4ff694 | (register, 0x4048, 8) = ptradd((unique, 0x10000055, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x10000055, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 42 | 0x4ff698 | *((unique, 0x10000085, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0xffffffff, 4) | exact |
| 43 | 0x4ff698 | (unique, 0x10000085, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4ff69c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 45 | 0x4ff69c | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 46 | 0x4ff6a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x4ff6a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4ff6a4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 49 | 0x4ff6ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 50 | 0x4ff6ac | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff63c\n0x4ff648"]
    BB1["Block 1\n0x4ff64c\n0x4ff654"]
    BB2["Block 2\n0x4ff658\n0x4ff660"]
    BB3["Block 3\n0x4ff664\n0x4ff66c"]
    BB4["Block 4\n0x4ff66c\n0x4ff670"]
    BB5["Block 5\n0x4ff674\n0x4ff680"]
    BB6["Block 6\n0x4ff684\n0x4ff688"]
    BB7["Block 7\n0x4ff68c\n0x4ff6a0"]
    BB8["Block 8\n0x4ff6a4\n0x4ff6ac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff63c | 0x4ff648 | 0 | 1 |
| 1 | 0x4ff64c | 0x4ff654 | 2 | 2 |
| 2 | 0x4ff658 | 0x4ff660 | 1 | 2 |
| 3 | 0x4ff664 | 0x4ff66c | 1 | 2 |
| 4 | 0x4ff66c | 0x4ff670 | 1 | 1 |
| 5 | 0x4ff674 | 0x4ff680 | 4 | 2 |
| 6 | 0x4ff684 | 0x4ff688 | 1 | 2 |
| 7 | 0x4ff68c | 0x4ff6a0 | 1 | 1 |
| 8 | 0x4ff6a4 | 0x4ff6ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff63c\n0x4ff64b"]
    BB1["Block 1\n0x4ff64c\n0x4ff657"]
    BB2["Block 2\n0x4ff658\n0x4ff663"]
    BB3["Block 3\n0x4ff664\n0x4ff673"]
    BB4["Block 4\n0x4ff674\n0x4ff683"]
    BB5["Block 5\n0x4ff684\n0x4ff68b"]
    BB6["Block 6\n0x4ff68c\n0x4ff6a3"]
    BB7["Block 7\n0x4ff6a4\n0x4ff6af"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff63c | 0x4ff64b | 4 |
| 1 | 0x4ff64c | 0x4ff657 | 3 |
| 2 | 0x4ff658 | 0x4ff663 | 3 |
| 3 | 0x4ff664 | 0x4ff673 | 4 |
| 4 | 0x4ff674 | 0x4ff683 | 4 |
| 5 | 0x4ff684 | 0x4ff68b | 2 |
| 6 | 0x4ff68c | 0x4ff6a3 | 6 |
| 7 | 0x4ff6a4 | 0x4ff6af | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Index | typedef Int32 sdword |
| parameter | pScriptFreeingThisResource | CRunningScript * |
| parameter | this | CScriptResourceManager * |
| parameter | Type | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000085, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveFromResourceManager["RemoveFromResourceManager"]
    RemoveFromResourceManager_caller["RemoveFromResourceManager"]
    RemoveFromResourceManager_caller --> RemoveFromResourceManager
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveFromResourceManager` | `CScriptResourceManager` | `0x32caf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947628` | — | — | DATA | No | Yes |
| `0x32cafc` | CScriptResourceManager::RemoveFromResourceManager | CScriptResourceManager | COMPUTED_CALL | Yes | Yes |
| `0x872c78` | — | — | INDIRECTION | No | Yes |
| `0x8b9458` | — | — | DATA | No | Yes |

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

