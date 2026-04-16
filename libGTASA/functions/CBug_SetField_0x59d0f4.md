# Function: `SetField`

> **Qualified Name:** `CBug::SetField`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59d0f4` |
| **Signature** | `void SetField(CBug * this, int id, void * data, uint size)` |
| **Return Type** | `void` |
| **Namespace** | `CBug` |
| **Class** | `CBug` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x59d0f4` .. `0x59d1bf` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:25
DWARF DIE: 943557
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetField(CBug * this, int id, void * data, uint size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59d0f4
 * Qualified namespace: CBug
 * Class / struct (namespace): CBug
 * Signature: void SetField(CBug * this, int id, void * data, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: CBug * | CBug
 */

/* BugstarInterface.cpp:25
   DWARF DIE: 943557
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetField(CBug * this, int id, void * data, uint size) */

void __thiscall CBug::SetField(CBug *this,int id,void *data,uint size)

{
  uint uVar1;
  int *__src;
  void *__s;
  uint uVar2;
  void *__src_00;
  
                    /* Unresolved local var: int new_size@[???]
                       Unresolved local var: char * tmp@[???] */
  uVar1 = size + 8;
  __src = operator_new__((long)(int)uVar1);
  *__src = id;
  __src[1] = size;
  memcpy(__src + 2,data,(ulong)size);
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar2 = this->m_buff_size;
  __s = operator_new__((ulong)(uVar2 + uVar1));
  memset(__s,0,(ulong)(uVar2 + uVar1));
  __src_00 = this->m_buff;
  memcpy(__s,__src_00,(ulong)uVar2);
  memcpy((void *)((long)__s + (ulong)uVar2),__src,(ulong)uVar1);
  if (__src_00 != (void *)0x0) {
    operator_delete__(__src_00);
    uVar2 = this->m_buff_size;
  }
  this->m_buff_size = uVar2 + uVar1;
  this->m_buff = __s;
  operator_delete__(__src);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59d110` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x59d110` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x59d118` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000081, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x59d118` | **CAST** | `(unique, 0x10000081, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 4 | `0x59d124` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x59d128` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x59d130` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x59d13c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 8 | `0x59d13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 9 | `0x59d13c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x59d140` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (reg...` | Direct function call |
| 11 | `0x59d144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x59d144` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x59d144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x59d148` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 15 | `0x59d148` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x59d150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40c0, 8)` | Direct function call |
| 17 | `0x59d160` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 18 | `0x59d164` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 19 | `0x59d164` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x59d174` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (re...` | Direct function call |
| 21 | `0x59d178` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (register, 0x40b8, 8)` | Integer addition |
| 22 | `0x59d178` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x59d178` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 24 | `0x59d184` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 25 | `0x59d188` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x59d188` | **CBRANCH** | `` | `(ram, 0x59d198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x59d190` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40c0, 8)` | Direct function call |
| 28 | `0x59d194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x59d194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x59d198` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | Integer addition |
| 31 | `0x59d198` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x59d19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 33 | `0x59d19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x59d1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x4000, 8)` | Store value to memory address |
| 35 | `0x59d1a0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x59d1bc` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x59d1bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 38 | 368 | 330 |
| __src | (register, 0x4000, 8) | ? | — | 48 | 362 | 314 |
| id | (register, 0x4008, 4) | ? | — | 62 | 62 | 0 |
| __src_00 | (register, 0x40c0, 8) | ? | — | 87 | 108 | 21 |
| size | (register, 0x4018, 4) | ? | — | 38 | 64 | 26 |
| data | (register, 0x4010, 8) | ? | — | 66 | 66 | 0 |
| __s | (register, 0x4000, 8) | ? | — | 79 | 369 | 290 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 68 | 277 | 209 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 110 | 277 | 167 |
| uVar2 | (register, 0x40b8, 4) | ? | — | 115 | 277 | 162 |
| this | (register, 0x4000, 8) | ? | — | 363 | 367 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | int | 1 |
| size | uint | 1 |
| data | void * | 1 |
| this | CBug * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40b8, 4) | 0x59d198 | INT_ADD@0x59d198 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 38

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59d0f4 | — |
| block_1 | BlockNode | B1 | 0x59d18c | — |
| block_2 | BlockNode | B2 | 0x59d198 | — |
| stmt_0 | StmtNode | assignment | 0x59d110 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x59d110 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x59d118 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000081, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x59d118 | 3 |
| expr_7 | ExprNode | (unique, 0x10000081, 4) (unique, 0x22f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x59d124 | 4 |
| expr_9 | ExprNode | (register, 0x40c8, 8) (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | call | 0x59d128 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59d130 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | store | 0x59d13c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | store | 0x59d13c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x59d13c | 9 |
| expr_19 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | call | 0x59d140 | 10 |
| expr_21 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (regist... | — | — |
| stmt_22 | StmtNode | load | 0x59d144 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x59d144 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x59d144 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59d148 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x59d148 | 15 |
| expr_31 | ExprNode | (register, 0x40c0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | call | 0x59d150 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x59d160 | 17 |
| expr_35 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_36 | StmtNode | load | 0x59d164 | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59d164 | 19 |
| expr_39 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x59d174 | 20 |
| expr_41 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (regis... | — | — |
| stmt_42 | StmtNode | assignment | 0x59d178 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (register, 0x40b8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59d178 | 22 |
| expr_45 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59d178 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_48 | StmtNode | call | 0x59d184 | 24 |
| expr_49 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_50 | StmtNode | assignment | 0x59d188 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x59d188 | 26 |
| expr_53 | ExprNode | None (ram, 0x59d198, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x59d190 | 27 |
| expr_55 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40c0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x59d194 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59d194 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59d198 | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x59d198 | 31 |
| expr_63 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | store | 0x59d19c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x59d19c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x59d1a0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x59d1a0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x59d1bc | 36 |
| expr_73 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x59d1bc | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59d110 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x8, 4) | exact |
| 1 | 0x59d110 | (register, 0x40a0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a0, 8) | (unique, 0x22f00, 4) | inferred |
| 2 | 0x59d118 | (register, 0x4000, 8) = int_sext((unique, 0x10000081, 4)) | (register, 0x4000, 8) | (unique, 0x10000081, 4) | inferred |
| 3 | 0x59d118 | (unique, 0x10000081, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000081, 4) | (unique, 0x22f00, 4) | inferred |
| 4 | 0x59d124 | (register, 0x40c8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40c8, 8) | (register, 0x4018, 4) | inferred |
| 5 | 0x59d128 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x59d130 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 7 | 0x59d13c | *((register, 0x4000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4008, 4) | exact |
| 8 | 0x59d13c | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 9 | 0x59d13c | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 10 | 0x59d140 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x40c8, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (r... | inferred |
| 11 | 0x59d144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x59d144 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x59d144 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x59d148 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | exact |
| 15 | 0x59d148 | (register, 0x40c0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40c0, 8) | (unique, 0x23d00, 4) | inferred |
| 16 | 0x59d150 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40c0, 8) | inferred |
| 17 | 0x59d160 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40c0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 18 | 0x59d164 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 19 | 0x59d164 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x59d174 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (... | inferred |
| 21 | 0x59d178 | (unique, 0x1000008d, 8) = (unique, 0x10000085, 8) + (register, 0x40b8, 8) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (register, 0x40b8, 8) | exact |
| 22 | 0x59d178 | (unique, 0x10000085, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x59d178 | (unique, 0x24100, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000008d, 8) | inferred |
| 24 | 0x59d184 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (r... | inferred |
| 25 | 0x59d188 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x59d188 | if ((unique, 0x31600, 1)) goto (ram, 0x59d198, 1) |  | (ram, 0x59d198, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x59d190 | (ram, 0x31de60, 8)((register, 0x40c0, 8)) |  | (ram, 0x31de60, 8), (register, 0x40c0, 8) | inferred |
| 28 | 0x59d194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x59d194 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x59d198 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | exact |
| 31 | 0x59d198 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x59d19c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 33 | 0x59d19c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x59d1a0 | *((unique, 0x10000079, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x4000, 8) | exact |
| 35 | 0x59d1a0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x59d1bc | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x59d1bc | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x59d0f4\n0x59d188"]
    BB1["Block 1\n0x59d18c\n0x59d194"]
    BB2["Block 2\n0x59d198\n0x59d1bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59d0f4 | 0x59d188 | 0 | 2 |
| 1 | 0x59d18c | 0x59d194 | 1 | 1 |
| 2 | 0x59d198 | 0x59d1bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59d0f4\n0x59d18b"]
    BB1["Block 1\n0x59d18c\n0x59d197"]
    BB2["Block 2\n0x59d198\n0x59d1bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59d0f4 | 0x59d18b | 38 |
| 1 | 0x59d18c | 0x59d197 | 3 |
| 2 | 0x59d198 | 0x59d1bf | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | int |
| parameter | size | uint |
| parameter | data | void * |
| parameter | this | CBug * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetField["SetField"]
    operator_new___callee["operator.new[]"]
    SetField -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    SetField -->|"call"| memcpy_callee
    operator_new___callee["operator.new[]"]
    SetField -->|"call"| operator_new___callee
    memset_callee["memset"]
    SetField -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    SetField -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    SetField -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    SetField -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    SetField -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59d128` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d140` | No | Yes | memcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59d150` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59d160` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d174` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d184` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59d190` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59d1bc` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8777b8` | — | — | INDIRECTION | No | Yes |
| `0x8cbc30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CBug::SetField | CBug | WRITE | Yes | Yes |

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

