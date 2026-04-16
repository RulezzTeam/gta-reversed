# Function: `DeleteRwObject`

> **Qualified Name:** `CAtomicModelInfo::DeleteRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ab78` |
| **Signature** | `void DeleteRwObject(CAtomicModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAtomicModelInfo` |
| **Class** | `CAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x55ab78` .. `0x55ac13` |

## Function Metadata

**Comment:**

AtomicModelInfo.cpp:168
DWARF DIE: 7f3ae8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteRwObject(CAtomicModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55ab78
 * Qualified namespace: CAtomicModelInfo
 * Class / struct (namespace): CAtomicModelInfo
 * Signature: void DeleteRwObject(CAtomicModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RemoveTexDictionaryRef @ 0x31ee40 | CBaseModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * TYPE: RwFrame * | RwFrame
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: int | int
 * TYPE: CAtomicModelInfo * | CAtomicModelInfo
 * TYPE: uint | uint
 */

/* AtomicModelInfo.cpp:168
   DWARF DIE: 7f3ae8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteRwObject(CAtomicModelInfo * this) */

void __thiscall CAtomicModelInfo::DeleteRwObject(CAtomicModelInfo *this)

{
  uint uVar1;
  int index;
  RpAtomic *atomic;
  char cVar2;
  undefined4 *puVar3;
  RwFrame *frame;
  
  atomic = (RpAtomic *)(this->super_CBaseModelInfo).m_pRwObject;
  if (atomic != (RpAtomic *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Begin: inline uint32 RpGeometryGetNum2dEffects(RpGeometry * pGeom) */
    puVar3 = *(undefined4 **)
              ((long)atomic->geometry->texCoords + (long)g2dEffectPluginOffset + -0x48);
    cVar2 = '\0';
    if (puVar3 != (undefined4 *)0x0) {
      cVar2 = (char)*puVar3;
    }
    (this->super_CBaseModelInfo).m_num2dEffects =
         (this->super_CBaseModelInfo).m_num2dEffects - cVar2;
    frame = (atomic->object).object.parent;
    RpAtomicDestroy(atomic);
    RwFrameDestroy(frame);
    (this->super_CBaseModelInfo).m_pRwObject = (RwObject *)0x0;
    CBaseModelInfo::RemoveTexDictionaryRef(&this->super_CBaseModelInfo);
    uVar1 = (*(this->super_CBaseModelInfo)._vptr_CBaseModelInfo[0xf])(this);
    if ((ulong)uVar1 != 0xffffffffffffffff) {
      index = (*(this->super_CBaseModelInfo)._vptr_CBaseModelInfo[0xf])(this);
      CAnimManager::RemoveAnimBlockRef(index);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ab88` | **LOAD** | `(unique, 0x10000121, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55ab88` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55ab88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55ab88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 4 | `0x55ab8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x55ab8c` | **CBRANCH** | `` | `(ram, 0x55ac08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55ab94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x55ab94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55ab9c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdc0a00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x55aba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x55aba0` | **INT_ADD** | `(unique, 0x10000061, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 11 | `0x55aba0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55aba0` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (unique, 0x10000061, 8)` | Integer addition |
| 13 | `0x55aba0` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 14 | `0x55aba0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 15 | `0x55aba4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x55aba4` | **CBRANCH** | `` | `(ram, 0x55abac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55aba4` | **COPY** | `(unique, 0x10000041, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x55aba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 19 | `0x55aba8` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x55abac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x55abac` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000041, 1), (unique, 0x48f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x55abac` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55abac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000079, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55abb0` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1)` | Integer subtraction |
| 25 | `0x55abb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 26 | `0x55abb4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x55abb4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55abb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000089, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x55abb8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x55abb8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x55abb8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x55abb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55abbc` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x55abbc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x55abc4` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a0, 8)` | Direct function call |
| 36 | `0x55abc4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x55abcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x55abcc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x55abcc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x55abcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x55abd0` | **CALL** | `` | `(ram, 0x31ee40, 8), (unique, 0x10000139, 8)` | Direct function call |
| 42 | `0x55abd0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x55abd0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x55abd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 45 | `0x55abd4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x55abd4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x55abdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x55abdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x55abe0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x55abe0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x55abe0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x55abe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 53 | `0x55abe8` | **CBRANCH** | `` | `(ram, 0x55ac08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x55abec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 55 | `0x55abec` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x55abec` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55abf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x55abf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x55abf8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x55abf8` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x55ac04` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 62 | `0x55ac04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x55ac04` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x55ac04` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |
| 65 | `0x55ac08` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x55ac10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x55ac10` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x40a0, 8) | ? | — | 51 | 56 | 5 |
| puVar3 | (register, 0x4040, 8) | ? | — | 36 | 40 | 4 |
| cVar2 | (unique, 0x48f00, 1) | ? | — | 313 | 314 | 1 |
| cVar2 | (unique, 0x10000041, 1) | ? | — | 312 | 314 | 2 |
| cVar2 | (register, 0x4040, 1) | ? | — | 45 | 314 | 269 |
| atomic | (register, 0x4000, 8) | ? | — | 22 | 342 | 320 |
| index | (register, 0x4000, 4) | ? | — | 89 | 103 | 14 |
| this | (register, 0x4000, 8) | ? | — | 70 | 345 | 275 |
| uVar1 | (register, 0x4000, 4) | ? | — | 70 | 228 | 158 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAtomicModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (register, 0x4040, 1) | 0x55abac | INT_SUB@0x55abb0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 29

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55ab78 | — |
| block_1 | BlockNode | B1 | 0x55ab90 | — |
| block_2 | BlockNode | B2 | 0x55aba8 | — |
| block_3 | BlockNode | B3 | 0x55abac | — |
| block_4 | BlockNode | B4 | 0x55ac08 | — |
| block_5 | BlockNode | B5 | 0x55abec | — |
| stmt_0 | StmtNode | load | 0x55ab88 | 0 |
| expr_1 | ExprNode | (unique, 0x10000121, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55ab88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55ab88 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55ab88 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000121, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55ab8c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x55ab8c | 5 |
| expr_11 | ExprNode | None (ram, 0x55ac08, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x55ab94 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55ab94 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55ab9c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (ram, 0xdc0a00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x55aba0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55aba0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000061, 8) (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55aba0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55aba0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (unique, 0x10000061, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55aba0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000069, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55aba0 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000131, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55aba4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x55aba4 | 16 |
| expr_33 | ExprNode | None (ram, 0x55abac, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x55aba4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000041, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | load | 0x55aba8 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55aba8 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x55abac | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55abac | 21 |
| expr_43 | ExprNode | (register, 0x4040, 1) (unique, 0x10000041, 1), (unique, 0x48f00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55abac | 22 |
| expr_45 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55abac | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000079, 8), (const, 0x27, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55abb0 | 24 |
| expr_49 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (register, 0x4040, 1) | — | — |
| stmt_50 | StmtNode | store | 0x55abb4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x55abb4 | 26 |
| expr_53 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x31, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x55abb4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55abb4 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000089, 8), (const, 0x27, 8) | — | — |
| stmt_58 | StmtNode | load | 0x55abb8 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55abb8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55abb8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55abb8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x55abbc | 33 |
| expr_67 | ExprNode | None (ram, 0x319600, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55abbc | 34 |
| expr_69 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x35, 4) | — | — |
| stmt_70 | StmtNode | call | 0x55abc4 | 35 |
| expr_71 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55abc4 | 36 |
| expr_73 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x38, 4) | — | — |
| stmt_74 | StmtNode | store | 0x55abcc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55abcc | 38 |
| expr_77 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x3c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x55abcc | 39 |
| expr_79 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55abcc | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | call | 0x55abd0 | 41 |
| expr_83 | ExprNode | None (ram, 0x31ee40, 8), (unique, 0x10000139, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55abd0 | 42 |
| expr_85 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x3e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x55abd0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | load | 0x55abd4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55abd4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x55abd4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x55abdc | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x55abdc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x55abe0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55abe0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x55abe0 | 51 |
| expr_103 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x46, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x55abe4 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x55abe8 | 53 |
| expr_107 | ExprNode | None (ram, 0x55ac08, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x55abec | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55abec | 55 |
| expr_111 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55abec | 56 |
| expr_113 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x55abf4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55abf4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x55abf8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55abf8 | 60 |
| expr_121 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x59, 4) | — | — |
| stmt_122 | StmtNode | call | 0x55ac04 | 61 |
| expr_123 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | return | 0x55ac04 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55ac04 | 63 |
| expr_127 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x67, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x55ac04 | 64 |
| expr_129 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x55ac08 | 65 |
| expr_131 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_132 | StmtNode | return | 0x55ac10 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55ac10 | 67 |
| expr_135 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55ab88 | (unique, 0x10000121, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000121, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55ab88 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55ab88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8), (const, 0x40, 8) | inferred |
| 3 | 0x55ab88 | (register, 0x4000, 8) = cast((unique, 0x10000121, 8)) | (register, 0x4000, 8) | (unique, 0x10000121, 8) | inferred |
| 4 | 0x55ab8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55ab8c | if ((unique, 0x31600, 1)) goto (ram, 0x55ac08, 1) |  | (ram, 0x55ac08, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x55ab94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x55ab94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x55ab9c | (register, 0x4048, 8) = int_sext((ram, 0xdc0a00, 4)) | (register, 0x4048, 8) | (ram, 0xdc0a00, 4) | inferred |
| 9 | 0x55aba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x55aba0 | (unique, 0x10000061, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000061, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 11 | 0x55aba0 | (unique, 0x10000069, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 12 | 0x55aba0 | (unique, 0x10000131, 8) = (unique, 0x10000129, 8) + (unique, 0x10000061, 8) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (unique, 0x10000061, 8) | exact |
| 13 | 0x55aba0 | (unique, 0x10000129, 8) = cast((unique, 0x10000069, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000069, 8) | inferred |
| 14 | 0x55aba0 | (unique, 0xe300, 8) = cast((unique, 0x10000131, 8)) | (unique, 0xe300, 8) | (unique, 0x10000131, 8) | inferred |
| 15 | 0x55aba4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x55aba4 | if ((unique, 0x31600, 1)) goto (ram, 0x55abac, 1) |  | (ram, 0x55abac, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x55aba4 | (unique, 0x10000041, 1) = copy((const, 0x0, 1)) | (unique, 0x10000041, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x55aba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 19 | 0x55aba8 | (unique, 0x48f00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x48f00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x55abac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x55abac | (register, 0x4040, 1) = phi((unique, 0x10000041, 1), (unique, 0x48f00, 1)) | (register, 0x4040, 1) | (unique, 0x10000041, 1), (unique, 0x48f00, 1) | inferred |
| 22 | 0x55abac | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x55abac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000079, 8), (const, 0x27, 8) | inferred |
| 24 | 0x55abb0 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) - (register, 0x4040, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1) | exact |
| 25 | 0x55abb4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 26 | 0x55abb4 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x31, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x31, 4) | inferred |
| 27 | 0x55abb4 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x55abb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000089, 8), (const, 0x27, 8) | inferred |
| 29 | 0x55abb8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x55abb8 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x55abb8 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 32 | 0x55abb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x8, 8) | inferred |
| 33 | 0x55abbc | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x55abbc | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x35, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x35, 4) | inferred |
| 35 | 0x55abc4 | (ram, 0x31ade0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a0, 8) | inferred |
| 36 | 0x55abc4 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x38, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x38, 4) | inferred |
| 37 | 0x55abcc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x55abcc | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x3c, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x3c, 4) | inferred |
| 39 | 0x55abcc | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x55abcc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8), (const, 0x40, 8) | inferred |
| 41 | 0x55abd0 | (ram, 0x31ee40, 8)((unique, 0x10000139, 8)) |  | (ram, 0x31ee40, 8), (unique, 0x10000139, 8) | inferred |
| 42 | 0x55abd0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x3e, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x3e, 4) | inferred |
| 43 | 0x55abd0 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x55abd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 45 | 0x55abd4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x55abd4 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 47 | 0x55abdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x55abdc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 49 | 0x55abe0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x55abe0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 51 | 0x55abe0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x46, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x46, 4) | inferred |
| 52 | 0x55abe4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 53 | 0x55abe8 | if ((register, 0x108, 1)) goto (ram, 0x55ac08, 1) |  | (ram, 0x55ac08, 1), (register, 0x108, 1) | inferred |
| 54 | 0x55abec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 55 | 0x55abec | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x55abec | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 57 | 0x55abf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x55abf4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 59 | 0x55abf8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x55abf8 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x59, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x59, 4) | inferred |
| 61 | 0x55ac04 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 62 | 0x55ac04 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x55ac04 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x67, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x67, 4) | inferred |
| 64 | 0x55ac04 | (ram, 0xdc0a00, 4) = copy((ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4) | inferred |
| 65 | 0x55ac08 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 66 | 0x55ac10 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x55ac10 | (ram, 0xdc0a00, 4) = copy((ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x55ab78\n0x55ab8c"]
    BB1["Block 1\n0x55ab90\n0x55aba4"]
    BB2["Block 2\n0x55aba8\n0x55aba8"]
    BB3["Block 3\n0x55abac\n0x55abe8"]
    BB4["Block 4\n0x55ac08\n0x55ac10"]
    BB5["Block 5\n0x55abec\n0x55ac04"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ab78 | 0x55ab8c | 0 | 2 |
| 1 | 0x55ab90 | 0x55aba4 | 1 | 2 |
| 2 | 0x55aba8 | 0x55aba8 | 1 | 1 |
| 3 | 0x55abac | 0x55abe8 | 2 | 2 |
| 4 | 0x55ac08 | 0x55ac10 | 2 | 0 |
| 5 | 0x55abec | 0x55ac04 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x55ab78\n0x55ab8f"]
    BB1["Block 1\n0x55ab90\n0x55aba7"]
    BB2["Block 2\n0x55aba8\n0x55abab"]
    BB3["Block 3\n0x55abac\n0x55abeb"]
    BB4["Block 4\n0x55abec\n0x55ac07"]
    BB5["Block 5\n0x55ac08\n0x55ac13"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55ab78 | 0x55ab8f | 6 |
| 1 | 0x55ab90 | 0x55aba7 | 6 |
| 2 | 0x55aba8 | 0x55abab | 1 |
| 3 | 0x55abac | 0x55abeb | 16 |
| 4 | 0x55abec | 0x55ac07 | 7 |
| 5 | 0x55ac08 | 0x55ac13 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ee40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObject["DeleteRwObject"]
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> DeleteRwObject
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    DeleteRwObject -->|"call"| RpAtomicDestroy_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    DeleteRwObject -->|"call"| RwFrameDestroy_callee
    RemoveTexDictionaryRef_callee["RemoveTexDictionaryRef"]
    DeleteRwObject -->|"call"| RemoveTexDictionaryRef_callee
    None_callee[""]
    DeleteRwObject --->|"indirect"| None_callee
    None_callee[""]
    DeleteRwObject --->|"indirect"| None_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    DeleteRwObject -->|"call"| RemoveAnimBlockRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteRwObject` | `CDamageAtomicModelInfo` | `0x55b334` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x55abbc` | No | Yes | RpAtomicDestroy |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x55abc4` | No | Yes | RwFrameDestroy |
| `RemoveTexDictionaryRef` | `CBaseModelInfo` | `0x31ee40` | `0x55abd0` | No | Yes | RemoveTexDictionaryRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55abe0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55abf8` | Yes | No |  |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x55ac04` | No | Yes | RemoveAnimBlockRef |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875468` | — | — | INDIRECTION | No | Yes |
| `0x8c30f0` | — | — | DATA | No | Yes |
| `0x55b36c` | CDamageAtomicModelInfo::DeleteRwObject | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x92f190` | — | — | DATA | No | Yes |
| `0x92f228` | — | — | DATA | No | Yes |
| `0x92f2c0` | — | — | DATA | No | Yes |
| `0x92ef30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAtomicModelInfo::DeleteRwObject | CAtomicModelInfo | WRITE | Yes | Yes |

## Class Context: `CAtomicModelInfo`

```mermaid
classDiagram
    class CAtomicModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        SetupVehicleUpgradeFlags()
        Init()
        virtual SetAtomic()
        virtual Init()
        virtual DeleteRwObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eed8`
