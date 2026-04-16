# Function: `RwImageSetPath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3714e0` |
| **Signature** | `RwChar * RwImageSetPath(RwChar * path)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x3714e0` .. `0x3715bf` |

## Function Metadata

**Comment:**

baimage.cpp:1367
DWARF DIE: e33fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3714e0
 * Signature: RwChar * RwImageSetPath(RwChar * path)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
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
 * TYPE: long | long
 * TYPE: RwChar * | RwChar
 */

/* baimage.cpp:1367
   DWARF DIE: e33fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwChar * RwImageSetPath(RwChar *path)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  RwError local_38;
  
                    /* Unresolved local var: RwInt32 newPathLength@[???] */
  iVar2 = (**(code **)((long)RwEngineInstance + 0x220))();
  uVar1 = iVar2 + 1;
  iVar2 = _ZL11imageModule_0;
  if (*(int *)((long)RwEngineInstance + (long)_ZL11imageModule_0 + 0x10) < (int)uVar1) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwChar * newPath@[???] */
    lVar3 = (**(code **)((long)RwEngineInstance + 600))
                      (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0 + 8),
                       (long)(int)uVar1);
    iVar2 = _ZL11imageModule_0;
    if (lVar3 == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_38.pluginID = 0;
      local_38.errorCode = _rwerror(-0x7fffffed,(ulong)uVar1);
      RwErrorSet(&local_38);
      return (RwChar *)0x0;
    }
    lVar4 = (long)_ZL11imageModule_0;
    *(long *)((long)RwEngineInstance + lVar4 + 8) = lVar3;
    *(uint *)((long)RwEngineInstance + lVar4 + 0x10) = uVar1;
  }
  memcpy(*(void **)((long)RwEngineInstance + (long)iVar2 + 8),path,(long)(int)uVar1);
  return path;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x371504` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (const, 0x220, 8)` | Integer addition |
| 1 | `0x371504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x371504` | **CAST** | `(unique, 0x1000006e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x371504` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 4 | `0x371508` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x371508` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x371508` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x371514` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x371514` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x371518` | **INT_ADD** | `(unique, 0x23700, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x371520` | **INT_ADD** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (unique, 0x10000031, 8)` | Integer addition |
| 11 | `0x371520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x371520` | **INT_ADD** | `(unique, 0x10000031, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 13 | `0x371520` | **CAST** | `(unique, 0x1000007e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x371520` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 15 | `0x371528` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (unique, 0x1000008e, 4)` | Signed integer less-than (<) |
| 16 | `0x371528` | **CBRANCH** | `` | `(ram, 0x371568, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 17 | `0x371528` | **COPY** | `(unique, 0x1000006a, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 18 | `0x371528` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x23700, 4)` | Type cast without changing bit representation |
| 19 | `0x37152c` | **INT_ADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x258, 8)` | Integer addition |
| 20 | `0x37152c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x37152c` | **CAST** | `(unique, 0x10000092, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 22 | `0x37152c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 23 | `0x371530` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (unique, 0x10000039, 8)` | Integer addition |
| 24 | `0x371530` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x371530` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 26 | `0x371530` | **CAST** | `(unique, 0x100000a2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 27 | `0x371530` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 28 | `0x371534` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000b2, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x371534` | **CAST** | `(unique, 0x100000b2, 4)` | `(unique, 0x23700, 4)` | Type cast without changing bit representation |
| 30 | `0x37153c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x37153c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x37153c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x37153c` | **COPY** | `(unique, 0x10000062, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 34 | `0x371540` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x371540` | **CBRANCH** | `` | `(ram, 0x371584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x371548` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x371550` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (unique, 0x10000041, 8)` | Integer addition |
| 38 | `0x371550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x371550` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x371550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x371550` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 42 | `0x371550` | **CAST** | `(unique, 0x100000b6, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 43 | `0x371550` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 44 | `0x37155c` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (unique, 0x10000049, 8)` | Integer addition |
| 45 | `0x37155c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23700, 4)` | Store value to memory address |
| 46 | `0x37155c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x37155c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x37155c` | **INT_ADD** | `(unique, 0x10000049, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 49 | `0x37155c` | **CAST** | `(unique, 0x100000c6, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 50 | `0x37155c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 51 | `0x371564` | **BRANCH** | `` | `(ram, 0x37156c, 1)` | Unconditional jump to target address |
| 52 | `0x371564` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4)` | Direct copy/assignment of a value |
| 53 | `0x37156c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x37156c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000d6, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x37156c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000066, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x37156c` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x37156c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x37156c` | **CAST** | `(unique, 0x100000d6, 4)` | `(unique, 0x23700, 4)` | Type cast without changing bit representation |
| 59 | `0x371570` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (unique, 0x10000051, 8)` | Integer addition |
| 60 | `0x371570` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x371570` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer addition |
| 62 | `0x371570` | **CAST** | `(unique, 0x100000da, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 63 | `0x371570` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 64 | `0x37157c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 65 | `0x37157c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x37157c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x37158c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x23700, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x371590` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x371594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 70 | `0x371594` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x371594` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x371594` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x37159c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3715a0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 75 | `0x3715a0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3715a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3715a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3715a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3715a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 80 | `0x3715a8` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 81 | `0x3715a8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 82 | `0x3715a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x3715bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 84 | `0x3715bc` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 85 | `0x3715bc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 86 | `0x3715bc` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 87 | `0x3715bc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 88 | `0x3715bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x23700, 4) | ? | — | 108 | 469 | 361 |
| iVar2 | (unique, 0x10000062, 4) | ? | — | 452 | 453 | 1 |
| iVar2 | (unique, 0x10000066, 4) | ? | — | 347 | 453 | 106 |
| iVar2 | (unique, 0x1000006a, 4) | ? | — | 347 | 454 | 107 |
| iVar2 | (register, 0x4000, 4) | ? | — | 38 | 435 | 397 |
| iVar2 | (register, 0x4040, 4) | ? | — | 112 | 347 | 235 |
| local_38 | (register, 0x4000, 4) | ? | — | 162 | 378 | 216 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 378 | 378 | 0 |
| lVar3 | (register, 0x4000, 8) | ? | — | 81 | 97 | 16 |
| lVar4 | (register, 0x4040, 8) | ? | — | 88 | 441 | 353 |
| path | (register, 0x4000, 8) | ? | — | 127 | 129 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| path | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar3 | long | (register, 0x4000, 8) |
| path | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x37156c | INT_SEXT@0x37156c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3714e0 | — |
| block_1 | BlockNode | B1 | 0x37152c | — |
| block_2 | BlockNode | B2 | 0x371584 | — |
| block_3 | BlockNode | B3 | 0x371544 | — |
| block_4 | BlockNode | B4 | 0x37156c | — |
| stmt_0 | StmtNode | assignment | 0x371504 | 0 |
| expr_1 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (const, 0x220, 8) | — | — |
| stmt_2 | StmtNode | load | 0x371504 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x371504 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x371504 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8) | — | — |
| stmt_8 | StmtNode | call | 0x371508 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x371508 | 5 |
| expr_11 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x371508 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x371514 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x371514 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x371518 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x371520 | 10 |
| expr_21 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (unique, 0x10000031, 8) | — | — |
| stmt_22 | StmtNode | load | 0x371520 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x371520 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x371520 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x371520 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000086, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x371528 | 15 |
| expr_31 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (unique, 0x1000008e, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x371528 | 16 |
| expr_33 | ExprNode | None (ram, 0x371568, 1), (unique, 0x2200, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x371528 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006a, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x371528 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008e, 4) (unique, 0x23700, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37152c | 19 |
| expr_39 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x258, 8) | — | — |
| stmt_40 | StmtNode | load | 0x37152c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37152c | 21 |
| expr_43 | ExprNode | (unique, 0x10000092, 8) (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37152c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x371530 | 23 |
| expr_47 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (unique, 0x10000039, 8) | — | — |
| stmt_48 | StmtNode | load | 0x371530 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x371530 | 25 |
| expr_51 | ExprNode | (unique, 0x10000039, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x371530 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x371530 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x371534 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000b2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x371534 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b2, 4) (unique, 0x23700, 4) | — | — |
| stmt_60 | StmtNode | call | 0x37153c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x37153c | 31 |
| expr_63 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x51, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37153c | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37153c | 33 |
| expr_67 | ExprNode | (unique, 0x10000062, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x371540 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x371540 | 35 |
| expr_71 | ExprNode | None (ram, 0x371584, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x371548 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x371550 | 37 |
| expr_75 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (unique, 0x10000041, 8) | — | — |
| stmt_76 | StmtNode | store | 0x371550 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x371550 | 39 |
| expr_79 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x61, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x371550 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x371550 | 41 |
| expr_83 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x371550 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b6, 8) (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x371550 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37155c | 44 |
| expr_89 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (unique, 0x10000049, 8) | — | — |
| stmt_90 | StmtNode | store | 0x37155c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23700, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37155c | 46 |
| expr_93 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x6c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37155c | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37155c | 48 |
| expr_97 | ExprNode | (unique, 0x10000049, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37155c | 49 |
| expr_99 | ExprNode | (unique, 0x100000c6, 8) (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37155c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x371564 | 51 |
| expr_103 | ExprNode | None (ram, 0x37156c, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x371564 | 52 |
| expr_105 | ExprNode | (unique, 0x10000066, 4) (unique, 0x10000062, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37156c | 53 |
| expr_107 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37156c | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d6, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37156c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (unique, 0x10000066, 4), (unique, 0x1000006a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37156c | 56 |
| expr_113 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37156c | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37156c | 58 |
| expr_117 | ExprNode | (unique, 0x100000d6, 4) (unique, 0x23700, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x371570 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (unique, 0x10000051, 8) | — | — |
| stmt_120 | StmtNode | load | 0x371570 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x371570 | 61 |
| expr_123 | ExprNode | (unique, 0x10000051, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x371570 | 62 |
| expr_125 | ExprNode | (unique, 0x100000da, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x371570 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_128 | StmtNode | call | 0x37157c | 64 |
| expr_129 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_130 | StmtNode | assignment | 0x37157c | 65 |
| expr_131 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x7f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x37157c | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37158c | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x371590 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | call | 0x371594 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_140 | StmtNode | assignment | 0x371594 | 70 |
| expr_141 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xa2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x371594 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x371594 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37159c | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x3715a0 | 74 |
| expr_149 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3715a0 | 75 |
| expr_151 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xad, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3715a0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xad, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3715a0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0xad, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3715a0 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3715a8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3715a8 | 80 |
| expr_161 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3715a8 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3715a8 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | return | 0x3715bc | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3715bc | 84 |
| expr_169 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3715bc | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3715bc | 86 |
| expr_173 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3715bc | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_176 | StmtNode | return | 0x3715bc | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x371504 | (unique, 0x10000076, 8) = (unique, 0x1000006e, 8) + (const, 0x220, 8) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (const, 0x220, 8) | exact |
| 1 | 0x371504 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x371504 | (unique, 0x1000006e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006e, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x371504 | (unique, 0xc200, 8) = cast((unique, 0x10000076, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8) | inferred |
| 4 | 0x371508 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 5 | 0x371508 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x26, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x26, 4) | inferred |
| 6 | 0x371508 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 7 | 0x371514 | (register, 0x4040, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4040, 8) | (ram, 0x99a6a0, 4) | inferred |
| 8 | 0x371514 | (register, 0x4040, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4040, 8) | (ram, 0x99a6a0, 4) | inferred |
| 9 | 0x371518 | (unique, 0x23700, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x23700, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 10 | 0x371520 | (unique, 0x10000086, 8) = (unique, 0x1000007e, 8) + (unique, 0x10000031, 8) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (unique, 0x10000031, 8) | exact |
| 11 | 0x371520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x371520 | (unique, 0x10000031, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000031, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 13 | 0x371520 | (unique, 0x1000007e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000007e, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x371520 | (unique, 0xc000, 8) = cast((unique, 0x10000086, 8)) | (unique, 0xc000, 8) | (unique, 0x10000086, 8) | inferred |
| 15 | 0x371528 | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x1000008e, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (unique, 0x1000008e, 4) | inferred |
| 16 | 0x371528 | if ((unique, 0x2200, 1)) goto (ram, 0x371568, 1) |  | (ram, 0x371568, 1), (unique, 0x2200, 1) | inferred |
| 17 | 0x371528 | (unique, 0x1000006a, 4) = copy((ram, 0x99a6a0, 4)) | (unique, 0x1000006a, 4) | (ram, 0x99a6a0, 4) | inferred |
| 18 | 0x371528 | (unique, 0x1000008e, 4) = cast((unique, 0x23700, 4)) | (unique, 0x1000008e, 4) | (unique, 0x23700, 4) | inferred |
| 19 | 0x37152c | (unique, 0x1000009a, 8) = (unique, 0x10000092, 8) + (const, 0x258, 8) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x258, 8) | exact |
| 20 | 0x37152c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x37152c | (unique, 0x10000092, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000092, 8) | (ram, 0x99a358, 8) | inferred |
| 22 | 0x37152c | (unique, 0xc200, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009a, 8) | inferred |
| 23 | 0x371530 | (unique, 0x100000aa, 8) = (unique, 0x100000a2, 8) + (unique, 0x10000039, 8) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (unique, 0x10000039, 8) | exact |
| 24 | 0x371530 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x371530 | (unique, 0x10000039, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000039, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 26 | 0x371530 | (unique, 0x100000a2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a2, 8) | (ram, 0x99a358, 8) | inferred |
| 27 | 0x371530 | (unique, 0xc200, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8) | inferred |
| 28 | 0x371534 | (register, 0x40a0, 8) = int_sext((unique, 0x100000b2, 4)) | (register, 0x40a0, 8) | (unique, 0x100000b2, 4) | inferred |
| 29 | 0x371534 | (unique, 0x100000b2, 4) = cast((unique, 0x23700, 4)) | (unique, 0x100000b2, 4) | (unique, 0x23700, 4) | inferred |
| 30 | 0x37153c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 31 | 0x37153c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x51, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x51, 4) | inferred |
| 32 | 0x37153c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 33 | 0x37153c | (unique, 0x10000062, 4) = copy((ram, 0x99a6a0, 4)) | (unique, 0x10000062, 4) | (ram, 0x99a6a0, 4) | inferred |
| 34 | 0x371540 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x371540 | if ((unique, 0x31600, 1)) goto (ram, 0x371584, 1) |  | (ram, 0x371584, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x371548 | (register, 0x4040, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4040, 8) | (ram, 0x99a6a0, 4) | inferred |
| 37 | 0x371550 | (unique, 0x100000be, 8) = (unique, 0x100000b6, 8) + (unique, 0x10000041, 8) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (unique, 0x10000041, 8) | exact |
| 38 | 0x371550 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 39 | 0x371550 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x61, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x61, 4) | inferred |
| 40 | 0x371550 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 41 | 0x371550 | (unique, 0x10000041, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000041, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 42 | 0x371550 | (unique, 0x100000b6, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000b6, 8) | (ram, 0x99a358, 8) | inferred |
| 43 | 0x371550 | (unique, 0xc200, 8) = cast((unique, 0x100000be, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8) | inferred |
| 44 | 0x37155c | (unique, 0x100000ce, 8) = (unique, 0x100000c6, 8) + (unique, 0x10000049, 8) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (unique, 0x10000049, 8) | exact |
| 45 | 0x37155c | *((unique, 0xc000, 8)) = (unique, 0x23700, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23700, 4) | exact |
| 46 | 0x37155c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x6c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x6c, 4) | inferred |
| 47 | 0x37155c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 48 | 0x37155c | (unique, 0x10000049, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000049, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 49 | 0x37155c | (unique, 0x100000c6, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c6, 8) | (ram, 0x99a358, 8) | inferred |
| 50 | 0x37155c | (unique, 0xc000, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8) | inferred |
| 51 | 0x371564 | branch((ram, 0x37156c, 1)) |  | (ram, 0x37156c, 1) | inferred |
| 52 | 0x371564 | (unique, 0x10000066, 4) = copy((unique, 0x10000062, 4)) | (unique, 0x10000066, 4) | (unique, 0x10000062, 4) | inferred |
| 53 | 0x37156c | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 54 | 0x37156c | (register, 0x40a0, 8) = int_sext((unique, 0x100000d6, 4)) | (register, 0x40a0, 8) | (unique, 0x100000d6, 4) | inferred |
| 55 | 0x37156c | (register, 0x4040, 4) = phi((unique, 0x10000066, 4), (unique, 0x1000006a, 4)) | (register, 0x4040, 4) | (unique, 0x10000066, 4), (unique, 0x1000006a, 4) | inferred |
| 56 | 0x37156c | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 57 | 0x37156c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 58 | 0x37156c | (unique, 0x100000d6, 4) = cast((unique, 0x23700, 4)) | (unique, 0x100000d6, 4) | (unique, 0x23700, 4) | inferred |
| 59 | 0x371570 | (unique, 0x100000e2, 8) = (unique, 0x100000da, 8) + (unique, 0x10000051, 8) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (unique, 0x10000051, 8) | exact |
| 60 | 0x371570 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x371570 | (unique, 0x10000051, 8) = (unique, 0xb700, 8) + (const, 0x8, 8) | (unique, 0x10000051, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | exact |
| 62 | 0x371570 | (unique, 0x100000da, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000da, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x371570 | (unique, 0xc200, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e2, 8) | inferred |
| 64 | 0x37157c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 65 | 0x37157c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x7f, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x7f, 4) | inferred |
| 66 | 0x37157c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7f, 4) | inferred |
| 67 | 0x37158c | (register, 0x4008, 8) = int_zext((unique, 0x23700, 4)) | (register, 0x4008, 8) | (unique, 0x23700, 4) | inferred |
| 68 | 0x371590 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x371594 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 70 | 0x371594 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xa2, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xa2, 4) | inferred |
| 71 | 0x371594 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4) | inferred |
| 72 | 0x371594 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa2, 4) | inferred |
| 73 | 0x37159c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 74 | 0x3715a0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x3715a0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xad, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xad, 4) | inferred |
| 76 | 0x3715a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xad, 4) | inferred |
| 77 | 0x3715a0 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0xad, 4) | inferred |
| 78 | 0x3715a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 79 | 0x3715a8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x3715a8 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 81 | 0x3715a8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 82 | 0x3715a8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x3715bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x3715bc | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 85 | 0x3715bc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 86 | 0x3715bc | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 87 | 0x3715bc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 88 | 0x3715bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3714e0\n0x371528"]
    BB1["Block 1\n0x37152c\n0x371540"]
    BB2["Block 2\n0x371584\n0x3715bc"]
    BB3["Block 3\n0x371544\n0x371564"]
    BB4["Block 4\n0x37156c\n0x3715bc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3714e0 | 0x371528 | 0 | 2 |
| 1 | 0x37152c | 0x371540 | 1 | 2 |
| 2 | 0x371584 | 0x3715bc | 1 | 0 |
| 3 | 0x371544 | 0x371564 | 1 | 1 |
| 4 | 0x37156c | 0x3715bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3714e0\n0x37152b"]
    BB1["Block 1\n0x37152c\n0x371543"]
    BB2["Block 2\n0x371544\n0x371567"]
    BB3["Block 3\n0x371568\n0x37156b"]
    BB4["Block 4\n0x37156c\n0x371583"]
    BB5["Block 5\n0x371584\n0x3715a7"]
    BB6["Block 6\n0x3715a8\n0x3715bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3714e0 | 0x37152b | 19 |
| 1 | 0x37152c | 0x371543 | 6 |
| 2 | 0x371544 | 0x371567 | 9 |
| 3 | 0x371568 | 0x37156b | 1 |
| 4 | 0x37156c | 0x371583 | 6 |
| 5 | 0x371584 | 0x3715a7 | 9 |
| 6 | 0x3715a8 | 0x3715bf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | path | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageSetPath["RwImageSetPath"]
    RwImageSetPath_caller["RwImageSetPath"]
    RwImageSetPath_caller --> RwImageSetPath
    None_callee[""]
    RwImageSetPath --->|"indirect"| None_callee
    None_callee[""]
    RwImageSetPath --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    RwImageSetPath -->|"call"| memcpy_callee
    _rwerror_callee["_rwerror"]
    RwImageSetPath -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwImageSetPath -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageSetPath` | `—` | `0x3240b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371508` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37153c` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x37157c` | No | Yes | memcpy |
| `_rwerror` | `—` | `0x32c620` | `0x371594` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3715a0` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943108` | — | — | DATA | No | Yes |
| `0x3240bc` | RwImageSetPath | — | COMPUTED_CALL | Yes | Yes |
| `0x868b48` | — | — | INDIRECTION | No | Yes |
| `0x88f760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RwImageSetPath | — | WRITE | Yes | Yes |
