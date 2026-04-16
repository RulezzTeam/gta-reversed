# Function: `ImageDetermineExtender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x371a70` |
| **Signature** | `RwChar * ImageDetermineExtender(RwChar * pathname, void * data)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x371a70` .. `0x371b47` |

## Function Metadata

**Comment:**

baimage.cpp:1702
DWARF DIE: e3716
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x371a70
 * Signature: RwChar * ImageDetermineExtender(RwChar * pathname, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: RwChar * | RwChar
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

/* baimage.cpp:1702
   DWARF DIE: e3716
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwChar * ImageDetermineExtender(RwChar *pathname,void *data)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  
                    /* Unresolved local var: rwImageFormat * imageFormat@[???]
                       Unresolved local var: RwChar * * extender@[???]
                       Unresolved local var: RwChar * extPos@[???] */
  lVar2 = (**(code **)((long)RwEngineInstance + 0x220))();
  lVar4 = *(long *)((long)RwEngineInstance + (long)_ZL11imageModule_0 + 0x230);
  if (lVar4 != 0) {
    pcVar3 = *(code **)((long)RwEngineInstance + 0x1e0);
    while( true ) {
      (*pcVar3)(pathname + lVar2,lVar4);
      iVar1 = (**(code **)((long)RwEngineInstance + 0x178))(pathname);
      lVar5 = lVar4;
      if (iVar1 != 0) break;
      lVar5 = lVar4 + 0x14;
      (**(code **)((long)RwEngineInstance + 0x1e0))(pathname + lVar2,lVar5);
      iVar1 = (**(code **)((long)RwEngineInstance + 0x178))(pathname);
      if (iVar1 != 0) break;
      lVar4 = *(long *)(lVar4 + 0x38);
      if (lVar4 == 0) {
        return pathname;
      }
      pcVar3 = *(code **)((long)RwEngineInstance + 0x1e0);
    }
    pathname = (RwChar *)0x0;
    *(long *)data = lVar5;
  }
  return pathname;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x371a98` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000003f, 8), (const, 0x220, 8)` | Integer addition |
| 1 | `0x371a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x371a98` | **CAST** | `(unique, 0x1000003f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x371a98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 4 | `0x371a9c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x371a9c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x371a9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x371aa8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x371ab0` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (unique, 0x1000002f, 8)` | Integer addition |
| 9 | `0x371ab0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x371ab0` | **INT_ADD** | `(unique, 0x1000002f, 8)` | `(register, 0x4048, 8), (const, 0x230, 8)` | Integer addition |
| 11 | `0x371ab0` | **CAST** | `(unique, 0x1000004f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x371ab0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 13 | `0x371ab4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x371ab4` | **CBRANCH** | `` | `(ram, 0x371b30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x371ab8` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (const, 0x1e0, 8)` | Integer addition |
| 16 | `0x371ab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x371ab8` | **CAST** | `(unique, 0x1000005f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 18 | `0x371ab8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 19 | `0x371abc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x371ac0` | **BRANCH** | `` | `(ram, 0x371acc, 1)` | Unconditional jump to target address |
| 21 | `0x371ac8` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x1e0, 8)` | Integer addition |
| 22 | `0x371ac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x371ac8` | **CAST** | `(unique, 0x100000af, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x371ac8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 25 | `0x371acc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x371acc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x371acc` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x371acc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x371ad4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x371ad4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x371ad4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x371ae0` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x178, 8)` | Integer addition |
| 33 | `0x371ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x371ae0` | **CAST** | `(unique, 0x1000006f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 35 | `0x371ae0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 36 | `0x371ae4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x371ae4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x371ae4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x371ae8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x371ae8` | **CBRANCH** | `` | `(ram, 0x371b28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x371ae8` | **COPY** | `(unique, 0x10000037, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 42 | `0x371af0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Integer addition |
| 43 | `0x371afc` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x1e0, 8)` | Integer addition |
| 44 | `0x371afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x371afc` | **CAST** | `(unique, 0x1000007f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 46 | `0x371afc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 47 | `0x371b00` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x371b00` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x371b00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x371b0c` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x178, 8)` | Integer addition |
| 51 | `0x371b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x371b0c` | **CAST** | `(unique, 0x1000008f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 53 | `0x371b0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 54 | `0x371b10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x371b10` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x371b10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x371b14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x371b14` | **CBRANCH** | `` | `(ram, 0x371b24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 59 | `0x371b18` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Integer addition |
| 60 | `0x371b18` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x371b18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 62 | `0x371b1c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x371b1c` | **CBRANCH** | `` | `(ram, 0x371ac4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x371b28` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 65 | `0x371b28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000037, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x371b28` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x371b28` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x371b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 69 | `0x371b2c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x371b2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x371b2c` | **CAST** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 72 | `0x371b30` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 73 | `0x371b30` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x371b30` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x371b30` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x371b30` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 77 | `0x371b44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 78 | `0x371b44` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 79 | `0x371b44` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 80 | `0x371b44` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 81 | `0x371b44` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 82 | `0x371b44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | ? | — | 42 | 65 | 23 |
| pathname | (register, 0x4000, 8) | ? | — | 65 | 358 | 293 |
| pathname | (register, 0x40a0, 8) | ? | — | 116 | 255 | 139 |
| pathname | (register, 0x40a0, 8) | ? | — | 149 | 255 | 106 |
| data | (register, 0x4008, 8) | ? | — | 375 | 375 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 82 | 83 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 108 | 109 | 1 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 74 | 362 | 288 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 57 | 257 | 200 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 112 | 257 | 145 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 74 | 244 | 170 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 61 | 244 | 183 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 147 | 244 | 97 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 90 | 256 | 166 |
| lVar5 | (unique, 0x10000037, 8) | ? | — | 256 | 362 | 106 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 151 | 256 | 105 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pathname | RwChar * | 3 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar2 | long | (register, 0x4000, 8) |
| pathname | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pathname | (register, 0x40a0, 8) | 0x371b30 | COPY@0x371b30 |
| lVar4 | (register, 0x40a8, 8) | 0x371acc | CALLIND@0x371ad4, COPY@0x371ae8, INT_ADD@0x371af0, INT_ADD@0x371b18 |
| pcVar3 | (register, 0x4040, 8) | 0x371acc | CALLIND@0x371ad4 |
| lVar5 | (register, 0x40a8, 8) | 0x371b28 | STORE@0x371b2c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 40

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x371a70 | — |
| block_1 | BlockNode | B1 | 0x371ab8 | — |
| block_2 | BlockNode | B2 | 0x371acc | — |
| block_3 | BlockNode | B3 | 0x371aec | — |
| block_4 | BlockNode | B4 | 0x371b28 | — |
| block_5 | BlockNode | B5 | 0x371b18 | — |
| block_6 | BlockNode | B6 | 0x371b30 | — |
| block_7 | BlockNode | B7 | 0x371ac4 | — |
| block_8 | BlockNode | B8 | 0x371b30 | — |
| stmt_0 | StmtNode | assignment | 0x371a98 | 0 |
| expr_1 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000003f, 8), (const, 0x220, 8) | — | — |
| stmt_2 | StmtNode | load | 0x371a98 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x371a98 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x371a98 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000047, 8) | — | — |
| stmt_8 | StmtNode | call | 0x371a9c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x371a9c | 5 |
| expr_11 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x371a9c | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x371aa8 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x371ab0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (unique, 0x1000002f, 8) | — | — |
| stmt_18 | StmtNode | load | 0x371ab0 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x371ab0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4048, 8), (const, 0x230, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x371ab0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x371ab0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000057, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x371ab4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x371ab4 | 14 |
| expr_29 | ExprNode | None (ram, 0x371b30, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x371ab8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (const, 0x1e0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x371ab8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x371ab8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x371ab8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x371abc | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x... | — | — |
| stmt_40 | StmtNode | branch | 0x371ac0 | 20 |
| expr_41 | ExprNode | None (ram, 0x371acc, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x371ac8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x1e0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x371ac8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x371ac8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000af, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x371ac8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x371acc | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x371acc | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x371acc | 27 |
| expr_55 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x371acc | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | call | 0x371ad4 | 29 |
| expr_59 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x371ad4 | 30 |
| expr_61 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x371ad4 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x371ae0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x178, 8) | — | — |
| stmt_66 | StmtNode | load | 0x371ae0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x371ae0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x371ae0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8) | — | — |
| stmt_72 | StmtNode | call | 0x371ae4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x371ae4 | 37 |
| expr_75 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x52, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x371ae4 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x52, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x371ae8 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x371ae8 | 40 |
| expr_81 | ExprNode | None (ram, 0x371b28, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x371ae8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000037, 8) (register, 0x40a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x371af0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x371afc | 43 |
| expr_87 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x1e0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x371afc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x371afc | 45 |
| expr_91 | ExprNode | (unique, 0x1000007f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x371afc | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8) | — | — |
| stmt_94 | StmtNode | call | 0x371b00 | 47 |
| expr_95 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x371b00 | 48 |
| expr_97 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x64, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x371b00 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x371b0c | 50 |
| expr_101 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x178, 8) | — | — |
| stmt_102 | StmtNode | load | 0x371b0c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x371b0c | 52 |
| expr_105 | ExprNode | (unique, 0x1000008f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x371b0c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8) | — | — |
| stmt_108 | StmtNode | call | 0x371b10 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x371b10 | 55 |
| expr_111 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x6c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x371b10 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x371b14 | 57 |
| expr_115 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x371b14 | 58 |
| expr_117 | ExprNode | None (ram, 0x371b24, 1), (unique, 0x31300, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x371b18 | 59 |
| expr_119 | ExprNode | (unique, 0x100000a7, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_120 | StmtNode | load | 0x371b18 | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x371b18 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x371b1c | 62 |
| expr_125 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x371b1c | 63 |
| expr_127 | ExprNode | None (ram, 0x371ac4, 1), (unique, 0x31400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x371b28 | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x371b28 | 65 |
| expr_131 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000037, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x371b28 | 66 |
| expr_133 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x371b28 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_136 | StmtNode | store | 0x371b2c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (register, 0x40a8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x371b2c | 69 |
| expr_139 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x97, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x371b2c | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x371b2c | 71 |
| expr_143 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x371b30 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x371b30 | 73 |
| expr_147 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x371b30 | 74 |
| expr_149 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x371b30 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x371b30 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | return | 0x371b44 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x371b44 | 78 |
| expr_157 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x371b44 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x371b44 | 80 |
| expr_161 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x371b44 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_164 | StmtNode | return | 0x371b44 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x371a98 | (unique, 0x10000047, 8) = (unique, 0x1000003f, 8) + (const, 0x220, 8) | (unique, 0x10000047, 8) | (unique, 0x1000003f, 8), (const, 0x220, 8) | exact |
| 1 | 0x371a98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x371a98 | (unique, 0x1000003f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003f, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x371a98 | (unique, 0xc200, 8) = cast((unique, 0x10000047, 8)) | (unique, 0xc200, 8) | (unique, 0x10000047, 8) | inferred |
| 4 | 0x371a9c | (register, 0x4000, 8) = (register, 0x4040, 8)() | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x371a9c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2a, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2a, 4) | inferred |
| 6 | 0x371a9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 7 | 0x371aa8 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 8 | 0x371ab0 | (unique, 0x10000057, 8) = (unique, 0x1000004f, 8) + (unique, 0x1000002f, 8) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (unique, 0x1000002f, 8) | exact |
| 9 | 0x371ab0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x371ab0 | (unique, 0x1000002f, 8) = (register, 0x4048, 8) + (const, 0x230, 8) | (unique, 0x1000002f, 8) | (register, 0x4048, 8), (const, 0x230, 8) | exact |
| 11 | 0x371ab0 | (unique, 0x1000004f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004f, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x371ab0 | (unique, 0xc200, 8) = cast((unique, 0x10000057, 8)) | (unique, 0xc200, 8) | (unique, 0x10000057, 8) | inferred |
| 13 | 0x371ab4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x371ab4 | if ((unique, 0x31600, 1)) goto (ram, 0x371b30, 1) |  | (ram, 0x371b30, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x371ab8 | (unique, 0x10000067, 8) = (unique, 0x1000005f, 8) + (const, 0x1e0, 8) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (const, 0x1e0, 8) | exact |
| 16 | 0x371ab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x371ab8 | (unique, 0x1000005f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005f, 8) | (ram, 0x99a358, 8) | inferred |
| 18 | 0x371ab8 | (unique, 0xc200, 8) = cast((unique, 0x10000067, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8) | inferred |
| 19 | 0x371abc | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 20 | 0x371ac0 | branch((ram, 0x371acc, 1)) |  | (ram, 0x371acc, 1) | inferred |
| 21 | 0x371ac8 | (unique, 0x100000b7, 8) = (unique, 0x100000af, 8) + (const, 0x1e0, 8) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x1e0, 8) | exact |
| 22 | 0x371ac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x371ac8 | (unique, 0x100000af, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000af, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x371ac8 | (unique, 0xc200, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8) | inferred |
| 25 | 0x371acc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x371acc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 27 | 0x371acc | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 28 | 0x371acc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 29 | 0x371ad4 | (register, 0x4040, 8)((unique, 0x24100, 8), (register, 0x40a8, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x40a8, 8) | inferred |
| 30 | 0x371ad4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x4a, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x4a, 4) | inferred |
| 31 | 0x371ad4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 32 | 0x371ae0 | (unique, 0x10000077, 8) = (unique, 0x1000006f, 8) + (const, 0x178, 8) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x178, 8) | exact |
| 33 | 0x371ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x371ae0 | (unique, 0x1000006f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006f, 8) | (ram, 0x99a358, 8) | inferred |
| 35 | 0x371ae0 | (unique, 0xc200, 8) = cast((unique, 0x10000077, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8) | inferred |
| 36 | 0x371ae4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x371ae4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x52, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x52, 4) | inferred |
| 38 | 0x371ae4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52, 4) | inferred |
| 39 | 0x371ae8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x371ae8 | if ((unique, 0x31300, 1)) goto (ram, 0x371b28, 1) |  | (ram, 0x371b28, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x371ae8 | (unique, 0x10000037, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000037, 8) | (register, 0x40a8, 8) | inferred |
| 42 | 0x371af0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | exact |
| 43 | 0x371afc | (unique, 0x10000087, 8) = (unique, 0x1000007f, 8) + (const, 0x1e0, 8) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x1e0, 8) | exact |
| 44 | 0x371afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x371afc | (unique, 0x1000007f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000007f, 8) | (ram, 0x99a358, 8) | inferred |
| 46 | 0x371afc | (unique, 0xc200, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8) | inferred |
| 47 | 0x371b00 | (register, 0x4040, 8)((unique, 0x24100, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x371b00 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x64, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x64, 4) | inferred |
| 49 | 0x371b00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 50 | 0x371b0c | (unique, 0x10000097, 8) = (unique, 0x1000008f, 8) + (const, 0x178, 8) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x178, 8) | exact |
| 51 | 0x371b0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x371b0c | (unique, 0x1000008f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000008f, 8) | (ram, 0x99a358, 8) | inferred |
| 53 | 0x371b0c | (unique, 0xc200, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8) | inferred |
| 54 | 0x371b10 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x371b10 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x6c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x6c, 4) | inferred |
| 56 | 0x371b10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 57 | 0x371b14 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 58 | 0x371b14 | if ((unique, 0x31300, 1)) goto (ram, 0x371b24, 1) |  | (ram, 0x371b24, 1), (unique, 0x31300, 1) | inferred |
| 59 | 0x371b18 | (unique, 0x100000a7, 8) = (register, 0x40a8, 8) + (const, 0x38, 8) | (unique, 0x100000a7, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | exact |
| 60 | 0x371b18 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x371b18 | (unique, 0xc200, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a7, 8) | inferred |
| 62 | 0x371b1c | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 63 | 0x371b1c | if ((unique, 0x31400, 1)) goto (ram, 0x371ac4, 1) |  | (ram, 0x371ac4, 1), (unique, 0x31400, 1) | inferred |
| 64 | 0x371b28 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 65 | 0x371b28 | (register, 0x40a8, 8) = phi((unique, 0x10000037, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x10000037, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x371b28 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 67 | 0x371b28 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 68 | 0x371b2c | *((unique, 0x1000009f, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (register, 0x40a8, 8) | exact |
| 69 | 0x371b2c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x97, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x97, 4) | inferred |
| 70 | 0x371b2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 71 | 0x371b2c | (unique, 0x1000009f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8) | inferred |
| 72 | 0x371b30 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 73 | 0x371b30 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 74 | 0x371b30 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 75 | 0x371b30 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 76 | 0x371b30 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x371b44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x371b44 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 79 | 0x371b44 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 80 | 0x371b44 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 81 | 0x371b44 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 82 | 0x371b44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x371a70\n0x371ab4"]
    BB1["Block 1\n0x371ab8\n0x371ac0"]
    BB2["Block 2\n0x371acc\n0x371ae8"]
    BB3["Block 3\n0x371aec\n0x371b14"]
    BB4["Block 4\n0x371b28\n0x371b2c"]
    BB5["Block 5\n0x371b18\n0x371b1c"]
    BB6["Block 6\n0x371b30\n0x371b44"]
    BB7["Block 7\n0x371ac4\n0x371ac8"]
    BB8["Block 8\n0x371b30\n0x371b44"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x371a70 | 0x371ab4 | 0 | 2 |
| 1 | 0x371ab8 | 0x371ac0 | 1 | 1 |
| 2 | 0x371acc | 0x371ae8 | 2 | 2 |
| 3 | 0x371aec | 0x371b14 | 1 | 2 |
| 4 | 0x371b28 | 0x371b2c | 2 | 1 |
| 5 | 0x371b18 | 0x371b1c | 1 | 2 |
| 6 | 0x371b30 | 0x371b44 | 1 | 0 |
| 7 | 0x371ac4 | 0x371ac8 | 1 | 1 |
| 8 | 0x371b30 | 0x371b44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x371a70\n0x371ab7"]
    BB1["Block 1\n0x371ab8\n0x371ac3"]
    BB2["Block 2\n0x371ac4\n0x371acb"]
    BB3["Block 3\n0x371acc\n0x371aeb"]
    BB4["Block 4\n0x371aec\n0x371b17"]
    BB5["Block 5\n0x371b18\n0x371b1f"]
    BB6["Block 6\n0x371b20\n0x371b23"]
    BB7["Block 7\n0x371b24\n0x371b27"]
    BB8["Block 8\n0x371b28\n0x371b2f"]
    BB9["Block 9\n0x371b30\n0x371b47"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x371a70 | 0x371ab7 | 18 |
| 1 | 0x371ab8 | 0x371ac3 | 3 |
| 2 | 0x371ac4 | 0x371acb | 2 |
| 3 | 0x371acc | 0x371aeb | 8 |
| 4 | 0x371aec | 0x371b17 | 11 |
| 5 | 0x371b18 | 0x371b1f | 2 |
| 6 | 0x371b20 | 0x371b23 | 1 |
| 7 | 0x371b24 | 0x371b27 | 1 |
| 8 | 0x371b28 | 0x371b2f | 2 |
| 9 | 0x371b30 | 0x371b47 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pathname | RwChar * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000009f, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ImageDetermineExtender["ImageDetermineExtender"]
    None_callee[""]
    ImageDetermineExtender --->|"indirect"| None_callee
    None_callee[""]
    ImageDetermineExtender --->|"indirect"| None_callee
    None_callee[""]
    ImageDetermineExtender --->|"indirect"| None_callee
    None_callee[""]
    ImageDetermineExtender --->|"indirect"| None_callee
    None_callee[""]
    ImageDetermineExtender --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371a9c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371ad4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371ae4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371b00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371b10` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868b80` | — | — | INDIRECTION | No | Yes |
| `0x88f850` | — | — | DATA | No | Yes |
| `0x371a4c` | RwImageFindFileType | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ImageDetermineExtender | — | WRITE | Yes | Yes |
