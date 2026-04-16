# Function: `AppendData`

> **Qualified Name:** `CBug::AppendData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59d060` |
| **Signature** | `void AppendData(CBug * this, void * data, uint size)` |
| **Return Type** | `void` |
| **Namespace** | `CBug` |
| **Class** | `CBug` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x59d060` .. `0x59d0f3` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:11
DWARF DIE: 9434df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AppendData(CBug * this, void * data, uint size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59d060
 * Qualified namespace: CBug
 * Class / struct (namespace): CBug
 * Signature: void AppendData(CBug * this, void * data, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: CBug * | CBug
 * TYPE: void * | void
 */

/* BugstarInterface.cpp:11
   DWARF DIE: 9434df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AppendData(CBug * this, void * data, uint size) */

void __thiscall CBug::AppendData(CBug *this,void *data,uint size)

{
  void *__s;
  uint uVar1;
  void *__src;
  
                    /* Unresolved local var: char * tmp@[???] */
  uVar1 = this->m_buff_size;
  __s = operator_new__((ulong)(uVar1 + size));
  memset(__s,0,(ulong)(uVar1 + size));
  __src = this->m_buff;
  memcpy(__s,__src,(ulong)uVar1);
  memcpy((void *)((long)__s + (ulong)uVar1),data,(ulong)size);
  if (__src != (void *)0x0) {
    operator_delete__(__src);
    uVar1 = this->m_buff_size;
  }
  this->m_buff_size = uVar1 + size;
  this->m_buff = __s;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59d078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x59d078` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x59d078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59d084` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 4 | `0x59d084` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x59d08c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40b8, 8)` | Direct function call |
| 6 | `0x59d09c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 7 | `0x59d0a0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 8 | `0x59d0a0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x59d0b0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 10 | `0x59d0b4` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (register, 0x40b0, 8)` | Integer addition |
| 11 | `0x59d0b4` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x59d0b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 13 | `0x59d0b8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x59d0c0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 15 | `0x59d0c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x59d0c4` | **CBRANCH** | `` | `(ram, 0x59d0d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x59d0cc` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40b8, 8)` | Direct function call |
| 18 | `0x59d0d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x59d0d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x59d0d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4010, 4)` | Integer addition |
| 21 | `0x59d0d4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x59d0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 23 | `0x59d0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x59d0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x4000, 8)` | Store value to memory address |
| 25 | `0x59d0dc` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x59d0f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 4) | ? | — | 40 | 82 | 42 |
| this | (register, 0x4000, 8) | ? | — | 251 | 255 | 4 |
| __src | (register, 0x40b8, 8) | ? | — | 54 | 75 | 21 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 33 | 200 | 167 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 77 | 200 | 123 |
| uVar1 | (register, 0x40b0, 4) | ? | — | 82 | 200 | 118 |
| __s | (register, 0x4000, 8) | ? | — | 46 | 256 | 210 |
| data | (register, 0x4008, 8) | ? | — | 70 | 70 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | uint | 1 |
| this | CBug * | 1 |
| data | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x40b0, 4) | 0x59d0d4 | INT_ADD@0x59d0d4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59d060 | — |
| block_1 | BlockNode | B1 | 0x59d0c8 | — |
| block_2 | BlockNode | B2 | 0x59d0d4 | — |
| stmt_0 | StmtNode | load | 0x59d078 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59d078 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x59d078 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59d084 | 3 |
| expr_7 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x59d084 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_10 | StmtNode | call | 0x59d08c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40b8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x59d09c | 6 |
| expr_13 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_14 | StmtNode | load | 0x59d0a0 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59d0a0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x59d0b0 | 9 |
| expr_19 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_20 | StmtNode | assignment | 0x59d0b4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (register, 0x40b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59d0b4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x59d0b4 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x59d0b8 | 13 |
| expr_27 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | call | 0x59d0c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_30 | StmtNode | assignment | 0x59d0c4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x59d0c4 | 16 |
| expr_33 | ExprNode | None (ram, 0x59d0d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x59d0cc | 17 |
| expr_35 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40b8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x59d0d0 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59d0d0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59d0d4 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x59d0d4 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | store | 0x59d0d8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x59d0d8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x59d0dc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x59d0dc | 25 |
| expr_51 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x59d0f0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59d078 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x59d078 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x59d078 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x59d084 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 4 | 0x59d084 | (register, 0x40b8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40b8, 8) | (unique, 0x23d00, 4) | inferred |
| 5 | 0x59d08c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40b8, 8) | inferred |
| 6 | 0x59d09c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 7 | 0x59d0a0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 8 | 0x59d0a0 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x59d0b0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 10 | 0x59d0b4 | (unique, 0x1000005e, 8) = (unique, 0x10000056, 8) + (register, 0x40b0, 8) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (register, 0x40b0, 8) | exact |
| 11 | 0x59d0b4 | (unique, 0x10000056, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x59d0b4 | (unique, 0x24100, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000005e, 8) | inferred |
| 13 | 0x59d0b8 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 14 | 0x59d0c0 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (r... | inferred |
| 15 | 0x59d0c4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x59d0c4 | if ((unique, 0x31600, 1)) goto (ram, 0x59d0d4, 1) |  | (ram, 0x59d0d4, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x59d0cc | (ram, 0x31de60, 8)((register, 0x40b8, 8)) |  | (ram, 0x31de60, 8), (register, 0x40b8, 8) | inferred |
| 18 | 0x59d0d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x59d0d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x59d0d4 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (register, 0x4010, 4) | exact |
| 21 | 0x59d0d4 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x59d0d8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 23 | 0x59d0d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x59d0dc | *((unique, 0x1000004e, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x4000, 8) | exact |
| 25 | 0x59d0dc | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x59d0f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59d060\n0x59d0c4"]
    BB1["Block 1\n0x59d0c8\n0x59d0d0"]
    BB2["Block 2\n0x59d0d4\n0x59d0f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59d060 | 0x59d0c4 | 0 | 2 |
| 1 | 0x59d0c8 | 0x59d0d0 | 1 | 1 |
| 2 | 0x59d0d4 | 0x59d0f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59d060\n0x59d0c7"]
    BB1["Block 1\n0x59d0c8\n0x59d0d3"]
    BB2["Block 2\n0x59d0d4\n0x59d0f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59d060 | 0x59d0c7 | 26 |
| 1 | 0x59d0c8 | 0x59d0d3 | 3 |
| 2 | 0x59d0d4 | 0x59d0f3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | uint |
| parameter | this | CBug * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000004e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AppendData["AppendData"]
    operator_new___callee["operator.new[]"]
    AppendData -->|"call"| operator_new___callee
    memset_callee["memset"]
    AppendData -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    AppendData -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    AppendData -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    AppendData -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59d08c` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59d09c` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d0b0` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d0c0` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59d0cc` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8777b0` | — | — | INDIRECTION | No | Yes |
| `0x8cbc08` | — | — | DATA | No | Yes |
| `0x59c060` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CBug::AppendData | CBug | WRITE | Yes | Yes |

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

