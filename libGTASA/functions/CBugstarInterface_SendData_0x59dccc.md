# Function: `SendData`

> **Qualified Name:** `CBugstarInterface::SendData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59dccc` |
| **Signature** | `void SendData(CBugstarInterface * this, void * data, uint size)` |
| **Return Type** | `void` |
| **Namespace** | `CBugstarInterface` |
| **Class** | `CBugstarInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x59dccc` .. `0x59dd53` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:321
DWARF DIE: 94410a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SendData(CBugstarInterface * this, void * data, uint size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59dccc
 * Qualified namespace: CBugstarInterface
 * Class / struct (namespace): CBugstarInterface
 * Signature: void SendData(CBugstarInterface * this, void * data, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: CBugstarInterface * | CBugstarInterface
 * TYPE: void * | void
 */

/* BugstarInterface.cpp:321
   DWARF DIE: 94410a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SendData(CBugstarInterface * this, void * data, uint size) */

void __thiscall CBugstarInterface::SendData(CBugstarInterface *this,void *data,uint size)

{
  uint local_28;
  uint local_24;
  
                    /* Unresolved local var: uint zero@[???] */
  local_24 = size;
  (*this->m_network->_vptr_CBugstarNetwork[4])(this->m_network,(ulong)this->m_socket,&local_24,4);
  (*this->m_network->_vptr_CBugstarNetwork[4])
            (this->m_network,(ulong)this->m_socket,data,(ulong)local_24);
  local_28 = 0;
  (*this->m_network->_vptr_CBugstarNetwork[4])(this->m_network,(ulong)this->m_socket,&local_28,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59dce4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x59dce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59dcec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59dcf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 4 | `0x59dcf4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59dcf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x59dcf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x59dcfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x59dcfc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x59dcfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x59dd04` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4040, 8), ...` | Indirect (virtual/computed) function call |
| 11 | `0x59dd04` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000093, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x59dd04` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 13 | `0x59dd08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x59dd08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x59dd0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x59dd0c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x59dd0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x59dd10` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x59dd18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 20 | `0x59dd18` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x59dd1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x59dd1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x59dd20` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 24 | `0x59dd20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x59dd24` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x59dd28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x59dd28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x59dd2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x59dd2c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x59dd2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x59dd30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x59dd38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 33 | `0x59dd38` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x59dd3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x59dd3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x59dd40` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 37 | `0x59dd40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x59dd40` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x59dd50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 63 | 164 | 101 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 164 | 164 | 0 |
| local_24 | (unique, 0x10000093, 4) | ? | — | 165 | 194 | 29 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 52 | 166 | 114 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 166 | 167 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 167 | 167 | 0 |
| this | (register, 0x4000, 8) | ? | — | 180 | 190 | 10 |
| size | (register, 0x4010, 4) | ? | — | 194 | 194 | 0 |
| data | (register, 0x4008, 8) | ? | — | 60 | 60 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBugstarInterface * | 1 |
| size | uint | 1 |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59dccc | — |
| stmt_0 | StmtNode | load | 0x59dce4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59dce4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59dcec | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x59dcf4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59dcf4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x59dcf8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59dcf8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x59dcfc | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59dcfc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x59dcfc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | call | 0x59dd04 | 10 |
| expr_21 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4040, 8), (un... | — | — |
| stmt_22 | StmtNode | assignment | 0x59dd04 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000093, 4), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59dd04 | 12 |
| expr_25 | ExprNode | (unique, 0x10000093, 4) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | load | 0x59dd08 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59dd08 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x59dd0c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59dd0c | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x59dd0c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59dd10 | 18 |
| expr_37 | ExprNode | (register, 0x4018, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_38 | StmtNode | load | 0x59dd18 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59dd18 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x59dd1c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59dd1c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x59dd20 | 23 |
| expr_47 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_48 | StmtNode | assignment | 0x59dd20 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x59dd24 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | load | 0x59dd28 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59dd28 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x59dd2c | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59dd2c | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x59dd2c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59dd30 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x59dd38 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59dd38 | 33 |
| expr_67 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x59dd3c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x59dd3c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x59dd40 | 36 |
| expr_73 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_74 | StmtNode | assignment | 0x59dd40 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x59dd40 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | return | 0x59dd50 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59dce4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x59dce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x59dcec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x59dcf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 4 | 0x59dcf4 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x59dcf8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x59dcf8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 7 | 0x59dcfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x59dcfc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x59dcfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 10 | 0x59dd04 | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4040, 8)... | inferred |
| 11 | 0x59dd04 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x10000093, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000093, 4), (const, 0x2c, 4) | inferred |
| 12 | 0x59dd04 | (unique, 0x10000093, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000093, 4) | (register, 0x4010, 4) | inferred |
| 13 | 0x59dd08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x59dd08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x59dd0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x59dd0c | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 17 | 0x59dd0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 18 | 0x59dd10 | (register, 0x4018, 8) = int_zext((stack, 0xffffffffffffffdc, 4)) | (register, 0x4018, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 19 | 0x59dd18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 20 | 0x59dd18 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x59dd1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x59dd1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 23 | 0x59dd20 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4018, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 24 | 0x59dd20 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3c, 4) | inferred |
| 25 | 0x59dd24 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x59dd28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x59dd28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x59dd2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x59dd2c | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 30 | 0x59dd2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 31 | 0x59dd30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 32 | 0x59dd38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 33 | 0x59dd38 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x59dd3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x59dd3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 36 | 0x59dd40 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 37 | 0x59dd40 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x53, 4) | inferred |
| 38 | 0x59dd40 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x53, 4) | inferred |
| 39 | 0x59dd50 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59dccc\n0x59dd50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59dccc | 0x59dd50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59dccc\n0x59dd53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59dccc | 0x59dd53 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBugstarInterface * |
| parameter | size | uint |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SendData["SendData"]
    None_callee[""]
    SendData --->|"indirect"| None_callee
    None_callee[""]
    SendData --->|"indirect"| None_callee
    None_callee[""]
    SendData --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x59dd04` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59dd20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59dd40` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877858` | — | — | INDIRECTION | No | Yes |
| `0x8cbef8` | — | — | DATA | No | Yes |

## Class Context: `CBugstarInterface`

```mermaid
classDiagram
    class CBugstarInterface {
        _func_int * * _vptr$CBugstarInterface
        CBugstarNetwork * m_network
        uint m_port
        uint m_socket
        char[10] m_method
        ~CBugstarInterface()
        CBugstarInterface()
        virtual ~CBugstarInterface()
        virtual ~CBugstarInterface()
        SendMsg()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f908`
