# Function: `operator=`

> **Qualified Name:** `CColBox::operator=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c244` |
| **Signature** | `CColBox * operator=(CColBox * this, CColBox * s)` |
| **Return Type** | `CColBox *` |
| **Namespace** | `CColBox` |
| **Class** | `CColBox` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x49c244` .. `0x49c277` |

## Function Metadata

**Comment:**

ColBox.cpp:71
DWARF DIE: 4938a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CColBox * operator=(CColBox * this, CColBox * s)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c244
 * Qualified namespace: CColBox
 * Class / struct (namespace): CColBox
 * Signature: CColBox * operator=(CColBox * this, CColBox * s)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CColBox * | CColBox
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* ColBox.cpp:71
   DWARF DIE: 4938a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CColBox * operator=(CColBox * this, CColBox * s) */

CColBox * __thiscall CColBox::operator=(CColBox *this,CColBox *s)

{
  RwReal RVar1;
  uint8 uVar2;
  
  (this->super_CBox).m_vecMin.super_RwV3d.z = (s->super_CBox).m_vecMin.super_RwV3d.z;
  RVar1 = (s->super_CBox).m_vecMin.super_RwV3d.y;
  (this->super_CBox).m_vecMin.super_RwV3d.x = (s->super_CBox).m_vecMin.super_RwV3d.x;
  (this->super_CBox).m_vecMin.super_RwV3d.y = RVar1;
  (this->super_CBox).m_vecMax.super_RwV3d.z = (s->super_CBox).m_vecMax.super_RwV3d.z;
  RVar1 = (s->super_CBox).m_vecMax.super_RwV3d.y;
  (this->super_CBox).m_vecMax.super_RwV3d.x = (s->super_CBox).m_vecMax.super_RwV3d.x;
  (this->super_CBox).m_vecMax.super_RwV3d.y = RVar1;
  (this->m_data).m_lighting = (s->m_data).m_lighting;
  uVar2 = (s->m_data).m_nPieceType;
  (this->m_data).m_nSurfaceType = (s->m_data).m_nSurfaceType;
  (this->m_data).m_nPieceType = uVar2;
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x49c244` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49c244` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49c244` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49c244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49c248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 6 | `0x49c248` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49c248` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49c248` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49c248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49c24c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49c24c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49c24c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49c24c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49c24c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49c24c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49c24c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49c24c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49c24c` | **LOAD** | `(unique, 0x100001d0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 19 | `0x49c24c` | **LOAD** | `(unique, 0x100001d4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 20 | `0x49c250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001d0, 4)` | Store value to memory address |
| 21 | `0x49c250` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49c250` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49c250` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49c250` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49c250` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49c250` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49c250` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49c250` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49c250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000210, 8), (unique, 0x100001d4, 4)` | Store value to memory address |
| 30 | `0x49c254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x49c254` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49c254` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000030, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49c254` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49c254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49c258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x49c258` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x49c258` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49c258` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49c258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49c25c` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49c25c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49c25c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49c25c` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49c25c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x49c25c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x49c25c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x49c25c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x49c25c` | **LOAD** | `(unique, 0x10000258, 4)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 49 | `0x49c25c` | **LOAD** | `(unique, 0x1000025c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 50 | `0x49c260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x10000258, 4)` | Store value to memory address |
| 51 | `0x49c260` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49c260` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x49c260` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x49c260` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x49c260` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x49c260` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x49c260` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x49c260` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x49c260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000298, 8), (unique, 0x1000025c, 4)` | Store value to memory address |
| 60 | `0x49c264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x49c264` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x49c264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000080, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x49c268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 64 | `0x49c268` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x49c268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000090, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x49c26c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x49c26c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x49c26c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x49c26c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x49c26c` | **LOAD** | `(unique, 0x100002c0, 1)` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8)` | Load value from memory address |
| 71 | `0x49c26c` | **LOAD** | `(unique, 0x100002c1, 1)` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8)` | Load value from memory address |
| 72 | `0x49c270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8), (unique, 0x100002c0, 1)` | Store value to memory address |
| 73 | `0x49c270` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x49c270` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x49c270` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x49c270` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x49c270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002c1, 1)` | Store value to memory address |
| 78 | `0x49c274` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4008, 8) | ? | — | 47 | 137 | 90 |
| this | (register, 0x4000, 8) | ? | — | 32 | 143 | 111 |
| RVar1 | (unique, 0x100001d4, 4) | ? | — | 106 | 115 | 9 |
| RVar1 | (unique, 0x1000025c, 4) | ? | — | 125 | 134 | 9 |
| uVar2 | (unique, 0x100002c1, 1) | ? | — | 140 | 145 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | CColBox * | 1 |
| this | CColBox * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CColBox * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 25

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c244 | — |
| stmt_0 | StmtNode | load | 0x49c244 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c244 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c244 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49c244 | 3 |
| expr_7 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49c244 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x49c248 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c248 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49c248 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49c248 | 8 |
| expr_17 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49c248 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49c24c | 10 |
| expr_21 | ExprNode | (unique, 0x10000190, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49c24c | 11 |
| expr_23 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49c24c | 12 |
| expr_25 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49c24c | 13 |
| expr_27 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49c24c | 14 |
| expr_29 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49c24c | 15 |
| expr_31 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c24c | 16 |
| expr_33 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49c24c | 17 |
| expr_35 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x49c24c | 18 |
| expr_37 | ExprNode | (unique, 0x100001d0, 4) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x49c24c | 19 |
| expr_39 | ExprNode | (unique, 0x100001d4, 4) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x49c250 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001d0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x49c250 | 21 |
| expr_43 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49c250 | 22 |
| expr_45 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49c250 | 23 |
| expr_47 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49c250 | 24 |
| expr_49 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49c250 | 25 |
| expr_51 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49c250 | 26 |
| expr_53 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49c250 | 27 |
| expr_55 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49c250 | 28 |
| expr_57 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x49c250 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000210, 8), (unique, 0x100001d4, 4) | — | — |
| stmt_60 | StmtNode | load | 0x49c254 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49c254 | 31 |
| expr_63 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49c254 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000030, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49c254 | 33 |
| expr_67 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49c254 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x49c258 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49c258 | 36 |
| expr_73 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49c258 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000040, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49c258 | 38 |
| expr_77 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49c258 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49c25c | 40 |
| expr_81 | ExprNode | (unique, 0x10000218, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49c25c | 41 |
| expr_83 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49c25c | 42 |
| expr_85 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49c25c | 43 |
| expr_87 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49c25c | 44 |
| expr_89 | ExprNode | (unique, 0x10000238, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49c25c | 45 |
| expr_91 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49c25c | 46 |
| expr_93 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49c25c | 47 |
| expr_95 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x49c25c | 48 |
| expr_97 | ExprNode | (unique, 0x10000258, 4) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_98 | StmtNode | load | 0x49c25c | 49 |
| expr_99 | ExprNode | (unique, 0x1000025c, 4) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_100 | StmtNode | store | 0x49c260 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x10000258, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49c260 | 51 |
| expr_103 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49c260 | 52 |
| expr_105 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49c260 | 53 |
| expr_107 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x49c260 | 54 |
| expr_109 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49c260 | 55 |
| expr_111 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49c260 | 56 |
| expr_113 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49c260 | 57 |
| expr_115 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49c260 | 58 |
| expr_117 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x49c260 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000298, 8), (unique, 0x1000025c, 4) | — | — |
| stmt_120 | StmtNode | load | 0x49c264 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x49c264 | 61 |
| expr_123 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x49c264 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000080, 8), (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | store | 0x49c268 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x49c268 | 64 |
| expr_129 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49c268 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000090, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x49c26c | 66 |
| expr_133 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x49c26c | 67 |
| expr_135 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x49c26c | 68 |
| expr_137 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x49c26c | 69 |
| expr_139 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | load | 0x49c26c | 70 |
| expr_141 | ExprNode | (unique, 0x100002c0, 1) (const, 0x1b1, 4), (unique, 0x100002a8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x49c26c | 71 |
| expr_143 | ExprNode | (unique, 0x100002c1, 1) (const, 0x1b1, 4), (unique, 0x100002b8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x49c270 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ca, 8), (unique, 0x100002c0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x49c270 | 73 |
| expr_147 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x49c270 | 74 |
| expr_149 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x49c270 | 75 |
| expr_151 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x49c270 | 76 |
| expr_153 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | store | 0x49c270 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002c1, 1) | — | — |
| stmt_156 | StmtNode | return | 0x49c274 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c244 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x49c244 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x49c244 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49c244 | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49c244 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 5 | 0x49c248 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 6 | 0x49c248 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49c248 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x49c248 | (unique, 0x10000130, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49c248 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 10 | 0x49c24c | (unique, 0x10000190, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49c24c | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49c24c | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49c24c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x49c24c | (unique, 0x100001b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49c24c | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x49c24c | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49c24c | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x4, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x4, 8) | inferred |
| 18 | 0x49c24c | (unique, 0x100001d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d0, 4) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 19 | 0x49c24c | (unique, 0x100001d4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d4, 4) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 20 | 0x49c250 | *((unique, 0x100001f0, 8)) = (unique, 0x100001d0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001d0, 4) | exact |
| 21 | 0x49c250 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x49c250 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49c250 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x49c250 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x49c250 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x49c250 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49c250 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 28 | 0x49c250 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x4, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x4, 8) | inferred |
| 29 | 0x49c250 | *((unique, 0x10000210, 8)) = (unique, 0x100001d4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000210, 8), (unique, 0x100001d4, 4) | exact |
| 30 | 0x49c254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x49c254 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x49c254 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000030, 8), (const, 0xc, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000030, 8), (const, 0xc, 8) | inferred |
| 33 | 0x49c254 | (unique, 0x10000150, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x49c254 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8), (const, 0x8, 8) | inferred |
| 35 | 0x49c258 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x49c258 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x49c258 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x10000040, 8), (const, 0xc, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000040, 8), (const, 0xc, 8) | inferred |
| 38 | 0x49c258 | (unique, 0x10000160, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x49c258 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 40 | 0x49c25c | (unique, 0x10000218, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x49c25c | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0xc, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0xc, 8) | inferred |
| 42 | 0x49c25c | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 43 | 0x49c25c | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 44 | 0x49c25c | (unique, 0x10000238, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x49c25c | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0xc, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0xc, 8) | inferred |
| 46 | 0x49c25c | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 47 | 0x49c25c | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x4, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x4, 8) | inferred |
| 48 | 0x49c25c | (unique, 0x10000258, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000258, 4) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 49 | 0x49c25c | (unique, 0x1000025c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000025c, 4) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 50 | 0x49c260 | *((unique, 0x10000278, 8)) = (unique, 0x10000258, 4) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x10000258, 4) | exact |
| 51 | 0x49c260 | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x49c260 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000260, 8), (const, 0xc, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0xc, 8) | inferred |
| 53 | 0x49c260 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 54 | 0x49c260 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 55 | 0x49c260 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x49c260 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000280, 8), (const, 0xc, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0xc, 8) | inferred |
| 57 | 0x49c260 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 58 | 0x49c260 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x4, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x4, 8) | inferred |
| 59 | 0x49c260 | *((unique, 0x10000298, 8)) = (unique, 0x1000025c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000298, 8), (unique, 0x1000025c, 4) | exact |
| 60 | 0x49c264 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x49c264 | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 62 | 0x49c264 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000080, 8), (const, 0x2, 8) | inferred |
| 63 | 0x49c268 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 64 | 0x49c268 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x49c268 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000090, 8), (const, 0x2, 8) | inferred |
| 66 | 0x49c26c | (unique, 0x100002a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100002a0, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 67 | 0x49c26c | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 68 | 0x49c26c | (unique, 0x100002b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100002b0, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 69 | 0x49c26c | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x1, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x1, 8) | inferred |
| 70 | 0x49c26c | (unique, 0x100002c0, 1) = *((const, 0x1b1, 4)) | (unique, 0x100002c0, 1) | (const, 0x1b1, 4), (unique, 0x100002a8, 8) | exact |
| 71 | 0x49c26c | (unique, 0x100002c1, 1) = *((const, 0x1b1, 4)) | (unique, 0x100002c1, 1) | (const, 0x1b1, 4), (unique, 0x100002b8, 8) | exact |
| 72 | 0x49c270 | *((unique, 0x100002ca, 8)) = (unique, 0x100002c0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ca, 8), (unique, 0x100002c0, 1) | exact |
| 73 | 0x49c270 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 74 | 0x49c270 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 75 | 0x49c270 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x49c270 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x1, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x1, 8) | inferred |
| 77 | 0x49c270 | *((unique, 0x100002da, 8)) = (unique, 0x100002c1, 1) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002c1, 1) | exact |
| 78 | 0x49c274 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49c244\n0x49c274"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c244 | 0x49c274 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49c244\n0x49c277"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c244 | 0x49c277 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | CColBox * |
| parameter | this | CColBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| global_write | addr: (unique, 0x10000210, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0x10000298, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002ca, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_["operator="]
    operator__caller["operator="]
    operator__caller --> operator_
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator=` | `CColBox` | `0x32e010` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9480b8` | — | — | DATA | No | Yes |
| `0x32e01c` | CColBox::operator= | CColBox | COMPUTED_CALL | Yes | Yes |
| `0x870d30` | — | — | INDIRECTION | No | Yes |
| `0x8b0d28` | — | — | DATA | No | Yes |

## Class Context: `CColBox`

```mermaid
classDiagram
    class CColBox {
        CBox super_CBox
        ColData m_data
        Set()
        operator=()
        Set()
        operator=()
    }
    note "No inheritance relations found"
```

