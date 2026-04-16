# Function: `UpdateTextureStreaming`

> **Qualified Name:** `TextureDatabaseRuntime::UpdateTextureStreaming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x386148` |
| **Signature** | `uint UpdateTextureStreaming(TextureDatabaseRuntime * this, uint toStream, uint priorityClass)` |
| **Return Type** | `uint` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x386148` .. `0x386237` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:816
DWARF DIE: 154bf3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint UpdateTextureStreaming(TextureDatabaseRuntime * this, uint toStream, uint priorityClass)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x386148
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: uint UpdateTextureStreaming(TextureDatabaseRuntime * this, uint toStream, uint priorityClass)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: LoadFullTexture @ 0x38582c | TextureDatabaseRuntime
 * CALLEE: CheckForPump @ 0x385140 | (global)
 * TYPE: uint | uint
 * TYPE: TDBArray<unsigned_int> * | TDBArray<unsigned_int>
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:816
   DWARF DIE: 154bf3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint UpdateTextureStreaming(TextureDatabaseRuntime * this, uint
   toStream, uint priorityClass) */

uint __thiscall
TextureDatabaseRuntime::UpdateTextureStreaming
          (TextureDatabaseRuntime *this,uint toStream,uint priorityClass)

{
  uint uVar1;
  uint *__dest;
  uint uVar2;
  uint entryIndex;
  TDBArray<unsigned_int> *pTVar3;
  
                    /* Unresolved local var: uint texelCount@[???]
                       Unresolved local var: TDBArray<unsigned_int> * workArray@[???]
                       Unresolved local var: bool flushing@[???]
                       Unresolved local var: uint startTime@[???] */
  if (priorityClass == 2) {
    pTVar3 = &this->unrenderedStreamingQueue;
  }
  else if (priorityClass == 1) {
    pTVar3 = &this->renderedStreamingQueue;
  }
  else if (priorityClass == 0) {
    pTVar3 = &this->priorityStreamingQueue;
  }
  else {
    pTVar3 = (TDBArray<unsigned_int> *)0x0;
  }
  OS_TimeMS();
                    /* Begin: lexical_block_0
                       Unresolved local var: int index@[???]
                       Begin: inline uint n(TDBArray<unsigned_int> * this) */
  uVar1 = pTVar3->numEntries;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    do {
      __dest = pTVar3->dataPtr;
      if (priorityClass == 2) {
        entryIndex = __dest[uVar1 - 1];
      }
      else {
        entryIndex = *__dest;
                    /* Begin: inline void Remove(TDBArray<unsigned_int> * this, uint index) */
        memmove(__dest,__dest + 1,(ulong)(uVar1 - 1) << 2);
        uVar1 = pTVar3->numEntries;
      }
                    /* Begin: inline void Remove(TDBArray<unsigned_int> * this, uint index) */
      pTVar3->numEntries = uVar1 - 1;
      uVar1 = LoadFullTexture(this,entryIndex);
      uVar2 = uVar1 + uVar2;
      if ((toStream != 0x2d00000) && (toStream < uVar2)) {
        return uVar2;
      }
      CheckForPump();
      uVar1 = pTVar3->numEntries;
    } while (uVar1 != 0);
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x386168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x386170` | **CBRANCH** | `` | `(ram, 0x386188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x386174` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x386178` | **CBRANCH** | `` | `(ram, 0x386190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38617c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x38617c` | **CBRANCH** | `` | `(ram, 0x386198, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x386180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x386184` | **BRANCH** | `` | `(ram, 0x38619c, 1)` | Unconditional jump to target address |
| 8 | `0x386188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x38618c` | **BRANCH** | `` | `(ram, 0x38619c, 1)` | Unconditional jump to target address |
| 10 | `0x386190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x386194` | **BRANCH** | `` | `(ram, 0x38619c, 1)` | Unconditional jump to target address |
| 12 | `0x386198` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x38619c` | **CALL** | `` | `(ram, 0x32fe60, 8)` | Direct function call |
| 14 | `0x38619c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3861a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x3861a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3861a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x3861a4` | **CBRANCH** | `` | `(ram, 0x386218, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3861a8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x3861b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3861b0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3861b0` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3861b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3861b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 25 | `0x3861b8` | **CBRANCH** | `` | `(ram, 0x3861c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3861bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 27 | `0x3861c0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x3861c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x3861c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3861c4` | **BRANCH** | `` | `(ram, 0x3861e0, 1)` | Unconditional jump to target address |
| 31 | `0x3861cc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 32 | `0x3861cc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3861d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 34 | `0x3861d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x3861d4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 36 | `0x3861d8` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 37 | `0x3861dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x3861dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3861e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 40 | `0x3861e0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3861e0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x49a00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3861ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 43 | `0x3861ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3861f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38582c, 8), (register, 0x4000, 8), (register, 0x40b8, 4)` | Direct function call |
| 45 | `0x3861f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2d00000, 4)` | Integer inequality comparison (!=) |
| 46 | `0x3861f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | Integer addition |
| 47 | `0x3861fc` | **CBRANCH** | `` | `(ram, 0x386208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x386204` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 49 | `0x386204` | **CBRANCH** | `` | `(ram, 0x38621c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x386208` | **CALL** | `` | `(ram, 0x385140, 8)` | Direct function call |
| 51 | `0x38620c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x38620c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x386210` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x386210` | **CBRANCH** | `` | `(ram, 0x3861b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x386218` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x38621c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x386234` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 58 | `0x386234` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 59 | `0x386234` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 60 | `0x386234` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 93 | 462 | 369 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 188 | 454 | 266 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 72 | 462 | 390 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 142 | 462 | 320 |
| uVar1 | (register, 0x4000, 4) | ? | — | 109 | 122 | 13 |
| uVar1 | (register, 0x4040, 4) | ? | — | 102 | 454 | 352 |
| __dest | (register, 0x4000, 8) | ? | — | 80 | 546 | 466 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 122 | 551 | 429 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 359 | 460 | 101 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 460 | 461 | 1 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 122 | 458 | 336 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 457 | 458 | 1 |
| entryIndex | (unique, 0x49300, 4) | ? | — | 180 | 467 | 287 |
| entryIndex | (unique, 0x49a00, 4) | ? | — | 99 | 467 | 368 |
| entryIndex | (register, 0x40b8, 4) | ? | — | 109 | 467 | 358 |
| pTVar3 | (unique, 0x23700, 8) | ? | — | 439 | 540 | 101 |
| pTVar3 | (unique, 0x23700, 8) | ? | — | 439 | 542 | 103 |
| pTVar3 | (unique, 0x23700, 8) | ? | — | 439 | 541 | 102 |
| pTVar3 | (register, 0x40c0, 8) | ? | — | 439 | 549 | 110 |
| pTVar3 | (register, 0x40c0, 8) | ? | — | 192 | 439 | 247 |
| this | (register, 0x4000, 8) | ? | — | 109 | 542 | 433 |
| toStream | (register, 0x4008, 4) | ? | — | 114 | 137 | 23 |
| priorityClass | (register, 0x4010, 4) | ? | — | 41 | 86 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabaseRuntime * | 1 |
| toStream | uint | 1 |
| priorityClass | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | 0x3861b0 | INT_SUB@0x3861d0, INT_SUB@0x3861bc, MULTIEQUAL@0x3861e0 |
| uVar1 | (register, 0x4040, 4) | 0x3861e0 | INT_SUB@0x3861e0 |
| uVar2 | (register, 0x40b0, 4) | 0x38621c | COPY@0x386234 |
| uVar2 | (register, 0x40b0, 4) | 0x3861b0 | INT_ADD@0x3861f8 |
| entryIndex | (register, 0x40b8, 4) | 0x3861e0 | CALL@0x3861f0 |
| pTVar3 | (register, 0x40c0, 8) | 0x38619c | PTRSUB@0x3861a0, PTRSUB@0x3861b0, PTRSUB@0x3861dc, PTRSUB@0x3861ec, PTRSUB@0x38620c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 64

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x386148 | — |
| block_1 | BlockNode | B1 | 0x386188 | — |
| block_2 | BlockNode | B2 | 0x386174 | — |
| block_3 | BlockNode | B3 | 0x386190 | — |
| block_4 | BlockNode | B4 | 0x38617c | — |
| block_5 | BlockNode | B5 | 0x386198 | — |
| block_6 | BlockNode | B6 | 0x386180 | — |
| block_7 | BlockNode | B7 | 0x38619c | — |
| block_8 | BlockNode | B8 | 0x386218 | — |
| block_9 | BlockNode | B9 | 0x3861a8 | — |
| block_10 | BlockNode | B10 | 0x3861b0 | — |
| block_11 | BlockNode | B11 | 0x3861c8 | — |
| block_12 | BlockNode | B12 | 0x3861bc | — |
| block_13 | BlockNode | B13 | 0x3861e0 | — |
| block_14 | BlockNode | B14 | 0x386200 | — |
| block_15 | BlockNode | B15 | 0x38621c | — |
| block_16 | BlockNode | B16 | 0x386208 | — |
| block_17 | BlockNode | B17 | 0x38621c | — |
| stmt_0 | StmtNode | assignment | 0x386168 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x386170 | 1 |
| expr_3 | ExprNode | None (ram, 0x386188, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x386174 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x386178 | 3 |
| expr_7 | ExprNode | None (ram, 0x386190, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38617c | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x38617c | 5 |
| expr_11 | ExprNode | None (ram, 0x386198, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x386180 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x386184 | 7 |
| expr_15 | ExprNode | None (ram, 0x38619c, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x386188 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x38618c | 9 |
| expr_19 | ExprNode | None (ram, 0x38619c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x386190 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x386194 | 11 |
| expr_23 | ExprNode | None (ram, 0x38619c, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x386198 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x38619c | 13 |
| expr_27 | ExprNode | None (ram, 0x32fe60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38619c | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (register, 0x40c0, 8), (unique, 0... | — | — |
| stmt_30 | StmtNode | load | 0x3861a0 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3861a0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3861a4 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3861a4 | 18 |
| expr_37 | ExprNode | None (ram, 0x386218, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3861a8 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x3861b0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3861b0 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3861b0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3861b0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3861b4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3861b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x3861c8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3861bc | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3861c0 | 27 |
| expr_55 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_56 | StmtNode | load | 0x3861c0 | 28 |
| expr_57 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3861c0 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3861c4 | 30 |
| expr_61 | ExprNode | None (ram, 0x3861e0, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3861cc | 31 |
| expr_63 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3861cc | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3861d0 | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3861d0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3861d4 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3861d8 | 36 |
| expr_73 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_74 | StmtNode | load | 0x3861dc | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3861dc | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3861e0 | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3861e0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3861e0 | 41 |
| expr_83 | ExprNode | (register, 0x40b8, 4) (unique, 0x49a00, 4), (unique, 0x49300, 4) | — | — |
| stmt_84 | StmtNode | store | 0x3861ec | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3861ec | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | call | 0x3861f0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x38582c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x3861f4 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2d00000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3861f8 | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3861fc | 47 |
| expr_95 | ExprNode | None (ram, 0x386208, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x386204 | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 4), (unique, 0x23d00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x386204 | 49 |
| expr_99 | ExprNode | None (ram, 0x38621c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | call | 0x386208 | 50 |
| expr_101 | ExprNode | None (ram, 0x385140, 8) | — | — |
| stmt_102 | StmtNode | load | 0x38620c | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x38620c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x386210 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x386210 | 54 |
| expr_109 | ExprNode | None (ram, 0x3861b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x386218 | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38621c | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_114 | StmtNode | return | 0x386234 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x386234 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x40b0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x386234 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_120 | StmtNode | return | 0x386234 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x386168 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x386170 | if ((register, 0x108, 1)) goto (ram, 0x386188, 1) |  | (ram, 0x386188, 1), (register, 0x108, 1) | inferred |
| 2 | 0x386174 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 3 | 0x386178 | if ((register, 0x108, 1)) goto (ram, 0x386190, 1) |  | (ram, 0x386190, 1), (register, 0x108, 1) | inferred |
| 4 | 0x38617c | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 5 | 0x38617c | if ((unique, 0x31300, 1)) goto (ram, 0x386198, 1) |  | (ram, 0x386198, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x386180 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 7 | 0x386184 | branch((ram, 0x38619c, 1)) |  | (ram, 0x38619c, 1) | inferred |
| 8 | 0x386188 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 9 | 0x38618c | branch((ram, 0x38619c, 1)) |  | (ram, 0x38619c, 1) | inferred |
| 10 | 0x386190 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 11 | 0x386194 | branch((ram, 0x38619c, 1)) |  | (ram, 0x38619c, 1) | inferred |
| 12 | 0x386198 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x38619c | (ram, 0x32fe60, 8)() |  | (ram, 0x32fe60, 8) | inferred |
| 14 | 0x38619c | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), ... | inferred |
| 15 | 0x3861a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x3861a0 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 17 | 0x3861a4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3861a4 | if ((unique, 0x31500, 1)) goto (ram, 0x386218, 1) |  | (ram, 0x386218, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x3861a8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x3861b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3861b0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 22 | 0x3861b0 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x3861b0 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3861b4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 25 | 0x3861b8 | if ((register, 0x108, 1)) goto (ram, 0x3861c8, 1) |  | (ram, 0x3861c8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x3861bc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 27 | 0x3861c0 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 28 | 0x3861c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x3861c0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 30 | 0x3861c4 | branch((ram, 0x3861e0, 1)) |  | (ram, 0x3861e0, 1) | inferred |
| 31 | 0x3861cc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 32 | 0x3861cc | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 33 | 0x3861d0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 34 | 0x3861d0 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 35 | 0x3861d4 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 36 | 0x3861d8 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 37 | 0x3861dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x3861dc | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 39 | 0x3861e0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 40 | 0x3861e0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 41 | 0x3861e0 | (register, 0x40b8, 4) = phi((unique, 0x49a00, 4), (unique, 0x49300, 4)) | (register, 0x40b8, 4) | (unique, 0x49a00, 4), (unique, 0x49300, 4) | inferred |
| 42 | 0x3861ec | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 43 | 0x3861ec | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 44 | 0x3861f0 | (register, 0x4000, 4) = (ram, 0x38582c, 8)((register, 0x4000, 8), (register, 0x40b8, 4)) | (register, 0x4000, 4) | (ram, 0x38582c, 8), (register, 0x4000, 8), (register, 0x40b8, 4) | inferred |
| 45 | 0x3861f4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2d00000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2d00000, 4) | inferred |
| 46 | 0x3861f8 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | exact |
| 47 | 0x3861fc | if ((register, 0x108, 1)) goto (ram, 0x386208, 1) |  | (ram, 0x386208, 1), (register, 0x108, 1) | inferred |
| 48 | 0x386204 | (unique, 0x1d00, 1) = int_less((register, 0x4008, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (register, 0x4008, 4), (unique, 0x23d00, 4) | inferred |
| 49 | 0x386204 | if ((unique, 0x1d00, 1)) goto (ram, 0x38621c, 1) |  | (ram, 0x38621c, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x386208 | (ram, 0x385140, 8)() |  | (ram, 0x385140, 8) | inferred |
| 51 | 0x38620c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x38620c | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 53 | 0x386210 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x386210 | if ((unique, 0x31300, 1)) goto (ram, 0x3861b0, 1) |  | (ram, 0x3861b0, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x386218 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x38621c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 57 | 0x386234 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 58 | 0x386234 | (register, 0x4000, 4) = copy((register, 0x40b0, 4)) | (register, 0x4000, 4) | (register, 0x40b0, 4) | inferred |
| 59 | 0x386234 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 60 | 0x386234 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x386148\n0x386170"]
    BB1["Block 1\n0x386188\n0x38618c"]
    BB2["Block 2\n0x386174\n0x386178"]
    BB3["Block 3\n0x386190\n0x386194"]
    BB4["Block 4\n0x38617c\n0x38617c"]
    BB5["Block 5\n0x386198\n0x386198"]
    BB6["Block 6\n0x386180\n0x386184"]
    BB7["Block 7\n0x38619c\n0x3861a4"]
    BB8["Block 8\n0x386218\n0x386218"]
    BB9["Block 9\n0x3861a8\n0x3861ac"]
    BB10["Block 10\n0x3861b0\n0x3861b8"]
    BB11["Block 11\n0x3861c8\n0x3861dc"]
    BB12["Block 12\n0x3861bc\n0x3861c4"]
    BB13["Block 13\n0x3861e0\n0x3861fc"]
    BB14["Block 14\n0x386200\n0x386204"]
    BB15["Block 15\n0x38621c\n0x386234"]
    BB16["Block 16\n0x386208\n0x386210"]
    BB17["Block 17\n0x38621c\n0x386234"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x386148 | 0x386170 | 0 | 2 |
| 1 | 0x386188 | 0x38618c | 1 | 1 |
| 2 | 0x386174 | 0x386178 | 1 | 2 |
| 3 | 0x386190 | 0x386194 | 1 | 1 |
| 4 | 0x38617c | 0x38617c | 1 | 2 |
| 5 | 0x386198 | 0x386198 | 1 | 1 |
| 6 | 0x386180 | 0x386184 | 1 | 1 |
| 7 | 0x38619c | 0x3861a4 | 4 | 2 |
| 8 | 0x386218 | 0x386218 | 1 | 1 |
| 9 | 0x3861a8 | 0x3861ac | 1 | 1 |
| 10 | 0x3861b0 | 0x3861b8 | 2 | 2 |
| 11 | 0x3861c8 | 0x3861dc | 1 | 1 |
| 12 | 0x3861bc | 0x3861c4 | 1 | 1 |
| 13 | 0x3861e0 | 0x3861fc | 2 | 2 |
| 14 | 0x386200 | 0x386204 | 1 | 2 |
| 15 | 0x38621c | 0x386234 | 1 | 0 |
| 16 | 0x386208 | 0x386210 | 2 | 2 |
| 17 | 0x38621c | 0x386234 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x386148\n0x386173"]
    BB1["Block 1\n0x386174\n0x38617b"]
    BB2["Block 2\n0x38617c\n0x38617f"]
    BB3["Block 3\n0x386180\n0x386187"]
    BB4["Block 4\n0x386188\n0x38618f"]
    BB5["Block 5\n0x386190\n0x386197"]
    BB6["Block 6\n0x386198\n0x38619b"]
    BB7["Block 7\n0x38619c\n0x3861a7"]
    BB8["Block 8\n0x3861a8\n0x3861af"]
    BB9["Block 9\n0x3861b0\n0x3861bb"]
    BB10["Block 10\n0x3861bc\n0x3861c7"]
    BB11["Block 11\n0x3861c8\n0x3861df"]
    BB12["Block 12\n0x3861e0\n0x3861ff"]
    BB13["Block 13\n0x386200\n0x386207"]
    BB14["Block 14\n0x386208\n0x386213"]
    BB15["Block 15\n0x386214\n0x386217"]
    BB16["Block 16\n0x386218\n0x38621b"]
    BB17["Block 17\n0x38621c\n0x386237"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB9
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x386148 | 0x386173 | 11 |
| 1 | 0x386174 | 0x38617b | 2 |
| 2 | 0x38617c | 0x38617f | 1 |
| 3 | 0x386180 | 0x386187 | 2 |
| 4 | 0x386188 | 0x38618f | 2 |
| 5 | 0x386190 | 0x386197 | 2 |
| 6 | 0x386198 | 0x38619b | 1 |
| 7 | 0x38619c | 0x3861a7 | 3 |
| 8 | 0x3861a8 | 0x3861af | 2 |
| 9 | 0x3861b0 | 0x3861bb | 3 |
| 10 | 0x3861bc | 0x3861c7 | 3 |
| 11 | 0x3861c8 | 0x3861df | 6 |
| 12 | 0x3861e0 | 0x3861ff | 8 |
| 13 | 0x386200 | 0x386207 | 2 |
| 14 | 0x386208 | 0x386213 | 3 |
| 15 | 0x386214 | 0x386217 | 1 |
| 16 | 0x386218 | 0x38621b | 1 |
| 17 | 0x38621c | 0x386237 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 16 |
| 7 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabaseRuntime * |
| parameter | toStream | uint |
| parameter | priorityClass | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x38582c, 8) |
| call_arg | callee: (ram, 0x385140, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UpdateTextureStreaming["UpdateTextureStreaming"]
    OS_TimeMS_callee["OS_TimeMS"]
    UpdateTextureStreaming -->|"call"| OS_TimeMS_callee
    memmove_callee["memmove"]
    UpdateTextureStreaming -->|"call"| memmove_callee
    LoadFullTexture_callee["LoadFullTexture"]
    UpdateTextureStreaming -->|"call"| LoadFullTexture_callee
    CheckForPump_callee["CheckForPump"]
    UpdateTextureStreaming -->|"call"| CheckForPump_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x38619c` | No | Yes | OS_TimeMS |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x3861d8` | No | Yes | memmove |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` | `0x3861f0` | No | No |  |
| `CheckForPump` | `—` | `0x385140` | `0x386208` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8698a8` | — | — | INDIRECTION | No | Yes |
| `0x892bc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | TextureDatabaseRuntime::UpdateTextureStreaming | TextureDatabaseRuntime | WRITE | Yes | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
