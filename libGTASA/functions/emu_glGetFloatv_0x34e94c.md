# Function: `emu_glGetFloatv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34e94c` |
| **Signature** | `void emu_glGetFloatv(GLenum pname, GLfloat * params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x34e94c` .. `0x34e9b3` |

## Function Metadata

**Comment:**

EmuRenderState.cpp:120
DWARF DIE: 4dabf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34e94c
 * Signature: void emu_glGetFloatv(GLenum pname, GLfloat * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentProjectionMatrix @ 0x322e80 | (global)
 * CALLEE: GetCurrentObjectMatrix @ 0x322a90 | (global)
 * CALLEE: GetCurrentViewMatrix @ 0x323030 | (global)
 * TYPE: RQMatrix * | RQMatrix
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: GLfloat * | GLfloat
 * TYPE: undefined8 | undefined8
 */

/* EmuRenderState.cpp:120
   DWARF DIE: 4dabf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glGetFloatv(GLenum pname,GLfloat *params)

{
  RQMatrix *pRVar1;
  undefined8 uVar2;
  
  if (pname == 0xba6) {
    pRVar1 = GetCurrentObjectMatrix();
  }
  else if (pname == 0xba8) {
    pRVar1 = GetCurrentViewMatrix();
  }
  else {
    if (pname != 0xba7) {
      return;
    }
    pRVar1 = GetCurrentProjectionMatrix();
  }
  uVar2 = *(undefined8 *)((long)&pRVar1->field_0 + 0x30);
  *(undefined8 *)(params + 0xe) = *(undefined8 *)((long)&pRVar1->field_0 + 0x38);
  *(undefined8 *)(params + 0xc) = uVar2;
  uVar2 = *(undefined8 *)((long)&pRVar1->field_0 + 0x20);
  *(undefined8 *)(params + 10) = *(undefined8 *)((long)&pRVar1->field_0 + 0x28);
  *(undefined8 *)(params + 8) = uVar2;
  uVar2 = *(undefined8 *)((long)&pRVar1->field_0 + 0x10);
  *(undefined8 *)(params + 6) = *(undefined8 *)((long)&pRVar1->field_0 + 0x18);
  *(undefined8 *)(params + 4) = uVar2;
  uVar2 = *(undefined8 *)&pRVar1->field_0;
  *(undefined8 *)(params + 2) = *(undefined8 *)((long)&pRVar1->field_0 + 8);
  *(undefined8 *)params = uVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34e958` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xba6, 4)` | Integer equality comparison (==) |
| 1 | `0x34e960` | **CBRANCH** | `` | `(ram, 0x34e97c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34e964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xba8, 4)` | Integer equality comparison (==) |
| 3 | `0x34e968` | **CBRANCH** | `` | `(ram, 0x34e984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34e96c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xba7, 4)` | Integer inequality comparison (!=) |
| 5 | `0x34e970` | **CBRANCH** | `` | `(ram, 0x34e9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x34e974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322e80, 8)` | Direct function call |
| 7 | `0x34e978` | **BRANCH** | `` | `(ram, 0x34e988, 1)` | Unconditional jump to target address |
| 8 | `0x34e97c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322a90, 8)` | Direct function call |
| 9 | `0x34e980` | **BRANCH** | `` | `(ram, 0x34e988, 1)` | Unconditional jump to target address |
| 10 | `0x34e984` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323030, 8)` | Direct function call |
| 11 | `0x34e988` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 12 | `0x34e988` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 13 | `0x34e988` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x34e988` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x34e988` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x30, 8)` | Integer addition |
| 16 | `0x34e988` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x34e988` | **INT_ADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x38, 8)` | Integer addition |
| 18 | `0x34e988` | **CAST** | `(unique, 0x10000117, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 19 | `0x34e988` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 20 | `0x34e988` | **CAST** | `(unique, 0x10000127, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 21 | `0x34e988` | **CAST** | `(unique, 0x1000001b, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 22 | `0x34e98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000137, 8), (register, 0x5008, 8)` | Store value to memory address |
| 23 | `0x34e98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8), (register, 0x5000, 8)` | Store value to memory address |
| 24 | `0x34e98c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x34e98c` | **PTRADD** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x34e98c` | **CAST** | `(unique, 0x10000137, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 27 | `0x34e98c` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 28 | `0x34e990` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 29 | `0x34e990` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 30 | `0x34e990` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x34e990` | **INT_ADD** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x20, 8)` | Integer addition |
| 32 | `0x34e990` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x34e990` | **INT_ADD** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x28, 8)` | Integer addition |
| 34 | `0x34e990` | **CAST** | `(unique, 0x10000147, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 35 | `0x34e990` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 36 | `0x34e990` | **CAST** | `(unique, 0x10000157, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 37 | `0x34e990` | **CAST** | `(unique, 0x10000023, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 38 | `0x34e994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (register, 0x5008, 8)` | Store value to memory address |
| 39 | `0x34e994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (register, 0x5000, 8)` | Store value to memory address |
| 40 | `0x34e994` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x34e994` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x34e994` | **CAST** | `(unique, 0x10000167, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 43 | `0x34e994` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 44 | `0x34e998` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 45 | `0x34e998` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 46 | `0x34e998` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x34e998` | **INT_ADD** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x10, 8)` | Integer addition |
| 48 | `0x34e998` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x34e998` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x18, 8)` | Integer addition |
| 50 | `0x34e998` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 51 | `0x34e998` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 52 | `0x34e998` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 53 | `0x34e998` | **CAST** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 54 | `0x34e99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000197, 8), (register, 0x5008, 8)` | Store value to memory address |
| 55 | `0x34e99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8), (register, 0x5000, 8)` | Store value to memory address |
| 56 | `0x34e99c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x34e99c` | **PTRADD** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x34e99c` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 59 | `0x34e99c` | **CAST** | `(unique, 0x1000019f, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 60 | `0x34e9a0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 61 | `0x34e9a0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 62 | `0x34e9a0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x34e9a0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x34e9a0` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x8, 8)` | Integer addition |
| 65 | `0x34e9a0` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 66 | `0x34e9a0` | **CAST** | `(unique, 0x10000033, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 67 | `0x34e9a0` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 68 | `0x34e9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (register, 0x5008, 8)` | Store value to memory address |
| 69 | `0x34e9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (register, 0x5000, 8)` | Store value to memory address |
| 70 | `0x34e9a4` | **PTRADD** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x34e9a4` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 72 | `0x34e9a4` | **CAST** | `(unique, 0x100001c7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 73 | `0x34e9b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x34e9b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 188 | 256 | 68 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 52 | 188 | 136 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 90 | 188 | 98 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 92 | 188 | 96 |
| pname | (register, 0x4000, 4) | ? | — | 21 | 44 | 23 |
| params | (register, 0x4008, 8) | ? | — | 241 | 281 | 40 |
| uVar2 | (register, 0x5000, 8) | ? | — | 102 | 114 | 12 |
| uVar2 | (register, 0x5000, 8) | ? | — | 105 | 117 | 12 |
| uVar2 | (register, 0x5000, 8) | ? | — | 108 | 120 | 12 |
| uVar2 | (register, 0x5000, 8) | ? | — | 111 | 123 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef GLenum uint | 1 |
| params | GLfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x34e988 | PTRSUB@0x34e988, PTRSUB@0x34e988, PTRSUB@0x34e990, PTRSUB@0x34e990, PTRSUB@0x34e998, PT... |

### SSA Def-Use Graph

Nodes: 10 | Edges: 34

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34e94c | — |
| block_1 | BlockNode | B1 | 0x34e97c | — |
| block_2 | BlockNode | B2 | 0x34e964 | — |
| block_3 | BlockNode | B3 | 0x34e984 | — |
| block_4 | BlockNode | B4 | 0x34e96c | — |
| block_5 | BlockNode | B5 | 0x34e9a8 | — |
| block_6 | BlockNode | B6 | 0x34e974 | — |
| block_7 | BlockNode | B7 | 0x34e988 | — |
| stmt_0 | StmtNode | assignment | 0x34e958 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xba6, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x34e960 | 1 |
| expr_3 | ExprNode | None (ram, 0x34e97c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34e964 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xba8, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34e968 | 3 |
| expr_7 | ExprNode | None (ram, 0x34e984, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34e96c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xba7, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x34e970 | 5 |
| expr_11 | ExprNode | None (ram, 0x34e9a8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x34e974 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x322e80, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x34e978 | 7 |
| expr_15 | ExprNode | None (ram, 0x34e988, 1) | — | — |
| stmt_16 | StmtNode | call | 0x34e97c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x322a90, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x34e980 | 9 |
| expr_19 | ExprNode | None (ram, 0x34e988, 1) | — | — |
| stmt_20 | StmtNode | call | 0x34e984 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x323030, 8) | — | — |
| stmt_22 | StmtNode | load | 0x34e988 | 11 |
| expr_23 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_24 | StmtNode | load | 0x34e988 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34e988 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_28 | StmtNode | assignment | 0x34e988 | 14 |
| expr_29 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34e988 | 15 |
| expr_31 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34e988 | 16 |
| expr_33 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34e988 | 17 |
| expr_35 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34e988 | 18 |
| expr_37 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000067, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34e988 | 19 |
| expr_39 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34e988 | 20 |
| expr_41 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000077, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x34e988 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_44 | StmtNode | store | 0x34e98c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000137, 8), (register, 0x5008, 8) | — | — |
| stmt_46 | StmtNode | store | 0x34e98c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013f, 8), (register, 0x5000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x34e98c | 24 |
| expr_49 | ExprNode | (unique, 0xc400, 8) (register, 0x4008, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34e98c | 25 |
| expr_51 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34e98c | 26 |
| expr_53 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34e98c | 27 |
| expr_55 | ExprNode | (unique, 0x1000013f, 8) (unique, 0xc400, 8) | — | — |
| stmt_56 | StmtNode | load | 0x34e990 | 28 |
| expr_57 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_58 | StmtNode | load | 0x34e990 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34e990 | 30 |
| expr_61 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34e990 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34e990 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34e990 | 33 |
| expr_67 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34e990 | 34 |
| expr_69 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000097, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34e990 | 35 |
| expr_71 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34e990 | 36 |
| expr_73 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34e990 | 37 |
| expr_75 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_76 | StmtNode | store | 0x34e994 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (register, 0x5008, 8) | — | — |
| stmt_78 | StmtNode | store | 0x34e994 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016f, 8), (register, 0x5000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x34e994 | 40 |
| expr_81 | ExprNode | (unique, 0xc400, 8) (register, 0x4008, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x34e994 | 41 |
| expr_83 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34e994 | 42 |
| expr_85 | ExprNode | (unique, 0x10000167, 8) (unique, 0x10000043, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x34e994 | 43 |
| expr_87 | ExprNode | (unique, 0x1000016f, 8) (unique, 0xc400, 8) | — | — |
| stmt_88 | StmtNode | load | 0x34e998 | 44 |
| expr_89 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_90 | StmtNode | load | 0x34e998 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x34e998 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x34e998 | 47 |
| expr_95 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34e998 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34e998 | 49 |
| expr_99 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x34e998 | 50 |
| expr_101 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34e998 | 51 |
| expr_103 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34e998 | 52 |
| expr_105 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x34e998 | 53 |
| expr_107 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_108 | StmtNode | store | 0x34e99c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000197, 8), (register, 0x5008, 8) | — | — |
| stmt_110 | StmtNode | store | 0x34e99c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019f, 8), (register, 0x5000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34e99c | 56 |
| expr_113 | ExprNode | (unique, 0xc400, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x34e99c | 57 |
| expr_115 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34e99c | 58 |
| expr_117 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34e99c | 59 |
| expr_119 | ExprNode | (unique, 0x1000019f, 8) (unique, 0xc400, 8) | — | — |
| stmt_120 | StmtNode | load | 0x34e9a0 | 60 |
| expr_121 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_122 | StmtNode | load | 0x34e9a0 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34e9a0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x34e9a0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34e9a0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34e9a0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34e9a0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000033, 8) (unique, 0x100001af, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34e9a0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_136 | StmtNode | store | 0x34e9a4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (register, 0x5008, 8) | — | — |
| stmt_138 | StmtNode | store | 0x34e9a4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (register, 0x5000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x34e9a4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x34e9a4 | 71 |
| expr_143 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000053, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x34e9a4 | 72 |
| expr_145 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | return | 0x34e9b0 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | return | 0x34e9b0 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34e958 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xba6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xba6, 4) | inferred |
| 1 | 0x34e960 | if ((register, 0x108, 1)) goto (ram, 0x34e97c, 1) |  | (ram, 0x34e97c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x34e964 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xba8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xba8, 4) | inferred |
| 3 | 0x34e968 | if ((register, 0x108, 1)) goto (ram, 0x34e984, 1) |  | (ram, 0x34e984, 1), (register, 0x108, 1) | inferred |
| 4 | 0x34e96c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xba7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xba7, 4) | inferred |
| 5 | 0x34e970 | if ((register, 0x108, 1)) goto (ram, 0x34e9a8, 1) |  | (ram, 0x34e9a8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x34e974 | (register, 0x4000, 8) = (ram, 0x322e80, 8)() | (register, 0x4000, 8) | (ram, 0x322e80, 8) | inferred |
| 7 | 0x34e978 | branch((ram, 0x34e988, 1)) |  | (ram, 0x34e988, 1) | inferred |
| 8 | 0x34e97c | (register, 0x4000, 8) = (ram, 0x322a90, 8)() | (register, 0x4000, 8) | (ram, 0x322a90, 8) | inferred |
| 9 | 0x34e980 | branch((ram, 0x34e988, 1)) |  | (ram, 0x34e988, 1) | inferred |
| 10 | 0x34e984 | (register, 0x4000, 8) = (ram, 0x323030, 8)() | (register, 0x4000, 8) | (ram, 0x323030, 8) | inferred |
| 11 | 0x34e988 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 12 | 0x34e988 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 13 | 0x34e988 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x34e988 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x34e988 | (unique, 0x1000011f, 8) = (unique, 0x10000117, 8) + (const, 0x30, 8) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0x30, 8) | exact |
| 16 | 0x34e988 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x34e988 | (unique, 0x1000012f, 8) = (unique, 0x10000127, 8) + (const, 0x38, 8) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x38, 8) | exact |
| 18 | 0x34e988 | (unique, 0x10000117, 8) = cast((unique, 0x10000067, 8)) | (unique, 0x10000117, 8) | (unique, 0x10000067, 8) | inferred |
| 19 | 0x34e988 | (unique, 0xc400, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0xc400, 8) | (unique, 0x1000011f, 8) | inferred |
| 20 | 0x34e988 | (unique, 0x10000127, 8) = cast((unique, 0x10000077, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000077, 8) | inferred |
| 21 | 0x34e988 | (unique, 0x1000001b, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0x1000001b, 8) | (unique, 0x1000012f, 8) | inferred |
| 22 | 0x34e98c | *((unique, 0x10000137, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000137, 8), (register, 0x5008, 8) | exact |
| 23 | 0x34e98c | *((unique, 0x1000013f, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013f, 8), (register, 0x5000, 8) | exact |
| 24 | 0x34e98c | (unique, 0xc400, 8) = ptradd((register, 0x4008, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4008, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 25 | 0x34e98c | (unique, 0x1000003b, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 26 | 0x34e98c | (unique, 0x10000137, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000003b, 8) | inferred |
| 27 | 0x34e98c | (unique, 0x1000013f, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000013f, 8) | (unique, 0xc400, 8) | inferred |
| 28 | 0x34e990 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 29 | 0x34e990 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 30 | 0x34e990 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x34e990 | (unique, 0x1000014f, 8) = (unique, 0x10000147, 8) + (const, 0x20, 8) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x20, 8) | exact |
| 32 | 0x34e990 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x34e990 | (unique, 0x1000015f, 8) = (unique, 0x10000157, 8) + (const, 0x28, 8) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x28, 8) | exact |
| 34 | 0x34e990 | (unique, 0x10000147, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x10000147, 8) | (unique, 0x10000097, 8) | inferred |
| 35 | 0x34e990 | (unique, 0xc400, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0xc400, 8) | (unique, 0x1000014f, 8) | inferred |
| 36 | 0x34e990 | (unique, 0x10000157, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000a7, 8) | inferred |
| 37 | 0x34e990 | (unique, 0x10000023, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000015f, 8) | inferred |
| 38 | 0x34e994 | *((unique, 0x10000167, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (register, 0x5008, 8) | exact |
| 39 | 0x34e994 | *((unique, 0x1000016f, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016f, 8), (register, 0x5000, 8) | exact |
| 40 | 0x34e994 | (unique, 0xc400, 8) = ptradd((register, 0x4008, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4008, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 41 | 0x34e994 | (unique, 0x10000043, 8) = ptradd((register, 0x4008, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 42 | 0x34e994 | (unique, 0x10000167, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x10000167, 8) | (unique, 0x10000043, 8) | inferred |
| 43 | 0x34e994 | (unique, 0x1000016f, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000016f, 8) | (unique, 0xc400, 8) | inferred |
| 44 | 0x34e998 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 45 | 0x34e998 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 46 | 0x34e998 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x34e998 | (unique, 0x1000017f, 8) = (unique, 0x10000177, 8) + (const, 0x10, 8) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x10, 8) | exact |
| 48 | 0x34e998 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x34e998 | (unique, 0x1000018f, 8) = (unique, 0x10000187, 8) + (const, 0x18, 8) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x18, 8) | exact |
| 50 | 0x34e998 | (unique, 0x10000177, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000c7, 8) | inferred |
| 51 | 0x34e998 | (unique, 0xc400, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0xc400, 8) | (unique, 0x1000017f, 8) | inferred |
| 52 | 0x34e998 | (unique, 0x10000187, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000d7, 8) | inferred |
| 53 | 0x34e998 | (unique, 0x1000002b, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000018f, 8) | inferred |
| 54 | 0x34e99c | *((unique, 0x10000197, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000197, 8), (register, 0x5008, 8) | exact |
| 55 | 0x34e99c | *((unique, 0x1000019f, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019f, 8), (register, 0x5000, 8) | exact |
| 56 | 0x34e99c | (unique, 0xc400, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 57 | 0x34e99c | (unique, 0x1000004b, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 58 | 0x34e99c | (unique, 0x10000197, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000004b, 8) | inferred |
| 59 | 0x34e99c | (unique, 0x1000019f, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000019f, 8) | (unique, 0xc400, 8) | inferred |
| 60 | 0x34e9a0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 61 | 0x34e9a0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 62 | 0x34e9a0 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x34e9a0 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x34e9a0 | (unique, 0x100001af, 8) = (unique, 0x100001a7, 8) + (const, 0x8, 8) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x8, 8) | exact |
| 65 | 0x34e9a0 | (unique, 0x100001a7, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000ff, 8) | inferred |
| 66 | 0x34e9a0 | (unique, 0x10000033, 8) = cast((unique, 0x100001af, 8)) | (unique, 0x10000033, 8) | (unique, 0x100001af, 8) | inferred |
| 67 | 0x34e9a0 | (unique, 0x100001b7, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100000f7, 8) | inferred |
| 68 | 0x34e9a4 | *((unique, 0x100001bf, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (register, 0x5008, 8) | exact |
| 69 | 0x34e9a4 | *((unique, 0x100001c7, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (register, 0x5000, 8) | exact |
| 70 | 0x34e9a4 | (unique, 0x10000053, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 71 | 0x34e9a4 | (unique, 0x100001bf, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000053, 8) | inferred |
| 72 | 0x34e9a4 | (unique, 0x100001c7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c7, 8) | (register, 0x4008, 8) | inferred |
| 73 | 0x34e9b0 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x34e9b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x34e94c\n0x34e960"]
    BB1["Block 1\n0x34e97c\n0x34e980"]
    BB2["Block 2\n0x34e964\n0x34e968"]
    BB3["Block 3\n0x34e984\n0x34e984"]
    BB4["Block 4\n0x34e96c\n0x34e970"]
    BB5["Block 5\n0x34e9a8\n0x34e9b0"]
    BB6["Block 6\n0x34e974\n0x34e978"]
    BB7["Block 7\n0x34e988\n0x34e9b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34e94c | 0x34e960 | 0 | 2 |
| 1 | 0x34e97c | 0x34e980 | 1 | 1 |
| 2 | 0x34e964 | 0x34e968 | 1 | 2 |
| 3 | 0x34e984 | 0x34e984 | 1 | 1 |
| 4 | 0x34e96c | 0x34e970 | 1 | 2 |
| 5 | 0x34e9a8 | 0x34e9b0 | 1 | 0 |
| 6 | 0x34e974 | 0x34e978 | 1 | 1 |
| 7 | 0x34e988 | 0x34e9b0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34e94c\n0x34e963"]
    BB1["Block 1\n0x34e964\n0x34e96b"]
    BB2["Block 2\n0x34e96c\n0x34e973"]
    BB3["Block 3\n0x34e974\n0x34e97b"]
    BB4["Block 4\n0x34e97c\n0x34e983"]
    BB5["Block 5\n0x34e984\n0x34e987"]
    BB6["Block 6\n0x34e988\n0x34e9a7"]
    BB7["Block 7\n0x34e9a8\n0x34e9b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34e94c | 0x34e963 | 6 |
| 1 | 0x34e964 | 0x34e96b | 2 |
| 2 | 0x34e96c | 0x34e973 | 2 |
| 3 | 0x34e974 | 0x34e97b | 2 |
| 4 | 0x34e97c | 0x34e983 | 2 |
| 5 | 0x34e984 | 0x34e987 | 1 |
| 6 | 0x34e988 | 0x34e9a7 | 8 |
| 7 | 0x34e9a8 | 0x34e9b3 | 3 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pname | typedef GLenum uint |
| parameter | params | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322e80, 8) |
| call_arg | callee: (ram, 0x322a90, 8) |
| call_arg | callee: (ram, 0x323030, 8) |
| global_write | addr: (unique, 0x10000137, 8) |
| global_write | addr: (unique, 0x1000013f, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0x1000016f, 8) |
| global_write | addr: (unique, 0x10000197, 8) |
| global_write | addr: (unique, 0x1000019f, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glGetFloatv["emu_glGetFloatv"]
    emu_glGetFloatv_caller["emu_glGetFloatv"]
    emu_glGetFloatv_caller --> emu_glGetFloatv
    GetCurrentProjectionMatrix_callee["GetCurrentProjectionMatrix"]
    emu_glGetFloatv -->|"call"| GetCurrentProjectionMatrix_callee
    GetCurrentObjectMatrix_callee["GetCurrentObjectMatrix"]
    emu_glGetFloatv -->|"call"| GetCurrentObjectMatrix_callee
    GetCurrentViewMatrix_callee["GetCurrentViewMatrix"]
    emu_glGetFloatv -->|"call"| GetCurrentViewMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glGetFloatv` | `—` | `0x319470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentProjectionMatrix` | `—` | `0x322e80` | `0x34e974` | No | Yes | GetCurrentProjectionMatrix |
| `GetCurrentObjectMatrix` | `—` | `0x322a90` | `0x34e97c` | No | Yes | GetCurrentObjectMatrix |
| `GetCurrentViewMatrix` | `—` | `0x323030` | `0x34e984` | No | Yes | GetCurrentViewMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dae8` | — | — | DATA | No | Yes |
| `0x31947c` | emu_glGetFloatv | — | COMPUTED_CALL | Yes | Yes |
| `0x867690` | — | — | INDIRECTION | No | Yes |
| `0x88a6e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_glGetFloatv | — | WRITE | Yes | Yes |
