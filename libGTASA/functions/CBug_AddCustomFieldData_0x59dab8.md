# Function: `AddCustomFieldData`

> **Qualified Name:** `CBug::AddCustomFieldData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59dab8` |
| **Signature** | `void AddCustomFieldData(CBug * this, void * data, uint size)` |
| **Return Type** | `void` |
| **Namespace** | `CBug` |
| **Class** | `CBug` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x59dab8` .. `0x59db7b` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:196
DWARF DIE: 943d37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddCustomFieldData(CBug * this, void * data, uint size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59dab8
 * Qualified namespace: CBug
 * Class / struct (namespace): CBug
 * Signature: void AddCustomFieldData(CBug * this, void * data, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CBug * | CBug
 */

/* BugstarInterface.cpp:196
   DWARF DIE: 943d37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddCustomFieldData(CBug * this, void * data, uint size) */

void __thiscall CBug::AddCustomFieldData(CBug *this,void *data,uint size)

{
  uint *__src;
  void *__s;
  int iVar1;
  uint uVar2;
  ulong uVar3;
  void *__src_00;
  
                    /* Unresolved local var: char * tmp@[???] */
  uVar3 = (ulong)size + 4;
  __src = operator_new__(uVar3);
  *__src = size;
  memcpy(__src + 1,data,(ulong)size);
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar2 = this->m_buff_size;
  iVar1 = (int)uVar3;
  uVar3 = (ulong)(uVar2 + iVar1);
  __s = operator_new__(uVar3);
  memset(__s,0,uVar3);
  __src_00 = this->m_buff;
  memcpy(__s,__src_00,(ulong)uVar2);
  memcpy((void *)((long)__s + (ulong)uVar2),__src,(ulong)(size + 4));
  if (__src_00 != (void *)0x0) {
    operator_delete__(__src_00);
    uVar2 = this->m_buff_size;
  }
  this->m_buff_size = uVar2 + iVar1;
  this->m_buff = __s;
  operator_delete__(__src);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59dad0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x59dad8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer addition |
| 2 | `0x59dae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x59daf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 4 | `0x59daf0` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x59dafc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 6 | `0x59db00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x59db00` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x59db00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x59db04` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a0, 4)` | Integer addition |
| 10 | `0x59db04` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x59db04` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x59db0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40c0, 8)` | Direct function call |
| 13 | `0x59db1c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 14 | `0x59db20` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 15 | `0x59db20` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x59db30` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (re...` | Direct function call |
| 17 | `0x59db34` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (register, 0x40b8, 8)` | Integer addition |
| 18 | `0x59db34` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x59db34` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 20 | `0x59db38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x59db38` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x59db40` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 23 | `0x59db44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x59db44` | **CBRANCH** | `` | `(ram, 0x59db54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x59db4c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40c0, 8)` | Direct function call |
| 26 | `0x59db50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x59db50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x59db54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (register, 0x40a0, 4)` | Integer addition |
| 29 | `0x59db54` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x59db58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 31 | `0x59db58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x59db5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x4000, 8)` | Store value to memory address |
| 33 | `0x59db5c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x59db78` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x59db78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x23700, 8) | ? | — | 39 | 238 | 199 |
| uVar3 | (register, 0x40c0, 8) | ? | — | 66 | 75 | 9 |
| __src_00 | (register, 0x40c0, 8) | ? | — | 77 | 104 | 27 |
| iVar1 | (register, 0x40a0, 4) | ? | — | 63 | 238 | 175 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 58 | 258 | 200 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 106 | 258 | 152 |
| uVar2 | (register, 0x40b8, 4) | ? | — | 111 | 258 | 147 |
| __src | (register, 0x4000, 8) | ? | — | 47 | 342 | 295 |
| __s | (register, 0x4000, 8) | ? | — | 69 | 348 | 279 |
| data | (register, 0x4008, 8) | ? | — | 56 | 56 | 0 |
| this | (register, 0x4000, 8) | ? | — | 343 | 347 | 4 |
| size | (register, 0x4010, 4) | ? | — | 34 | 93 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| this | CBug * | 1 |
| size | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40b8, 4) | 0x59db54 | INT_ADD@0x59db54 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 40

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59dab8 | — |
| block_1 | BlockNode | B1 | 0x59db48 | — |
| block_2 | BlockNode | B2 | 0x59db54 | — |
| stmt_0 | StmtNode | assignment | 0x59dad0 | 0 |
| expr_1 | ExprNode | (register, 0x40c8, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x59dad8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | call | 0x59dae8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | store | 0x59daf0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x59daf0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x59dafc | 5 |
| expr_11 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_12 | StmtNode | load | 0x59db00 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59db00 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x59db00 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59db04 | 9 |
| expr_19 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40a0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x59db04 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x59db04 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x59db0c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x59db1c | 13 |
| expr_27 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_28 | StmtNode | load | 0x59db20 | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59db20 | 15 |
| expr_31 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x59db30 | 16 |
| expr_33 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (regis... | — | — |
| stmt_34 | StmtNode | assignment | 0x59db34 | 17 |
| expr_35 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (register, 0x40b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59db34 | 18 |
| expr_37 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59db34 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000081, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59db38 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x59db38 | 21 |
| expr_43 | ExprNode | (register, 0x4010, 8) (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | call | 0x59db40 | 22 |
| expr_45 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_46 | StmtNode | assignment | 0x59db44 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x59db44 | 24 |
| expr_49 | ExprNode | None (ram, 0x59db54, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x59db4c | 25 |
| expr_51 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40c0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x59db50 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59db50 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x59db54 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (register, 0x40a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x59db54 | 29 |
| expr_59 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | store | 0x59db58 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x59db58 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x59db5c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59db5c | 33 |
| expr_67 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x59db78 | 34 |
| expr_69 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x59db78 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59dad0 | (register, 0x40c8, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40c8, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x59dad8 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | exact |
| 2 | 0x59dae8 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x59daf0 | *((register, 0x4000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4010, 4) | exact |
| 4 | 0x59daf0 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 5 | 0x59dafc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40c8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 6 | 0x59db00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x59db00 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x59db00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x59db04 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40a0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40a0, 4) | exact |
| 10 | 0x59db04 | (register, 0x40c0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40c0, 8) | (unique, 0x23d00, 4) | inferred |
| 11 | 0x59db04 | (register, 0x40a0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 12 | 0x59db0c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40c0, 8) | inferred |
| 13 | 0x59db1c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40c0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 14 | 0x59db20 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 15 | 0x59db20 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x59db30 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (... | inferred |
| 17 | 0x59db34 | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (register, 0x40b8, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (register, 0x40b8, 8) | exact |
| 18 | 0x59db34 | (unique, 0x10000079, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x59db34 | (unique, 0x24100, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x24100, 8) | (unique, 0x10000081, 8) | inferred |
| 20 | 0x59db38 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x4, 4) | exact |
| 21 | 0x59db38 | (register, 0x4010, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4010, 8) | (unique, 0x22f00, 4) | inferred |
| 22 | 0x59db40 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (r... | inferred |
| 23 | 0x59db44 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x59db44 | if ((unique, 0x31600, 1)) goto (ram, 0x59db54, 1) |  | (ram, 0x59db54, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x59db4c | (ram, 0x31de60, 8)((register, 0x40c0, 8)) |  | (ram, 0x31de60, 8), (register, 0x40c0, 8) | inferred |
| 26 | 0x59db50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x59db50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x59db54 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (register, 0x40a0, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (register, 0x40a0, 4) | exact |
| 29 | 0x59db54 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x59db58 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 31 | 0x59db58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x59db5c | *((unique, 0x10000071, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x4000, 8) | exact |
| 33 | 0x59db5c | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x59db78 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x59db78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59dab8\n0x59db44"]
    BB1["Block 1\n0x59db48\n0x59db50"]
    BB2["Block 2\n0x59db54\n0x59db78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59dab8 | 0x59db44 | 0 | 2 |
| 1 | 0x59db48 | 0x59db50 | 1 | 1 |
| 2 | 0x59db54 | 0x59db78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59dab8\n0x59db47"]
    BB1["Block 1\n0x59db48\n0x59db53"]
    BB2["Block 2\n0x59db54\n0x59db7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59dab8 | 0x59db47 | 36 |
| 1 | 0x59db48 | 0x59db53 | 3 |
| 2 | 0x59db54 | 0x59db7b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | this | CBug * |
| parameter | size | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddCustomFieldData["AddCustomFieldData"]
    operator_new___callee["operator.new[]"]
    AddCustomFieldData -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    AddCustomFieldData -->|"call"| memcpy_callee
    operator_new___callee["operator.new[]"]
    AddCustomFieldData -->|"call"| operator_new___callee
    memset_callee["memset"]
    AddCustomFieldData -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    AddCustomFieldData -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    AddCustomFieldData -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    AddCustomFieldData -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    AddCustomFieldData -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59dae8` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59dafc` | No | Yes | memcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59db0c` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59db1c` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59db30` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59db40` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59db4c` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59db78` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877830` | — | — | INDIRECTION | No | Yes |
| `0x8cbe68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CBug::AddCustomFieldData | CBug | WRITE | Yes | Yes |

## Class Context: `CBug`

```mermaid
classDiagram
    class CBug {
        void * m_buff
        uint m_buff_size
        AppendData()
        SetField()
        ClearBugBuffer()
        GetMessage()
        GetMessageSize()
    }
    note "No inheritance relations found"
```

