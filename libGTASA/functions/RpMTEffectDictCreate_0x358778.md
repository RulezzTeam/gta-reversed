# Function: `RpMTEffectDictCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358778` |
| **Signature** | `RpMTEffectDict * RpMTEffectDictCreate(void)` |
| **Return Type** | `RpMTEffectDict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x358778` .. `0x358803` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:533
DWARF DIE: 7c40c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358778
 * Signature: RpMTEffectDict * RpMTEffectDictCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpMTEffectDict * | RpMTEffectDict
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* multiTexEffect.cpp:533
   DWARF DIE: 7c40c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMTEffectDict * RpMTEffectDictCreate(void)

{
  RwLLLink *pRVar1;
  void *pvVar2;
  RpMTEffectDict *pRVar3;
  long lVar4;
  RwError local_18;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RpMTEffectDict * dict@[???] */
  pRVar3 = (RpMTEffectDict *)(**(code **)((long)RwEngineInstance + 0x248))(0x20);
  if (pRVar3 == (RpMTEffectDict *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(-0x7fffffed,0x20);
    RwErrorSet(&local_18);
    pRVar3 = (RpMTEffectDict *)0x0;
  }
  else {
    (pRVar3->effectList).link.next = (RwLLLink *)pRVar3;
    (pRVar3->effectList).link.prev = (RwLLLink *)pRVar3;
    pvVar2 = RwEngineInstance;
    lVar4 = (long)_rpMultiTextureModule.globalsOffset;
    pRVar1 = (RwLLLink *)((long)RwEngineInstance + lVar4);
    (pRVar3->dictListLink).next = pRVar1->next;
    (pRVar3->dictListLink).prev = pRVar1;
    *(RwLLLink **)(*(long *)((long)pvVar2 + lVar4) + 8) = &pRVar3->dictListLink;
    *(RwLLLink **)((long)pvVar2 + lVar4) = &pRVar3->dictListLink;
  }
  return pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x358794` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x248, 8)` | Integer addition |
| 1 | `0x358794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x358794` | **CAST** | `(unique, 0x100000a3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x358794` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 4 | `0x358798` | **CALLIND** | `(unique, 0x100000b3, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x358798` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x358798` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x358798` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 8 | `0x35879c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x35879c` | **CBRANCH** | `` | `(ram, 0x3587d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3587a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000bb, 8)` | Store value to memory address |
| 11 | `0x3587a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c3, 8)` | Store value to memory address |
| 12 | `0x3587a0` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3587a0` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3587a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3587a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3587a0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3587a0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3587a0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3587a0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3587a0` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3587a0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3587a0` | **COPY** | `(unique, 0x1000009b, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 23 | `0x3587a0` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x3587a0` | **CAST** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x3587b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3587b4` | **INT_ADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (register, 0x4040, 8)` | Integer addition |
| 27 | `0x3587b4` | **CAST** | `(unique, 0x100000cb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 28 | `0x3587b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 29 | `0x3587b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 30 | `0x3587b8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3587bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4058, 8)` | Store value to memory address |
| 32 | `0x3587bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 33 | `0x3587bc` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3587bc` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3587bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3587bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3587bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3587bc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3587bc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3587bc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3587c0` | **INT_ADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (register, 0x4040, 8)` | Integer addition |
| 42 | `0x3587c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x3587c0` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 44 | `0x3587c0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 45 | `0x3587c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3587c8` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 47 | `0x3587c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 48 | `0x3587c8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3587c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3587c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 51 | `0x3587cc` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (register, 0x4040, 8)` | Integer addition |
| 52 | `0x3587cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 53 | `0x3587cc` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3587cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3587cc` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 56 | `0x3587cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 57 | `0x3587d0` | **BRANCH** | `` | `(ram, 0x3587f8, 1)` | Unconditional jump to target address |
| 58 | `0x3587e0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x3587e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x20, 8)` | Direct function call |
| 60 | `0x3587e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3587e4` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3587e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3587ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3587f0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 65 | `0x3587f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3587f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3587f0` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3587f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3587f4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x3587f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3587f8` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3587f8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x358800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 74 | `0x358800` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 75 | `0x358800` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 57 | 257 | 200 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 89 | 167 | 78 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 27 | 255 | 228 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 111 | 167 | 56 |
| pvVar2 | (unique, 0x1000009b, 8) | ? | — | 250 | 261 | 11 |
| lVar4 | (register, 0x4040, 8) | ? | — | 42 | 76 | 34 |
| local_18 | (register, 0x4000, 4) | ? | — | 99 | 202 | 103 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 202 | 202 | 0 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RpMTEffectDict * | (register, 0x4000, 8) |
| pRVar3 | RpMTEffectDict * | (register, 0x4000, 8) |
| pRVar3 | RpMTEffectDict * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4000, 8) | 0x3587f8 | RETURN@0x358800 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 157 | Edges: 156

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358778 | — |
| block_1 | BlockNode | B1 | 0x3587d4 | — |
| block_2 | BlockNode | B2 | 0x3587a0 | — |
| block_3 | BlockNode | B3 | 0x3587f8 | — |
| stmt_0 | StmtNode | assignment | 0x358794 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x248, 8) | — | — |
| stmt_2 | StmtNode | load | 0x358794 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x358794 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x358794 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_8 | StmtNode | call | 0x358798 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x358798 | 5 |
| expr_11 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x358798 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x358798 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35879c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x35879c | 9 |
| expr_19 | ExprNode | None (ram, 0x3587d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | store | 0x3587a0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3587a0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3587a0 | 12 |
| expr_25 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3587a0 | 13 |
| expr_27 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x22, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3587a0 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x20, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3587a0 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3587a0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3587a0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3587a0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3587a0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3587a0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3587a0 | 21 |
| expr_43 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3587a0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3587a0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3587a0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3587b0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3587b4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3587b4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cb, 8) (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3587b4 | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3587b8 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3587b8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000033, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3587bc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4058, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3587bc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3587bc | 33 |
| expr_67 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x37, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3587bc | 34 |
| expr_69 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x39, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3587bc | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3587bc | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3587bc | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3587bc | 38 |
| expr_77 | ExprNode | (unique, 0x10000043, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3587bc | 39 |
| expr_79 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3587bc | 40 |
| expr_81 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3587c0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3587c0 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3587c0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3587c0 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3587c4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3587c8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3587c8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3587c8 | 48 |
| expr_97 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x47, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3587c8 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3587c8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3587cc | 51 |
| expr_103 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3587cc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3587cc | 53 |
| expr_107 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x4d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3587cc | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3587cc | 55 |
| expr_111 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3587cc | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3587d0 | 57 |
| expr_115 | ExprNode | None (ram, 0x3587f8, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3587e0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | call | 0x3587e4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x2... | — | — |
| stmt_120 | StmtNode | assignment | 0x3587e4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x63, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3587e4 | 61 |
| expr_123 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x63, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3587e4 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3587ec | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x3587f0 | 64 |
| expr_129 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3587f0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3587f0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x6e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3587f0 | 67 |
| expr_135 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x6e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3587f0 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3587f4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3587f8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3587f8 | 71 |
| expr_143 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3587f8 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_146 | StmtNode | return | 0x358800 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x358800 | 74 |
| expr_149 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x358800 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x358794 | (unique, 0x100000ab, 8) = (unique, 0x100000a3, 8) + (const, 0x248, 8) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x248, 8) | exact |
| 1 | 0x358794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x358794 | (unique, 0x100000a3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a3, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x358794 | (unique, 0xc200, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8) | inferred |
| 4 | 0x358798 | (unique, 0x100000b3, 8) = (register, 0x4040, 8)((const, 0x20, 8)) | (unique, 0x100000b3, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 5 | 0x358798 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x1a, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x1a, 4) | inferred |
| 6 | 0x358798 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x358798 | (register, 0x4000, 8) = cast((unique, 0x100000b3, 8)) | (register, 0x4000, 8) | (unique, 0x100000b3, 8) | inferred |
| 8 | 0x35879c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x35879c | if ((unique, 0x31600, 1)) goto (ram, 0x3587d4, 1) |  | (ram, 0x3587d4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3587a0 | *((unique, 0x1000008b, 8)) = (unique, 0x100000bb, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000bb, 8) | exact |
| 11 | 0x3587a0 | *((unique, 0x74100, 8)) = (unique, 0x100000c3, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c3, 8) | exact |
| 12 | 0x3587a0 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x20, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x20, 4) | inferred |
| 13 | 0x3587a0 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x22, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x22, 4) | inferred |
| 14 | 0x3587a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20, 4) | inferred |
| 15 | 0x3587a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 16 | 0x3587a0 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3587a0 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3587a0 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3587a0 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3587a0 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3587a0 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3587a0 | (unique, 0x1000009b, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x1000009b, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x3587a0 | (unique, 0x100000bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x3587a0 | (unique, 0x100000c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3587b0 | (register, 0x4040, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4040, 8) | (ram, 0x9945c4, 4) | inferred |
| 26 | 0x3587b4 | (unique, 0x100000d3, 8) = (unique, 0x100000cb, 8) + (register, 0x4040, 8) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (register, 0x4040, 8) | exact |
| 27 | 0x3587b4 | (unique, 0x100000cb, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000cb, 8) | (ram, 0x99a358, 8) | inferred |
| 28 | 0x3587b4 | (unique, 0x24100, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d3, 8) | inferred |
| 29 | 0x3587b8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 30 | 0x3587b8 | (unique, 0x10000033, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3587bc | *((unique, 0x10000043, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4058, 8) | exact |
| 32 | 0x3587bc | *((unique, 0x74100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | exact |
| 33 | 0x3587bc | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x37, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x37, 4) | inferred |
| 34 | 0x3587bc | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x39, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x39, 4) | inferred |
| 35 | 0x3587bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 36 | 0x3587bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 37 | 0x3587bc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 38 | 0x3587bc | (unique, 0x10000043, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3587bc | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x3587bc | (unique, 0x74100, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3587c0 | (unique, 0x100000e3, 8) = (unique, 0x100000db, 8) + (register, 0x4040, 8) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (register, 0x4040, 8) | exact |
| 42 | 0x3587c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x3587c0 | (unique, 0x100000db, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000009b, 8) | inferred |
| 44 | 0x3587c0 | (unique, 0xe300, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e3, 8) | inferred |
| 45 | 0x3587c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x3587c8 | (unique, 0x100000eb, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x100000eb, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 47 | 0x3587c8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 48 | 0x3587c8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x47, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x47, 4) | inferred |
| 49 | 0x3587c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 50 | 0x3587c8 | (unique, 0xc200, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8) | inferred |
| 51 | 0x3587cc | (unique, 0x100000fb, 8) = (unique, 0x100000f3, 8) + (register, 0x4040, 8) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (register, 0x4040, 8) | exact |
| 52 | 0x3587cc | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 53 | 0x3587cc | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x4d, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x4d, 4) | inferred |
| 54 | 0x3587cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 55 | 0x3587cc | (unique, 0x100000f3, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000009b, 8) | inferred |
| 56 | 0x3587cc | (unique, 0xe300, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fb, 8) | inferred |
| 57 | 0x3587d0 | branch((ram, 0x3587f8, 1)) |  | (ram, 0x3587f8, 1) | inferred |
| 58 | 0x3587e0 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x3587e4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x20, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x20, 8) | inferred |
| 60 | 0x3587e4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x63, 4) | inferred |
| 61 | 0x3587e4 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x63, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x63, 4) | inferred |
| 62 | 0x3587e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 63 | 0x3587ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 64 | 0x3587f0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x3587f0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4) | inferred |
| 66 | 0x3587f0 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x6e, 4) | inferred |
| 67 | 0x3587f0 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x6e, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x6e, 4) | inferred |
| 68 | 0x3587f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6e, 4) | inferred |
| 69 | 0x3587f4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x3587f8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x3587f8 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 72 | 0x3587f8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 73 | 0x358800 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x358800 | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 75 | 0x358800 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x358778\n0x35879c"]
    BB1["Block 1\n0x3587d4\n0x3587f4"]
    BB2["Block 2\n0x3587a0\n0x3587d0"]
    BB3["Block 3\n0x3587f8\n0x358800"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358778 | 0x35879c | 0 | 2 |
| 1 | 0x3587d4 | 0x3587f4 | 1 | 1 |
| 2 | 0x3587a0 | 0x3587d0 | 1 | 1 |
| 3 | 0x3587f8 | 0x358800 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x358778\n0x35879f"]
    BB1["Block 1\n0x3587a0\n0x3587d3"]
    BB2["Block 2\n0x3587d4\n0x3587f7"]
    BB3["Block 3\n0x3587f8\n0x358803"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358778 | 0x35879f | 10 |
| 1 | 0x3587a0 | 0x3587d3 | 13 |
| 2 | 0x3587d4 | 0x3587f7 | 9 |
| 3 | 0x3587f8 | 0x358803 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectDictCreate["RpMTEffectDictCreate"]
    None_callee[""]
    RpMTEffectDictCreate --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RpMTEffectDictCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpMTEffectDictCreate -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358798` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3587e4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3587f0` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c40` | — | — | INDIRECTION | No | Yes |
| `0x88bc98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpMTEffectDictCreate | — | WRITE | Yes | Yes |
