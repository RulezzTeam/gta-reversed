# Function: `Setup`

> **Qualified Name:** `InteriorGroup_c::Setup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631218` |
| **Signature** | `void Setup(InteriorGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x631218` .. `0x63130b` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:506
DWARF DIE: b49c79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Setup(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x631218
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void Setup(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ContainsInteriorType @ 0x63130c | InteriorGroup_c
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: uint | uint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: byte | byte
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:506
   DWARF DIE: b49c79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Setup(InteriorGroup_c * this) */

void __thiscall InteriorGroup_c::Setup(InteriorGroup_c *this)

{
  bool8 bVar1;
  byte bVar2;
  uint index;
  
  bVar2 = ContainsInteriorType(this,2);
  index = (uint)bVar2;
  if (bVar2 == 0) {
    bVar2 = ContainsInteriorType(this,0);
    if ((bVar2 == 0) && (bVar2 = ContainsInteriorType(this,6), bVar2 == 0)) {
      bVar2 = ContainsInteriorType(this,1);
      index = (uint)bVar2;
      bVar2 = 2;
      if (index == 0) {
        bVar2 = 0xff;
      }
    }
    else {
      index = (uint)bVar2;
      bVar2 = 1;
    }
    this->m_groupType = bVar2;
    bVar1 = this->m_animsReferenced;
  }
  else {
    bVar2 = 0;
    this->m_groupType = '\0';
                    /* Begin: inline void ReferenceAnims(InteriorGroup_c * this) */
    bVar1 = this->m_animsReferenced;
  }
  if (bVar1 == '\0') {
    if (bVar2 < 3) {
      index = CAnimManager::GetAnimationBlockIndex((&PTR_DAT_00930190)[(char)bVar2]);
    }
    if (CAnimManager::ms_aAnimBlocks[(int)index].m_loaded != true) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      CStreaming::RequestModel(index + 0x63e7,8);
      return;
    }
    CAnimManager::AddAnimBlockRef(index);
    this->m_animsReferenced = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63122c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x63130c, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 1 | `0x63122c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x631234` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x631234` | **CBRANCH** | `` | `(ram, 0x63124c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x631238` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x63123c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x63123c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x631240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x631240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x172, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x631254` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x63130c, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 10 | `0x631254` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x63125c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x63125c` | **CBRANCH** | `` | `(ram, 0x631274, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x631268` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x63130c, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 14 | `0x631270` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x631270` | **CBRANCH** | `` | `(ram, 0x6312f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x631274` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x631274` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x631278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 19 | `0x631278` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x631278` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x631278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x63127c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x63127c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x172, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x631280` | **INT_EQUAL** | `(unique, 0x100000aa, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x631280` | **CBRANCH** | `` | `(ram, 0x6312cc, 1), (unique, 0x100000aa, 1)` | Conditional branch based on boolean condition |
| 26 | `0x631280` | **MULTIEQUAL** | `(unique, 0x100000ab, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x631280` | **MULTIEQUAL** | `(unique, 0x100000af, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x631280` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x63128c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000af, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 30 | `0x63128c` | **CBRANCH** | `` | `(ram, 0x6312a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x631294` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000b1, 1)` | Sign-extend integer to a larger bit-width |
| 32 | `0x631294` | **CAST** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000af, 1)` | Type cast without changing bit representation |
| 33 | `0x63129c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x63129c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x930190, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63129c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6312a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x6312a4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100000ab, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6312ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000b2, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x6312ac` | **CAST** | `(unique, 0x100000b2, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 40 | `0x6312b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x6312b4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6312b4` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6312b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6312b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 45 | `0x6312bc` | **CBRANCH** | `` | `(ram, 0x6312d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6312c0` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 47 | `0x6312c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 48 | `0x6312c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x172, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6312d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x6312e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 51 | `0x6312ec` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 52 | `0x6312ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x6312f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x63130c, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 54 | `0x6312f8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x6312fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x631304` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x631304` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 58 | `0x631304` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (unique, 0x100000ab, 4) | ? | — | 485 | 561 | 76 |
| index | (register, 0x4000, 4) | ? | — | 96 | 566 | 470 |
| index | (register, 0x4000, 4) | ? | — | 67 | 485 | 418 |
| index | (register, 0x4000, 4) | ? | — | 487 | 561 | 74 |
| index | (register, 0x4000, 4) | ? | — | 388 | 487 | 99 |
| index | (register, 0x4000, 4) | ? | — | 166 | 487 | 321 |
| index | (register, 0x4000, 4) | ? | — | 386 | 561 | 175 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 158 | 563 | 405 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 156 | 563 | 407 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 31 | 563 | 532 |
| bVar2 | (unique, 0x3cc00, 1) | ? | — | 538 | 543 | 5 |
| bVar2 | (unique, 0x100000af, 1) | ? | — | 49 | 565 | 516 |
| bVar2 | (register, 0x4000, 1) | ? | — | 19 | 386 | 367 |
| bVar2 | (register, 0x4000, 1) | ? | — | 388 | 500 | 112 |
| bVar2 | (register, 0x4000, 1) | ? | — | 136 | 500 | 364 |
| bVar2 | (register, 0x4000, 1) | ? | — | 146 | 500 | 354 |
| bVar2 | (register, 0x4000, 1) | ? | — | 163 | 190 | 27 |
| bVar2 | (register, 0x4040, 1) | ? | — | 154 | 562 | 408 |
| bVar2 | (register, 0x4040, 1) | ? | — | 538 | 545 | 7 |
| bVar2 | (register, 0x4040, 1) | ? | — | 538 | 544 | 6 |
| bVar2 | (register, 0x4040, 1) | ? | — | 541 | 562 | 21 |
| this | (register, 0x4000, 8) | ? | — | 19 | 557 | 538 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (unique, 0x100000ab, 4) | 0x631280 | MULTIEQUAL@0x6312a4 |
| index | (register, 0x4000, 4) | 0x6312a4 | CAST@0x6312ac, INT_ADD@0x6312e0, CALL@0x6312c0 |
| index | (register, 0x4000, 4) | 0x631278 | MULTIEQUAL@0x631280 |
| bVar1 | (unique, 0x4a100, 1) | 0x631280 | INT_EQUAL@0x631280 |
| bVar2 | (unique, 0x100000af, 1) | 0x631280 | INT_LESS@0x63128c, CAST@0x631294 |
| bVar2 | (register, 0x4000, 1) | 0x631274 | INT_ZEXT@0x631254 |
| bVar2 | (register, 0x4040, 1) | 0x631278 | STORE@0x631278, MULTIEQUAL@0x631280 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 60

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x631218 | — |
| block_1 | BlockNode | B1 | 0x63124c | — |
| block_2 | BlockNode | B2 | 0x631260 | — |
| block_3 | BlockNode | B3 | 0x631274 | — |
| block_4 | BlockNode | B4 | 0x6312f0 | — |
| block_5 | BlockNode | B5 | 0x631304 | — |
| block_6 | BlockNode | B6 | 0x631278 | — |
| block_7 | BlockNode | B7 | 0x631238 | — |
| block_8 | BlockNode | B8 | 0x631280 | — |
| block_9 | BlockNode | B9 | 0x631284 | — |
| block_10 | BlockNode | B10 | 0x631290 | — |
| block_11 | BlockNode | B11 | 0x6312a4 | — |
| block_12 | BlockNode | B12 | 0x6312d8 | — |
| block_13 | BlockNode | B13 | 0x6312c0 | — |
| block_14 | BlockNode | B14 | 0x6312cc | — |
| stmt_0 | StmtNode | call | 0x63122c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x63130c, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x63122c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x631234 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x631234 | 3 |
| expr_7 | ExprNode | None (ram, 0x63124c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x631238 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | store | 0x63123c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x63123c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_14 | StmtNode | load | 0x631240 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x631240 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x172, 8) | — | — |
| stmt_18 | StmtNode | call | 0x631254 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x63130c, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x631254 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x63125c | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x63125c | 12 |
| expr_25 | ExprNode | None (ram, 0x631274, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | call | 0x631268 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x63130c, 8), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x631270 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x631270 | 15 |
| expr_31 | ExprNode | None (ram, 0x6312f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x631274 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x631274 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | store | 0x631278 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x631278 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x631278 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (unique, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x631278 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_44 | StmtNode | load | 0x63127c | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63127c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x172, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x631280 | 24 |
| expr_49 | ExprNode | (unique, 0x100000aa, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x631280 | 25 |
| expr_51 | ExprNode | None (ram, 0x6312cc, 1), (unique, 0x100000aa, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x631280 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ab, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x631280 | 27 |
| expr_55 | ExprNode | (unique, 0x100000af, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x631280 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x63128c | 29 |
| expr_59 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000af, 1), (const, 0x3, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x63128c | 30 |
| expr_61 | ExprNode | None (ram, 0x6312a4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x631294 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x631294 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x100000af, 1) | — | — |
| stmt_66 | StmtNode | load | 0x63129c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63129c | 34 |
| expr_69 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x930190, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63129c | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | call | 0x6312a0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6312a4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (unique, 0x100000ab, 4), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6312ac | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6312ac | 39 |
| expr_79 | ExprNode | (unique, 0x100000b2, 4) (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | load | 0x6312b4 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6312b4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6312b4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000052, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x6312b4 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009a, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6312b8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x6312bc | 45 |
| expr_91 | ExprNode | None (ram, 0x6312d8, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | call | 0x6312c0 | 46 |
| expr_93 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | store | 0x6312c8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6312c8 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x172, 8) | — | — |
| stmt_98 | StmtNode | return | 0x6312d4 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6312e0 | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_102 | StmtNode | call | 0x6312ec | 51 |
| expr_103 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_104 | StmtNode | return | 0x6312ec | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6312f8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x63130c, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6312f8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6312fc | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x631304 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x631304 | 57 |
| expr_115 | ExprNode | (unique, 0x3cc00, 1) (const, 0xff, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x631304 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63122c | (register, 0x4000, 1) = (ram, 0x63130c, 8)((register, 0x4000, 8), (const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x63130c, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 1 | 0x63122c | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 2 | 0x631234 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x631234 | if ((unique, 0x31500, 1)) goto (ram, 0x63124c, 1) |  | (ram, 0x63124c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x631238 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x63123c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 6 | 0x63123c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 7 | 0x631240 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x631240 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x172, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x172, 8) | inferred |
| 9 | 0x631254 | (register, 0x4000, 1) = (ram, 0x63130c, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x63130c, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x631254 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 11 | 0x63125c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 12 | 0x63125c | if ((unique, 0x31300, 1)) goto (ram, 0x631274, 1) |  | (ram, 0x631274, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x631268 | (register, 0x4000, 1) = (ram, 0x63130c, 8)((register, 0x4000, 8), (const, 0x6, 4)) | (register, 0x4000, 1) | (ram, 0x63130c, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 14 | 0x631270 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 15 | 0x631270 | if ((unique, 0x31500, 1)) goto (ram, 0x6312f0, 1) |  | (ram, 0x6312f0, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x631274 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x631274 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x631278 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 19 | 0x631278 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 20 | 0x631278 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x3cc00, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x3cc00, 1) | inferred |
| 21 | 0x631278 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 22 | 0x63127c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x63127c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x172, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x172, 8) | inferred |
| 24 | 0x631280 | (unique, 0x100000aa, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100000aa, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x631280 | if ((unique, 0x100000aa, 1)) goto (ram, 0x6312cc, 1) |  | (ram, 0x6312cc, 1), (unique, 0x100000aa, 1) | inferred |
| 26 | 0x631280 | (unique, 0x100000ab, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x100000ab, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 27 | 0x631280 | (unique, 0x100000af, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (unique, 0x100000af, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 28 | 0x631280 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 29 | 0x63128c | (unique, 0x1d00, 1) = int_less((unique, 0x100000af, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100000af, 1), (const, 0x3, 1) | inferred |
| 30 | 0x63128c | if ((unique, 0x1d00, 1)) goto (ram, 0x6312a4, 1) |  | (ram, 0x6312a4, 1), (unique, 0x1d00, 1) | inferred |
| 31 | 0x631294 | (register, 0x4040, 8) = int_sext((unique, 0x100000b1, 1)) | (register, 0x4040, 8) | (unique, 0x100000b1, 1) | inferred |
| 32 | 0x631294 | (unique, 0x100000b1, 1) = cast((unique, 0x100000af, 1)) | (unique, 0x100000b1, 1) | (unique, 0x100000af, 1) | inferred |
| 33 | 0x63129c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x63129c | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x930190, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x930190, 8) | inferred |
| 35 | 0x63129c | (unique, 0xe300, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6312a0 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6312a4 | (register, 0x4000, 4) = phi((unique, 0x100000ab, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x100000ab, 4), (register, 0x4000, 4) | inferred |
| 38 | 0x6312ac | (register, 0x4040, 8) = int_sext((unique, 0x100000b2, 4)) | (register, 0x4040, 8) | (unique, 0x100000b2, 4) | inferred |
| 39 | 0x6312ac | (unique, 0x100000b2, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000b2, 4) | (register, 0x4000, 4) | inferred |
| 40 | 0x6312b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x6312b4 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 42 | 0x6312b4 | (unique, 0x1000009a, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 43 | 0x6312b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009a, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6312b8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 45 | 0x6312bc | if ((register, 0x108, 1)) goto (ram, 0x6312d8, 1) |  | (ram, 0x6312d8, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6312c0 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x6312c8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 48 | 0x6312c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x172, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x172, 8) | inferred |
| 49 | 0x6312d4 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x6312e0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 51 | 0x6312ec | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 52 | 0x6312ec | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x6312f8 | (register, 0x4000, 1) = (ram, 0x63130c, 8)((register, 0x4000, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x63130c, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 54 | 0x6312f8 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 55 | 0x6312fc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x631304 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x631304 | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 58 | 0x631304 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x631218\n0x631234"]
    BB1["Block 1\n0x63124c\n0x63125c"]
    BB2["Block 2\n0x631260\n0x631270"]
    BB3["Block 3\n0x631274\n0x631274"]
    BB4["Block 4\n0x6312f0\n0x631304"]
    BB5["Block 5\n0x631304\n0x631304"]
    BB6["Block 6\n0x631278\n0x631280"]
    BB7["Block 7\n0x631238\n0x631244"]
    BB8["Block 8\n0x631280\n0x631280"]
    BB9["Block 9\n0x631284\n0x63128c"]
    BB10["Block 10\n0x631290\n0x6312a0"]
    BB11["Block 11\n0x6312a4\n0x6312bc"]
    BB12["Block 12\n0x6312d8\n0x6312ec"]
    BB13["Block 13\n0x6312c0\n0x6312c8"]
    BB14["Block 14\n0x6312cc\n0x6312d4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631218 | 0x631234 | 0 | 2 |
| 1 | 0x63124c | 0x63125c | 1 | 2 |
| 2 | 0x631260 | 0x631270 | 1 | 2 |
| 3 | 0x631274 | 0x631274 | 2 | 1 |
| 4 | 0x6312f0 | 0x631304 | 1 | 2 |
| 5 | 0x631304 | 0x631304 | 1 | 1 |
| 6 | 0x631278 | 0x631280 | 3 | 1 |
| 7 | 0x631238 | 0x631244 | 1 | 1 |
| 8 | 0x631280 | 0x631280 | 2 | 2 |
| 9 | 0x631284 | 0x63128c | 1 | 2 |
| 10 | 0x631290 | 0x6312a0 | 1 | 1 |
| 11 | 0x6312a4 | 0x6312bc | 2 | 2 |
| 12 | 0x6312d8 | 0x6312ec | 1 | 0 |
| 13 | 0x6312c0 | 0x6312c8 | 1 | 1 |
| 14 | 0x6312cc | 0x6312d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x631218\n0x631237"]
    BB1["Block 1\n0x631238\n0x631247"]
    BB2["Block 2\n0x631248\n0x63124b"]
    BB3["Block 3\n0x63124c\n0x63125f"]
    BB4["Block 4\n0x631260\n0x631273"]
    BB5["Block 5\n0x631274\n0x631277"]
    BB6["Block 6\n0x631278\n0x631283"]
    BB7["Block 7\n0x631284\n0x63128f"]
    BB8["Block 8\n0x631290\n0x6312a3"]
    BB9["Block 9\n0x6312a4\n0x6312bf"]
    BB10["Block 10\n0x6312c0\n0x6312cb"]
    BB11["Block 11\n0x6312cc\n0x6312d7"]
    BB12["Block 12\n0x6312d8\n0x6312ef"]
    BB13["Block 13\n0x6312f0\n0x63130b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB13 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x631218 | 0x631237 | 8 |
| 1 | 0x631238 | 0x631247 | 4 |
| 2 | 0x631248 | 0x63124b | 1 |
| 3 | 0x63124c | 0x63125f | 5 |
| 4 | 0x631260 | 0x631273 | 5 |
| 5 | 0x631274 | 0x631277 | 1 |
| 6 | 0x631278 | 0x631283 | 3 |
| 7 | 0x631284 | 0x63128f | 3 |
| 8 | 0x631290 | 0x6312a3 | 5 |
| 9 | 0x6312a4 | 0x6312bf | 7 |
| 10 | 0x6312c0 | 0x6312cb | 3 |
| 11 | 0x6312cc | 0x6312d7 | 3 |
| 12 | 0x6312d8 | 0x6312ef | 6 |
| 13 | 0x6312f0 | 0x63130b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 8 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63130c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x63130c, 8) |
| call_arg | callee: (ram, 0x63130c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x63130c, 8) |

## Call Graph

```mermaid
flowchart LR
    Setup["Setup"]
    Setup_caller["Setup"]
    Setup_caller --> Setup
    ContainsInteriorType_callee["ContainsInteriorType"]
    Setup -->|"call"| ContainsInteriorType_callee
    ContainsInteriorType_callee["ContainsInteriorType"]
    Setup -->|"call"| ContainsInteriorType_callee
    ContainsInteriorType_callee["ContainsInteriorType"]
    Setup -->|"call"| ContainsInteriorType_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    Setup -->|"call"| GetAnimationBlockIndex_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    Setup -->|"call"| AddAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    Setup -->|"call"| RequestModel_callee
    ContainsInteriorType_callee["ContainsInteriorType"]
    Setup -->|"call"| ContainsInteriorType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Setup` | `InteriorGroup_c` | `0x31b540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ContainsInteriorType` | `InteriorGroup_c` | `0x63130c` | `0x63122c` | No | No |  |
| `ContainsInteriorType` | `InteriorGroup_c` | `0x63130c` | `0x631254` | No | No |  |
| `ContainsInteriorType` | `InteriorGroup_c` | `0x63130c` | `0x631268` | No | No |  |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x6312a0` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x6312c0` | No | Yes | AddAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6312ec` | No | Yes | RequestModel |
| `ContainsInteriorType` | `InteriorGroup_c` | `0x63130c` | `0x6312f8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb50` | — | — | DATA | No | Yes |
| `0x31b54c` | InteriorGroup_c::Setup | InteriorGroup_c | COMPUTED_CALL | Yes | Yes |
| `0x87a780` | — | — | INDIRECTION | No | Yes |
| `0x8d86f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InteriorGroup_c::Setup | InteriorGroup_c | WRITE | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

