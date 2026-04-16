# Function: `RemoveScriptTextureDictionary`

> **Qualified Name:** `CTheScripts::RemoveScriptTextureDictionary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0994` |
| **Signature** | `void RemoveScriptTextureDictionary(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x4f0994` .. `0x4f0a07` |

## Function Metadata

**Comment:**

script.cpp:2965
DWARF DIE: 60203c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f0994
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveScriptTextureDictionary(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Delete @ 0x32cd50 | CSprite2d
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: RemoveTxd @ 0x330c10 | CTxdStore
 * TYPE: uint | uint
 * TYPE: long | long
 */

/* script.cpp:2965
   DWARF DIE: 60203c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::RemoveScriptTextureDictionary(void)

{
  uint index;
  long lVar1;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: Int32 txdIndex@[???] */
  lVar1 = 0;
  do {
    CSprite2d::Delete((CSprite2d *)((long)&ScriptSprites[0].mpTexture + lVar1));
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x400);
  index = CTxdStore::FindTxdSlot("script");
                    /* Begin: inline RwTexDictionary * GetTxd(int32 index) */
                    /* Begin: inline ReturnType * GetSlot(CPool<TxdDef,_TxdDef> * this, int32 index)
                        */
  if ((index != 0xffffffff) &&
     (*(long *)(*CTxdStore::ms_pTxdPool->m_aStorage +
               (-(ulong)(index >> 0x1f) & 0xffffffc000000000 | (ulong)index << 6)) != 0)) {
    CTxdStore::RemoveTxd(index);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f09a8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f09ac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4f09ac` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4f09ac` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xafe848, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f09ac` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f09ac` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (register, 0x4098, 8)` | Integer addition |
| 6 | `0x4f09ac` | **CAST** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 7 | `0x4f09ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 8 | `0x4f09b0` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x24100, 8)` | Direct function call |
| 9 | `0x4f09b0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4f09b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 11 | `0x4f09b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x400, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4f09bc` | **CBRANCH** | `` | `(ram, 0x4f09ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4f09c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000045, 8)` | Direct function call |
| 14 | `0x4f09c8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4f09c8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4f09c8` | **COPY** | `(unique, 0x10000045, 8)` | `(const, 0x8418b8, 8)` | Direct copy/assignment of a value |
| 17 | `0x4f09cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 18 | `0x4f09d0` | **CBRANCH** | `` | `(ram, 0x4f09fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4f09dc` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Left bit shift |
| 20 | `0x4f09dc` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000002f, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4f09dc` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 22 | `0x4f09dc` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffc000000000, 8)` | Bitwise AND |
| 23 | `0x4f09dc` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 24 | `0x4f09dc` | **INT_RIGHT** | `(unique, 0x1000002f, 4)` | `(register, 0x4000, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 25 | `0x4f09e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 26 | `0x4f09e4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4f09e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 28 | `0x4f09e8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4f09e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006d, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4f09e8` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 31 | `0x4f09ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4f09ec` | **CBRANCH** | `` | `(ram, 0x4f09fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4f09f8` | **CALL** | `` | `(ram, 0x330c10, 8), (register, 0x4000, 4)` | Direct function call |
| 34 | `0x4f09f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x4f09f8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4f09f8` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 37 | `0x4f0a04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x4f0a04` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 60 | 227 | 167 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 35 | 222 | 187 |
| lVar1 | (register, 0x4098, 8) | ? | — | 35 | 257 | 222 |
| lVar1 | (register, 0x4098, 8) | ? | — | 22 | 222 | 200 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x4f09ac | INT_ADD@0x4f09ac, INT_ADD@0x4f09b4 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f0994 | — |
| block_1 | BlockNode | B1 | 0x4f09ac | — |
| block_2 | BlockNode | B2 | 0x4f09c0 | — |
| block_3 | BlockNode | B3 | 0x4f09d4 | — |
| block_4 | BlockNode | B4 | 0x4f09fc | — |
| block_5 | BlockNode | B5 | 0x4f09f0 | — |
| stmt_0 | StmtNode | assignment | 0x4f09a8 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f09ac | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f09ac | 2 |
| expr_5 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f09ac | 3 |
| expr_7 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xafe848, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f09ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f09ac | 5 |
| expr_11 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f09ac | 6 |
| expr_13 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000055, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f09ac | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000085, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4f09b0 | 8 |
| expr_17 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f09b0 | 9 |
| expr_19 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f09b4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f09b8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x400, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4f09bc | 12 |
| expr_25 | ExprNode | None (ram, 0x4f09ac, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x4f09c8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000045, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f09c8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f09c8 | 15 |
| expr_31 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f09c8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000045, 8) (const, 0x8418b8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f09cc | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4f09d0 | 18 |
| expr_37 | ExprNode | None (ram, 0x4f09fc, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f09dc | 19 |
| expr_39 | ExprNode | (unique, 0x67500, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f09dc | 20 |
| expr_41 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000002f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f09dc | 21 |
| expr_43 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f09dc | 22 |
| expr_45 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffc000000000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f09dc | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f09dc | 24 |
| expr_49 | ExprNode | (unique, 0x1000002f, 4) (register, 0x4000, 4), (const, 0x1f, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4f09e4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f09e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000065, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4f09e8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f09e8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f09e8 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006d, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x4f09e8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008d, 8) (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f09ec | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4f09ec | 32 |
| expr_65 | ExprNode | None (ram, 0x4f09fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x4f09f8 | 33 |
| expr_67 | ExprNode | None (ram, 0x330c10, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | return | 0x4f09f8 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f09f8 | 35 |
| expr_71 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x72, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f09f8 | 36 |
| expr_73 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |
| stmt_74 | StmtNode | return | 0x4f0a04 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f0a04 | 38 |
| expr_77 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f09a8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4f09ac | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4f09ac | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 3 | 0x4f09ac | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xafe848, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xafe848, 8) | inferred |
| 4 | 0x4f09ac | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4f09ac | (unique, 0x10000085, 8) = (unique, 0x1000007d, 8) + (register, 0x4098, 8) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (register, 0x4098, 8) | exact |
| 6 | 0x4f09ac | (unique, 0x1000007d, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000055, 8) | inferred |
| 7 | 0x4f09ac | (unique, 0x24100, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x24100, 8) | (unique, 0x10000085, 8) | inferred |
| 8 | 0x4f09b0 | (ram, 0x32cd50, 8)((unique, 0x24100, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x24100, 8) | inferred |
| 9 | 0x4f09b0 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1f, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1f, 4) | inferred |
| 10 | 0x4f09b4 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | exact |
| 11 | 0x4f09b8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x400, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x400, 8) | inferred |
| 12 | 0x4f09bc | if ((register, 0x108, 1)) goto (ram, 0x4f09ac, 1) |  | (ram, 0x4f09ac, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4f09c8 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000045, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000045, 8) | inferred |
| 14 | 0x4f09c8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x4f09c8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3c, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3c, 4) | inferred |
| 16 | 0x4f09c8 | (unique, 0x10000045, 8) = copy((const, 0x8418b8, 8)) | (unique, 0x10000045, 8) | (const, 0x8418b8, 8) | inferred |
| 17 | 0x4f09cc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 18 | 0x4f09d0 | if ((register, 0x108, 1)) goto (ram, 0x4f09fc, 1) |  | (ram, 0x4f09fc, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4f09dc | (unique, 0x67500, 8) = int_left((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x67500, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 20 | 0x4f09dc | (unique, 0x67600, 8) = int_zext((unique, 0x1000002f, 4)) | (unique, 0x67600, 8) | (unique, 0x1000002f, 4) | inferred |
| 21 | 0x4f09dc | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 22 | 0x4f09dc | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffc000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffc000000000, 8) | inferred |
| 23 | 0x4f09dc | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 24 | 0x4f09dc | (unique, 0x1000002f, 4) = int_right((register, 0x4000, 4), (const, 0x1f, 8)) | (unique, 0x1000002f, 4) | (register, 0x4000, 4), (const, 0x1f, 8) | inferred |
| 25 | 0x4f09e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 26 | 0x4f09e4 | (unique, 0x10000065, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4f09e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 28 | 0x4f09e8 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4f09e8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006d, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006d, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 30 | 0x4f09e8 | (unique, 0x1000008d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000008d, 8) | (unique, 0xe300, 8) | inferred |
| 31 | 0x4f09ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4f09ec | if ((unique, 0x31600, 1)) goto (ram, 0x4f09fc, 1) |  | (ram, 0x4f09fc, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4f09f8 | (ram, 0x330c10, 8)((register, 0x4000, 4)) |  | (ram, 0x330c10, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x4f09f8 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x4f09f8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x72, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x72, 4) | inferred |
| 36 | 0x4f09f8 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |
| 37 | 0x4f0a04 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x4f0a04 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0994\n0x4f09a8"]
    BB1["Block 1\n0x4f09ac\n0x4f09bc"]
    BB2["Block 2\n0x4f09c0\n0x4f09d0"]
    BB3["Block 3\n0x4f09d4\n0x4f09ec"]
    BB4["Block 4\n0x4f09fc\n0x4f0a04"]
    BB5["Block 5\n0x4f09f0\n0x4f09f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0994 | 0x4f09a8 | 0 | 1 |
| 1 | 0x4f09ac | 0x4f09bc | 2 | 2 |
| 2 | 0x4f09c0 | 0x4f09d0 | 1 | 2 |
| 3 | 0x4f09d4 | 0x4f09ec | 1 | 2 |
| 4 | 0x4f09fc | 0x4f0a04 | 2 | 0 |
| 5 | 0x4f09f0 | 0x4f09f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0994\n0x4f09ab"]
    BB1["Block 1\n0x4f09ac\n0x4f09bf"]
    BB2["Block 2\n0x4f09c0\n0x4f09d3"]
    BB3["Block 3\n0x4f09d4\n0x4f09ef"]
    BB4["Block 4\n0x4f09f0\n0x4f09fb"]
    BB5["Block 5\n0x4f09fc\n0x4f0a07"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f0994 | 0x4f09ab | 6 |
| 1 | 0x4f09ac | 0x4f09bf | 5 |
| 2 | 0x4f09c0 | 0x4f09d3 | 5 |
| 3 | 0x4f09d4 | 0x4f09ef | 7 |
| 4 | 0x4f09f0 | 0x4f09fb | 3 |
| 5 | 0x4f09fc | 0x4f0a07 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x330c10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveScriptTextureDictionary["RemoveScriptTextureDictionary"]
    RemoveScriptTextureDictionary_caller["RemoveScriptTextureDictionary"]
    RemoveScriptTextureDictionary_caller --> RemoveScriptTextureDictionary
    Delete_callee["Delete"]
    RemoveScriptTextureDictionary -->|"call"| Delete_callee
    FindTxdSlot_callee["FindTxdSlot"]
    RemoveScriptTextureDictionary -->|"call"| FindTxdSlot_callee
    RemoveTxd_callee["RemoveTxd"]
    RemoveScriptTextureDictionary -->|"call"| RemoveTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveScriptTextureDictionary` | `CTheScripts` | `0x32bc20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x4f09b0` | No | Yes | Delete |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x4f09c8` | No | Yes | FindTxdSlot |
| `RemoveTxd` | `CTxdStore` | `0x330c10` | `0x4f09f8` | No | Yes | RemoveTxd |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ec0` | — | — | DATA | No | Yes |
| `0x32bc2c` | CTheScripts::RemoveScriptTextureDictionary | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x8728b8` | — | — | INDIRECTION | No | Yes |
| `0x8b8540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTheScripts::RemoveScriptTextureDictionary | CTheScripts | WRITE | Yes | Yes |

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

