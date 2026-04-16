# Function: `Reorganise`

> **Qualified Name:** `CEventGroup::Reorganise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540d94` |
| **Signature** | `void Reorganise(CEventGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x540d94` .. `0x540e1f` |

## Function Metadata

**Comment:**

EventGroup.cpp:273
DWARF DIE: 79d12c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Reorganise(CEventGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540d94
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: void Reorganise(CEventGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CEventGroup * | CEventGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:273
   DWARF DIE: 79d12c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Reorganise(CEventGroup * this) */

void __thiscall CEventGroup::Reorganise(CEventGroup *this)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long local_80 [16];
  
                    /* Unresolved local var: CEvent *[16] events@[DW_OP_fbreg: 0]
                       Unresolved local var: int iNoOfEvents@[???]
                       Unresolved local var: int i@[???] */
  iVar4 = this->m_iNoOfEvents;
  if (0 < iVar4) {
    lVar3 = 0;
    iVar2 = 0;
    do {
      if (this->m_events[lVar3] != (CEvent *)0x0) {
        local_80[iVar2] = (long)this->m_events[lVar3];
        this->m_events[lVar3] = (CEvent *)0x0;
        iVar4 = this->m_iNoOfEvents;
        iVar2 = iVar2 + 1;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar4);
    this->m_iNoOfEvents = iVar2;
    if (0 < iVar2) {
      lVar3 = 0;
      do {
        lVar1 = lVar3 + 1;
        this->m_events[lVar3] = (CEvent *)local_80[lVar3];
        lVar3 = lVar1;
      } while (lVar1 < this->m_iNoOfEvents);
    }
    return;
  }
  this->m_iNoOfEvents = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540d98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x540d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x540da0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x540da0` | **CBRANCH** | `` | `(ram, 0x540e14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x540da4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x540da8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x540db4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x540db4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x540db4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x540db4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x540db4` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x540db4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x540db8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x540db8` | **CBRANCH** | `` | `(ram, 0x540dcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x540dbc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x540dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000123, 8)` | Store value to memory address |
| 16 | `0x540dbc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x540dbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x540dbc` | **CAST** | `(unique, 0x10000123, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 19 | `0x540dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x540dc0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x540dc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000083, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x540dc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x540dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x540dc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x540dcc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x540dcc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x540dcc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x540dd0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x540dd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 30 | `0x540dd4` | **CBRANCH** | `` | `(ram, 0x540db4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x540ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 32 | `0x540ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x540de0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 34 | `0x540de0` | **CBRANCH** | `` | `(ram, 0x540e0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x540de4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x540dec` | **COPY** | `(unique, 0x10000113, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 37 | `0x540df0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000113, 8), (unique, 0x1000011b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x540df4` | **LOAD** | `(unique, 0x1000012b, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x540df4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x540df4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b3, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x540df4` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 42 | `0x540df8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 43 | `0x540dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8)` | Store value to memory address |
| 44 | `0x540dfc` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x540dfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cb, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x540e00` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x540e00` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x540e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x540e08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 50 | `0x540e08` | **CBRANCH** | `` | `(ram, 0x540df0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x540e08` | **COPY** | `(unique, 0x1000011b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 52 | `0x540e10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x540e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x540e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x540e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 110 | 306 | 196 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 53 | 265 | 212 |
| iVar2 | (register, 0x4040, 4) | ? | — | 35 | 265 | 230 |
| iVar2 | (register, 0x4040, 4) | ? | — | 263 | 264 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 89 | 265 | 176 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 60 | 244 | 184 |
| lVar3 | (unique, 0x10000113, 8) | ? | — | 240 | 305 | 65 |
| lVar3 | (unique, 0x1000011b, 8) | ? | — | 240 | 306 | 66 |
| lVar3 | (register, 0x4040, 8) | ? | — | 110 | 304 | 194 |
| lVar3 | (register, 0x4048, 8) | ? | — | 60 | 302 | 242 |
| lVar3 | (register, 0x4048, 8) | ? | — | 16 | 244 | 228 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 2 | 259 | 257 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 48 | 260 | 212 |
| iVar4 | (register, 0x4058, 4) | ? | — | 259 | 260 | 1 |
| iVar4 | (register, 0x4058, 4) | ? | — | 64 | 260 | 196 |
| this | (register, 0x4000, 8) | ? | — | 277 | 299 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x540db4 | INT_SEXT@0x540dbc, INT_ADD@0x540dc8, MULTIEQUAL@0x540dcc |
| iVar2 | (register, 0x4040, 4) | 0x540dcc | MULTIEQUAL@0x540db4, STORE@0x540ddc, INT_SLESS@0x540de0 |
| lVar3 | (register, 0x4040, 8) | 0x540df0 | PTRADD@0x540df4, INT_ADD@0x540df8, PTRADD@0x540dfc |
| lVar3 | (register, 0x4048, 8) | 0x540db4 | PTRADD@0x540db4, PTRADD@0x540dc0, INT_ADD@0x540dcc |
| iVar4 | (register, 0x4058, 4) | 0x540db4 | MULTIEQUAL@0x540dcc |
| iVar4 | (register, 0x4058, 4) | 0x540dcc | MULTIEQUAL@0x540db4, INT_SEXT@0x540dd0 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 50

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540d94 | — |
| block_1 | BlockNode | B1 | 0x540e14 | — |
| block_2 | BlockNode | B2 | 0x540da4 | — |
| block_3 | BlockNode | B3 | 0x540db4 | — |
| block_4 | BlockNode | B4 | 0x540dbc | — |
| block_5 | BlockNode | B5 | 0x540dcc | — |
| block_6 | BlockNode | B6 | 0x540dd8 | — |
| block_7 | BlockNode | B7 | 0x540de4 | — |
| block_8 | BlockNode | B8 | 0x540df0 | — |
| block_9 | BlockNode | B9 | 0x540e0c | — |
| stmt_0 | StmtNode | load | 0x540d98 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x540d98 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x540da0 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x540da0 | 3 |
| expr_7 | ExprNode | None (ram, 0x540e14, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x540da4 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x540da8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x540db4 | 6 |
| expr_13 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x540db4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x540db4 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x540db4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x540db4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x540db4 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x540db8 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x540db8 | 13 |
| expr_27 | ExprNode | None (ram, 0x540dcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x540dbc | 14 |
| expr_29 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | store | 0x540dbc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000123, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x540dbc | 16 |
| expr_33 | ExprNode | (unique, 0x1000006b, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x540dbc | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_36 | StmtNode | assignment | 0x540dbc | 18 |
| expr_37 | ExprNode | (unique, 0x10000123, 8) (register, 0x4068, 8) | — | — |
| stmt_38 | StmtNode | store | 0x540dc0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x540dc0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x540dc0 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000083, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x540dc4 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x540dc4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x540dc8 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x540dcc | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x540dcc | 26 |
| expr_53 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x540dcc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x540dd0 | 28 |
| expr_57 | ExprNode | (unique, 0xb700, 8) (register, 0x4058, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x540dd4 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x540dd4 | 30 |
| expr_61 | ExprNode | None (ram, 0x540db4, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | store | 0x540ddc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x540ddc | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x540de0 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x540de0 | 34 |
| expr_69 | ExprNode | None (ram, 0x540e0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x540de4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x540dec | 36 |
| expr_73 | ExprNode | (unique, 0x10000113, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x540df0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_76 | StmtNode | load | 0x540df4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000012b, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x540df4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b3, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x540df4 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x540df4 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x540df8 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | store | 0x540dfc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x540dfc | 44 |
| expr_89 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x540dfc | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | load | 0x540e00 | 46 |
| expr_93 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x540e00 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x540e00 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x540e08 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x540e08 | 50 |
| expr_101 | ExprNode | None (ram, 0x540df0, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x540e08 | 51 |
| expr_103 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | return | 0x540e10 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x540e14 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x540e14 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | return | 0x540e1c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540d98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x540d98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x540da0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x540da0 | if ((unique, 0x2400, 1)) goto (ram, 0x540e14, 1) |  | (ram, 0x540e14, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x540da4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x540da8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x540db4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x540db4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x540db4 | (register, 0x4058, 4) = phi((unique, 0x48f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 9 | 0x540db4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 10 | 0x540db4 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x540db4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 12 | 0x540db8 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 13 | 0x540db8 | if ((unique, 0x31600, 1)) goto (ram, 0x540dcc, 1) |  | (ram, 0x540dcc, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x540dbc | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 15 | 0x540dbc | *((unique, 0xe300, 8)) = (unique, 0x10000123, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000123, 8) | exact |
| 16 | 0x540dbc | (unique, 0x1000006b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000006b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 17 | 0x540dbc | (unique, 0xe300, 8) = ptradd((unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 18 | 0x540dbc | (unique, 0x10000123, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000123, 8) | (register, 0x4068, 8) | inferred |
| 19 | 0x540dc0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 20 | 0x540dc0 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x540dc0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000083, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000083, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 22 | 0x540dc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x540dc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x540dc8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 25 | 0x540dcc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 26 | 0x540dcc | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x48f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 27 | 0x540dcc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 28 | 0x540dd0 | (unique, 0xb700, 8) = int_sext((register, 0x4058, 4)) | (unique, 0xb700, 8) | (register, 0x4058, 4) | inferred |
| 29 | 0x540dd4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 30 | 0x540dd4 | if ((unique, 0x2400, 1)) goto (ram, 0x540db4, 1) |  | (ram, 0x540db4, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x540ddc | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 32 | 0x540ddc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x540de0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 34 | 0x540de0 | if ((unique, 0x2400, 1)) goto (ram, 0x540e0c, 1) |  | (ram, 0x540e0c, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x540de4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x540dec | (unique, 0x10000113, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000113, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x540df0 | (register, 0x4040, 8) = phi((unique, 0x10000113, 8), (unique, 0x1000011b, 8)) | (register, 0x4040, 8) | (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | inferred |
| 38 | 0x540df4 | (unique, 0x1000012b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000012b, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x540df4 | (unique, 0x100000b3, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100000b3, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 40 | 0x540df4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b3, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b3, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 41 | 0x540df4 | (register, 0x4060, 8) = cast((unique, 0x1000012b, 8)) | (register, 0x4060, 8) | (unique, 0x1000012b, 8) | inferred |
| 42 | 0x540df8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 43 | 0x540dfc | *((unique, 0xe300, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8) | exact |
| 44 | 0x540dfc | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x540dfc | (unique, 0xe300, 8) = ptradd((unique, 0x100000cb, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cb, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 46 | 0x540e00 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x540e00 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 48 | 0x540e00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 49 | 0x540e08 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 50 | 0x540e08 | if ((unique, 0x2400, 1)) goto (ram, 0x540df0, 1) |  | (ram, 0x540df0, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x540e08 | (unique, 0x1000011b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000011b, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x540e10 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x540e14 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 54 | 0x540e14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 55 | 0x540e1c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x540d94\n0x540da0"]
    BB1["Block 1\n0x540e14\n0x540e1c"]
    BB2["Block 2\n0x540da4\n0x540db0"]
    BB3["Block 3\n0x540db4\n0x540db8"]
    BB4["Block 4\n0x540dbc\n0x540dc8"]
    BB5["Block 5\n0x540dcc\n0x540dd4"]
    BB6["Block 6\n0x540dd8\n0x540de0"]
    BB7["Block 7\n0x540de4\n0x540dec"]
    BB8["Block 8\n0x540df0\n0x540e08"]
    BB9["Block 9\n0x540e0c\n0x540e10"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540d94 | 0x540da0 | 0 | 2 |
| 1 | 0x540e14 | 0x540e1c | 1 | 0 |
| 2 | 0x540da4 | 0x540db0 | 1 | 1 |
| 3 | 0x540db4 | 0x540db8 | 2 | 2 |
| 4 | 0x540dbc | 0x540dc8 | 1 | 1 |
| 5 | 0x540dcc | 0x540dd4 | 2 | 2 |
| 6 | 0x540dd8 | 0x540de0 | 1 | 2 |
| 7 | 0x540de4 | 0x540dec | 1 | 1 |
| 8 | 0x540df0 | 0x540e08 | 2 | 2 |
| 9 | 0x540e0c | 0x540e10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x540d94\n0x540da3"]
    BB1["Block 1\n0x540da4\n0x540db3"]
    BB2["Block 2\n0x540db4\n0x540dbb"]
    BB3["Block 3\n0x540dbc\n0x540dcb"]
    BB4["Block 4\n0x540dcc\n0x540dd7"]
    BB5["Block 5\n0x540dd8\n0x540de3"]
    BB6["Block 6\n0x540de4\n0x540def"]
    BB7["Block 7\n0x540df0\n0x540e0b"]
    BB8["Block 8\n0x540e0c\n0x540e13"]
    BB9["Block 9\n0x540e14\n0x540e1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540d94 | 0x540da3 | 4 |
| 1 | 0x540da4 | 0x540db3 | 4 |
| 2 | 0x540db4 | 0x540dbb | 2 |
| 3 | 0x540dbc | 0x540dcb | 4 |
| 4 | 0x540dcc | 0x540dd7 | 3 |
| 5 | 0x540dd8 | 0x540de3 | 3 |
| 6 | 0x540de4 | 0x540def | 3 |
| 7 | 0x540df0 | 0x540e0b | 7 |
| 8 | 0x540e0c | 0x540e13 | 2 |
| 9 | 0x540e14 | 0x540e1f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reorganise["Reorganise"]
    Reorganise_caller["Reorganise"]
    Reorganise_caller --> Reorganise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reorganise` | `CEventGroup` | `0x32f520` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b40` | — | — | DATA | No | Yes |
| `0x32f52c` | CEventGroup::Reorganise | CEventGroup | COMPUTED_CALL | Yes | Yes |
| `0x873fb0` | — | — | INDIRECTION | No | Yes |
| `0x8be4c0` | — | — | DATA | No | Yes |

## Class Context: `CEventGroup`

```mermaid
classDiagram
    class CEventGroup {
        _func_int * * _vptr$CEventGroup
        CPed * m_pPed
        int m_iNoOfEvents
        CEvent *[16] m_events
        Add()
        HasEvent()
        Remove()
        GetEventOfType()
        ~CEventGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb58`
