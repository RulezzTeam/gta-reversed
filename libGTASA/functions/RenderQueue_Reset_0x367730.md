# Function: `Reset`

> **Qualified Name:** `RenderQueue::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x367730` |
| **Signature** | `void Reset(RenderQueue * this)` |
| **Return Type** | `void` |
| **Namespace** | `RenderQueue` |
| **Class** | `RenderQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x367730` .. `0x3677d3` |

## Function Metadata

**Comment:**

RenderQueue.cpp:182
DWARF DIE: baf3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reset(RenderQueue * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x367730
 * Qualified namespace: RenderQueue
 * Class / struct (namespace): RenderQueue
 * Signature: void Reset(RenderQueue * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 */

/* RenderQueue.cpp:182
   DWARF DIE: baf3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reset(RenderQueue * this) */

void __thiscall RenderQueue::Reset(RenderQueue *this)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  
  if (this->useMutex != false) {
    OS_MutexObtain(this->commandMutex);
  }
  pcVar4 = this->mainPointer;
  ppcVar1 = &this->mainPointer;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *ppcVar1 = *ppcVar1 + -((long)pcVar4 - (long)this->queueStart);
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  pcVar4 = this->mainWorkPointer;
  ppcVar1 = &this->mainWorkPointer;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *ppcVar1 = *ppcVar1 + -((long)pcVar4 - (long)this->queueStart);
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  pcVar4 = this->renderPointer;
  ppcVar1 = &this->renderPointer;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *ppcVar1 = *ppcVar1 + -((long)pcVar4 - (long)this->queueStart);
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (this->useMutex != false) {
    OS_MutexRelease(this->commandMutex);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x367740` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x367740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x367744` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x367744` | **CBRANCH** | `` | `(ram, 0x367750, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x367748` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x367748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36774c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x367750` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x367750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x367754` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x367754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x367758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36775c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000af, 8), (unique, 0x100000b7, 8)` | Integer subtraction |
| 13 | `0x36775c` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 14 | `0x36775c` | **CAST** | `(unique, 0x100000b7, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 15 | `0x367760` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 16 | `0x367764` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x1000001a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x367764` | **INT_2COMP** | `(unique, 0x1000001a, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 18 | `0x367768` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x367768` | **CALLOTHER** | `(unique, 0x100000bf, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x367768` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x367768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8)` | Store value to memory address |
| 22 | `0x367768` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x367768` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x367768` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100000bf, 1)` | Type cast without changing bit representation |
| 25 | `0x36776c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x36776c` | **CBRANCH** | `` | `(ram, 0x367760, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x367770` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x367770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x367774` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x367774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x367778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x36777c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000c0, 8), (unique, 0x100000c8, 8)` | Integer subtraction |
| 33 | `0x36777c` | **CAST** | `(unique, 0x100000c0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 34 | `0x36777c` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 35 | `0x367780` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 36 | `0x367784` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x1000002a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x367784` | **INT_2COMP** | `(unique, 0x1000002a, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 38 | `0x367788` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x367788` | **CALLOTHER** | `(unique, 0x100000d0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x367788` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x367788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8)` | Store value to memory address |
| 42 | `0x367788` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x367788` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x367788` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100000d0, 1)` | Type cast without changing bit representation |
| 45 | `0x36778c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x36778c` | **CBRANCH** | `` | `(ram, 0x367780, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x367790` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x367790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x367794` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x367794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x367798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x36779c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000d1, 8), (unique, 0x100000d9, 8)` | Integer subtraction |
| 53 | `0x36779c` | **CAST** | `(unique, 0x100000d1, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 54 | `0x36779c` | **CAST** | `(unique, 0x100000d9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 55 | `0x3677a0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 56 | `0x3677a4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x1000003a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3677a4` | **INT_2COMP** | `(unique, 0x1000003a, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 58 | `0x3677a8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x3677a8` | **CALLOTHER** | `(unique, 0x100000e1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x3677a8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3677a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8)` | Store value to memory address |
| 62 | `0x3677a8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x3677a8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3677a8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100000e1, 1)` | Type cast without changing bit representation |
| 65 | `0x3677ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x3677ac` | **CBRANCH** | `` | `(ram, 0x3677a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3677b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x3677b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3677b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x3677b4` | **CBRANCH** | `` | `(ram, 0x3677c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3677b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x3677b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3677c4` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x3677c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x3677d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_2COMP | Two's complement negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | ? | — | 47 | 136 | 89 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 40 | 136 | 96 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 45 | 136 | 91 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 70 | 134 | 64 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 63 | 134 | 71 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 68 | 134 | 66 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 93 | 132 | 39 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 86 | 132 | 46 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 91 | 132 | 41 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 38 | 210 | 172 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 61 | 213 | 152 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 84 | 216 | 132 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 27 | 219 | 192 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 50 | 222 | 172 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 73 | 225 | 152 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 43 | 221 | 178 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 66 | 224 | 158 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 89 | 227 | 138 |
| this | (register, 0x4000, 8) | ? | — | 206 | 218 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RenderQueue * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x367768 | INT_NOTEQUAL@0x36776c |
| cVar2 | (unique, 0x71800, 1) | 0x367788 | INT_NOTEQUAL@0x36778c |
| cVar2 | (unique, 0x71800, 1) | 0x3677a8 | INT_NOTEQUAL@0x3677ac |

### SSA Def-Use Graph

Nodes: 19 | Edges: 55

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x367730 | — |
| block_1 | BlockNode | B1 | 0x367748 | — |
| block_2 | BlockNode | B2 | 0x367750 | — |
| block_3 | BlockNode | B3 | 0x367760 | — |
| block_4 | BlockNode | B4 | 0x367768 | — |
| block_5 | BlockNode | B5 | 0x367768 | — |
| block_6 | BlockNode | B6 | 0x367770 | — |
| block_7 | BlockNode | B7 | 0x367780 | — |
| block_8 | BlockNode | B8 | 0x367788 | — |
| block_9 | BlockNode | B9 | 0x367788 | — |
| block_10 | BlockNode | B10 | 0x367790 | — |
| block_11 | BlockNode | B11 | 0x3677a0 | — |
| block_12 | BlockNode | B12 | 0x3677a8 | — |
| block_13 | BlockNode | B13 | 0x3677a8 | — |
| block_14 | BlockNode | B14 | 0x3677b0 | — |
| block_15 | BlockNode | B15 | 0x3677c8 | — |
| block_16 | BlockNode | B16 | 0x3677b8 | — |
| stmt_0 | StmtNode | load | 0x367740 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x367740 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e9, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x367744 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x367744 | 3 |
| expr_7 | ExprNode | None (ram, 0x367750, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x367748 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x367748 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x36774c | 6 |
| expr_13 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x367750 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x367750 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_18 | StmtNode | load | 0x367754 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x367754 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x367758 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36775c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x100000af, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36775c | 13 |
| expr_27 | ExprNode | (unique, 0x100000af, 8) (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36775c | 14 |
| expr_29 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | load | 0x367760 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x367764 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x1000001a, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x367764 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x367768 | 18 |
| expr_37 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | call | 0x367768 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bf, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x367768 | 20 |
| expr_41 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_42 | StmtNode | store | 0x367768 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_44 | StmtNode | call | 0x367768 | 22 |
| expr_45 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x367768 | 23 |
| expr_47 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x367768 | 24 |
| expr_49 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100000bf, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x36776c | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x36776c | 26 |
| expr_53 | ExprNode | None (ram, 0x367760, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | load | 0x367770 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x367770 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_58 | StmtNode | load | 0x367774 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x367774 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x367778 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36777c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x100000c0, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36777c | 33 |
| expr_67 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36777c | 34 |
| expr_69 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4050, 8) | — | — |
| stmt_70 | StmtNode | load | 0x367780 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x367784 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x1000002a, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x367784 | 37 |
| expr_75 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x367788 | 38 |
| expr_77 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | call | 0x367788 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d0, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x367788 | 40 |
| expr_81 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_82 | StmtNode | store | 0x367788 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_84 | StmtNode | call | 0x367788 | 42 |
| expr_85 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x367788 | 43 |
| expr_87 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x367788 | 44 |
| expr_89 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100000d0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x36778c | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x36778c | 46 |
| expr_93 | ExprNode | None (ram, 0x367780, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | load | 0x367790 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x367790 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x408, 8) | — | — |
| stmt_98 | StmtNode | load | 0x367794 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x367794 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x367798 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x408, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36779c | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x100000d1, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36779c | 53 |
| expr_107 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36779c | 54 |
| expr_109 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4050, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3677a0 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3677a4 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x1000003a, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x3677a4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3677a8 | 58 |
| expr_117 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | call | 0x3677a8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e1, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3677a8 | 60 |
| expr_121 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_122 | StmtNode | store | 0x3677a8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3677a8 | 62 |
| expr_125 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3677a8 | 63 |
| expr_127 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3677a8 | 64 |
| expr_129 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100000e1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3677ac | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x3677ac | 66 |
| expr_133 | ExprNode | None (ram, 0x3677a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | load | 0x3677b0 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3677b0 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e9, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3677b4 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x3677b4 | 70 |
| expr_141 | ExprNode | None (ram, 0x3677c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | load | 0x3677b8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3677b8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f0, 8) | — | — |
| stmt_146 | StmtNode | call | 0x3677c4 | 73 |
| expr_147 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | return | 0x3677c4 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | return | 0x3677d0 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x367740 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x367740 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e9, 8) | inferred |
| 2 | 0x367744 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x367744 | if ((unique, 0x31500, 1)) goto (ram, 0x367750, 1) |  | (ram, 0x367750, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x367748 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x367748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f0, 8) | inferred |
| 6 | 0x36774c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x367750 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x367750 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 9 | 0x367754 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x367754 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 11 | 0x367758 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 12 | 0x36775c | (register, 0x4048, 8) = (unique, 0x100000af, 8) - (unique, 0x100000b7, 8) | (register, 0x4048, 8) | (unique, 0x100000af, 8), (unique, 0x100000b7, 8) | exact |
| 13 | 0x36775c | (unique, 0x100000af, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000af, 8) | (register, 0x4048, 8) | inferred |
| 14 | 0x36775c | (unique, 0x100000b7, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000b7, 8) | (register, 0x4050, 8) | inferred |
| 15 | 0x367760 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 16 | 0x367764 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (unique, 0x1000001a, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x1000001a, 8), (const, 0x1, 8) | inferred |
| 17 | 0x367764 | (unique, 0x1000001a, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x1000001a, 8) | (register, 0x4048, 8) | inferred |
| 18 | 0x367768 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x367768 | (unique, 0x100000bf, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000bf, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 20 | 0x367768 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 21 | 0x367768 | *((unique, 0x23700, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 22 | 0x367768 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 23 | 0x367768 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 24 | 0x367768 | (unique, 0x71b00, 1) = cast((unique, 0x100000bf, 1)) | (unique, 0x71b00, 1) | (unique, 0x100000bf, 1) | inferred |
| 25 | 0x36776c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 26 | 0x36776c | if ((unique, 0x31300, 1)) goto (ram, 0x367760, 1) |  | (ram, 0x367760, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x367770 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x367770 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 29 | 0x367774 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x367774 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 31 | 0x367778 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 32 | 0x36777c | (register, 0x4048, 8) = (unique, 0x100000c0, 8) - (unique, 0x100000c8, 8) | (register, 0x4048, 8) | (unique, 0x100000c0, 8), (unique, 0x100000c8, 8) | exact |
| 33 | 0x36777c | (unique, 0x100000c0, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000c0, 8) | (register, 0x4048, 8) | inferred |
| 34 | 0x36777c | (unique, 0x100000c8, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000c8, 8) | (register, 0x4050, 8) | inferred |
| 35 | 0x367780 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 36 | 0x367784 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (unique, 0x1000002a, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x1000002a, 8), (const, 0x1, 8) | inferred |
| 37 | 0x367784 | (unique, 0x1000002a, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x1000002a, 8) | (register, 0x4048, 8) | inferred |
| 38 | 0x367788 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x367788 | (unique, 0x100000d0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000d0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 40 | 0x367788 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 41 | 0x367788 | *((unique, 0x23700, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 42 | 0x367788 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 43 | 0x367788 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 44 | 0x367788 | (unique, 0x71b00, 1) = cast((unique, 0x100000d0, 1)) | (unique, 0x71b00, 1) | (unique, 0x100000d0, 1) | inferred |
| 45 | 0x36778c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 46 | 0x36778c | if ((unique, 0x31300, 1)) goto (ram, 0x367780, 1) |  | (ram, 0x367780, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x367790 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x367790 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x408, 8) | inferred |
| 49 | 0x367794 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x367794 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 51 | 0x367798 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x408, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x408, 8) | inferred |
| 52 | 0x36779c | (register, 0x4048, 8) = (unique, 0x100000d1, 8) - (unique, 0x100000d9, 8) | (register, 0x4048, 8) | (unique, 0x100000d1, 8), (unique, 0x100000d9, 8) | exact |
| 53 | 0x36779c | (unique, 0x100000d1, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000d1, 8) | (register, 0x4048, 8) | inferred |
| 54 | 0x36779c | (unique, 0x100000d9, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000d9, 8) | (register, 0x4050, 8) | inferred |
| 55 | 0x3677a0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 56 | 0x3677a4 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (unique, 0x1000003a, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x1000003a, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3677a4 | (unique, 0x1000003a, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x1000003a, 8) | (register, 0x4048, 8) | inferred |
| 58 | 0x3677a8 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x3677a8 | (unique, 0x100000e1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000e1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 60 | 0x3677a8 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 61 | 0x3677a8 | *((unique, 0x23700, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 62 | 0x3677a8 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 63 | 0x3677a8 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 64 | 0x3677a8 | (unique, 0x71b00, 1) = cast((unique, 0x100000e1, 1)) | (unique, 0x71b00, 1) | (unique, 0x100000e1, 1) | inferred |
| 65 | 0x3677ac | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 66 | 0x3677ac | if ((unique, 0x31300, 1)) goto (ram, 0x3677a0, 1) |  | (ram, 0x3677a0, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x3677b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x3677b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e9, 8) | inferred |
| 69 | 0x3677b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 70 | 0x3677b4 | if ((unique, 0x31500, 1)) goto (ram, 0x3677c8, 1) |  | (ram, 0x3677c8, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x3677b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x3677b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f0, 8) | inferred |
| 73 | 0x3677c4 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x3677c4 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x3677d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x367730\n0x367744"]
    BB1["Block 1\n0x367748\n0x36774c"]
    BB2["Block 2\n0x367750\n0x36775c"]
    BB3["Block 3\n0x367760\n0x367768"]
    BB4["Block 4\n0x367768\n0x367768"]
    BB5["Block 5\n0x367768\n0x36776c"]
    BB6["Block 6\n0x367770\n0x36777c"]
    BB7["Block 7\n0x367780\n0x367788"]
    BB8["Block 8\n0x367788\n0x367788"]
    BB9["Block 9\n0x367788\n0x36778c"]
    BB10["Block 10\n0x367790\n0x36779c"]
    BB11["Block 11\n0x3677a0\n0x3677a8"]
    BB12["Block 12\n0x3677a8\n0x3677a8"]
    BB13["Block 13\n0x3677a8\n0x3677ac"]
    BB14["Block 14\n0x3677b0\n0x3677b4"]
    BB15["Block 15\n0x3677c8\n0x3677d0"]
    BB16["Block 16\n0x3677b8\n0x3677c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x367730 | 0x367744 | 0 | 2 |
| 1 | 0x367748 | 0x36774c | 1 | 1 |
| 2 | 0x367750 | 0x36775c | 2 | 1 |
| 3 | 0x367760 | 0x367768 | 2 | 2 |
| 4 | 0x367768 | 0x367768 | 1 | 1 |
| 5 | 0x367768 | 0x36776c | 2 | 2 |
| 6 | 0x367770 | 0x36777c | 1 | 1 |
| 7 | 0x367780 | 0x367788 | 2 | 2 |
| 8 | 0x367788 | 0x367788 | 1 | 1 |
| 9 | 0x367788 | 0x36778c | 2 | 2 |
| 10 | 0x367790 | 0x36779c | 1 | 1 |
| 11 | 0x3677a0 | 0x3677a8 | 2 | 2 |
| 12 | 0x3677a8 | 0x3677a8 | 1 | 1 |
| 13 | 0x3677a8 | 0x3677ac | 2 | 2 |
| 14 | 0x3677b0 | 0x3677b4 | 1 | 2 |
| 15 | 0x3677c8 | 0x3677d0 | 1 | 0 |
| 16 | 0x3677b8 | 0x3677c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x367730\n0x367747"]
    BB1["Block 1\n0x367748\n0x36774f"]
    BB2["Block 2\n0x367750\n0x36775f"]
    BB3["Block 3\n0x367760\n0x36776f"]
    BB4["Block 4\n0x367770\n0x36777f"]
    BB5["Block 5\n0x367780\n0x36778f"]
    BB6["Block 6\n0x367790\n0x36779f"]
    BB7["Block 7\n0x3677a0\n0x3677af"]
    BB8["Block 8\n0x3677b0\n0x3677b7"]
    BB9["Block 9\n0x3677b8\n0x3677c7"]
    BB10["Block 10\n0x3677c8\n0x3677d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x367730 | 0x367747 | 6 |
| 1 | 0x367748 | 0x36774f | 2 |
| 2 | 0x367750 | 0x36775f | 4 |
| 3 | 0x367760 | 0x36776f | 4 |
| 4 | 0x367770 | 0x36777f | 4 |
| 5 | 0x367780 | 0x36778f | 4 |
| 6 | 0x367790 | 0x36779f | 4 |
| 7 | 0x3677a0 | 0x3677af | 4 |
| 8 | 0x3677b0 | 0x3677b7 | 2 |
| 9 | 0x3677b8 | 0x3677c7 | 4 |
| 10 | 0x3677c8 | 0x3677d3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |
| 9 | 10 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RenderQueue * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    OS_MutexObtain_callee["OS_MutexObtain"]
    Reset -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Reset -->|"call"| None_callee
    None_callee[""]
    Reset -->|"call"| None_callee
    None_callee[""]
    Reset -->|"call"| None_callee
    None_callee[""]
    Reset -->|"call"| None_callee
    None_callee[""]
    Reset -->|"call"| None_callee
    None_callee[""]
    Reset -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Reset -->|"call"| OS_MutexRelease_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x36774c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x367768` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x367768` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x367788` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x367788` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3677a8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3677a8` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3677c4` | No | Yes | OS_MutexRelease |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8685d0` | — | — | INDIRECTION | No | Yes |
| `0x88e1d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RenderQueue::Reset | RenderQueue | WRITE | Yes | Yes |

## Class Context: `RenderQueue`

```mermaid
classDiagram
    class RenderQueue {
        RQCommandFunction[50] commands
        int[50] commandSizes
        char *[50] commandNames
        bool multiThread
        bool useMutex
        Kill()
        Process()
        Initialize()
        Finish()
        Flush()
    }
    note "No inheritance relations found"
```

