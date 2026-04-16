# Function: `SetTargetPos`

> **Qualified Name:** `CTaskSimpleGoToPointFine::SetTargetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b73c` |
| **Signature** | `void SetTargetPos(CTaskSimpleGoToPointFine * this, CVector targetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoToPointFine` |
| **Class** | `CTaskSimpleGoToPointFine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x72b73c` .. `0x72b797` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1940
DWARF DIE: f9a533
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetTargetPos(CTaskSimpleGoToPointFine * this, CVector targetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72b73c
 * Qualified namespace: CTaskSimpleGoToPointFine
 * Class / struct (namespace): CTaskSimpleGoToPointFine
 * Signature: void SetTargetPos(CTaskSimpleGoToPointFine * this, CVector targetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 * TYPE: byte | byte
 */

/* TaskGangs.cpp:1940
   DWARF DIE: f9a533
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetTargetPos(CTaskSimpleGoToPointFine * this, CVector targetPos)
    */

void __thiscall
CTaskSimpleGoToPointFine::SetTargetPos(CTaskSimpleGoToPointFine *this,CVector targetPos)

{
  byte bVar1;
  
                    /* Begin: inline void SetTarget(CTaskSimpleGoTo * this, CVector * vTarget, float
                       fTargetRadius, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if (((((this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.x != targetPos.super_RwV3d.x) ||
       ((this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.y != targetPos.super_RwV3d.y)) ||
      ((this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.z != targetPos.super_RwV3d.z)) ||
     ((this->super_CTaskSimpleGoTo).m_fTargetRadius != 0.5)) {
    bVar1 = (this->super_CTaskSimpleGoTo).field_0x24;
    (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.x = targetPos.super_RwV3d.x;
    (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.y = targetPos.super_RwV3d.y;
    (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.z = targetPos.super_RwV3d.z;
    (this->super_CTaskSimpleGoTo).m_fTargetRadius = 0.5;
    (this->super_CTaskSimpleGoTo).field_0x24 = bVar1 & 0xd0 | 0x20;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b73c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x72b73c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x72b73c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x72b740` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 4 | `0x72b740` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72b740` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72b740` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72b740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000027, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72b748` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 9 | `0x72b750` | **CBRANCH** | `` | `(ram, 0x72b778, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72b754` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x72b754` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72b754` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000003f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72b754` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72b754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72b758` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 16 | `0x72b75c` | **CBRANCH** | `` | `(ram, 0x72b778, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 17 | `0x72b760` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x72b760` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72b760` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x1000004f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72b760` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72b760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72b764` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 23 | `0x72b768` | **CBRANCH** | `` | `(ram, 0x72b778, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 24 | `0x72b76c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x72b76c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72b76c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72b770` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point inequality comparison |
| 28 | `0x72b774` | **CBRANCH** | `` | `(ram, 0x72b794, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 29 | `0x72b778` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x72b778` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72b778` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006f, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72b780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x72b780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 34 | `0x72b780` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72b780` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72b780` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72b780` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72b780` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000007f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72b780` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000097, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72b780` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72b780` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000017b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x72b784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 43 | `0x72b784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 44 | `0x72b784` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72b784` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72b784` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000a7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72b784` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000b7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72b784` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72b784` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72b788` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xd0, 1)` | Bitwise AND |
| 51 | `0x72b78c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x20, 1)` | Bitwise OR |
| 52 | `0x72b790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 53 | `0x72b790` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72b790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72b794` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| targetPos | (VARIABLE, 0x0, 12) | ? | — | 109 | 112 | 3 |
| this | (register, 0x4000, 8) | ? | — | 219 | 239 | 20 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 89 | 193 | 104 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CTaskSimpleGoToPointFine * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72b73c | — |
| block_1 | BlockNode | B1 | 0x72b754 | — |
| block_2 | BlockNode | B2 | 0x72b760 | — |
| block_3 | BlockNode | B3 | 0x72b76c | — |
| block_4 | BlockNode | B4 | 0x72b778 | — |
| block_5 | BlockNode | B5 | 0x72b794 | — |
| stmt_0 | StmtNode | assignment | 0x72b73c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x72b73c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x72b73c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x72b740 | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72b740 | 4 |
| expr_9 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72b740 | 5 |
| expr_11 | ExprNode | (unique, 0x10000037, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72b740 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72b740 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000027, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72b748 | 8 |
| expr_17 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x72b750 | 9 |
| expr_19 | ExprNode | None (ram, 0x72b778, 1), (register, 0x101, 1) | — | — |
| stmt_20 | StmtNode | load | 0x72b754 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72b754 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72b754 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x1000003f, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72b754 | 13 |
| expr_27 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72b754 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72b758 | 15 |
| expr_31 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x72b75c | 16 |
| expr_33 | ExprNode | None (ram, 0x72b778, 1), (register, 0x101, 1) | — | — |
| stmt_34 | StmtNode | load | 0x72b760 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72b760 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72b760 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x1000004f, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72b760 | 20 |
| expr_41 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72b760 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72b764 | 22 |
| expr_45 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x72b768 | 23 |
| expr_47 | ExprNode | None (ram, 0x72b778, 1), (register, 0x101, 1) | — | — |
| stmt_48 | StmtNode | load | 0x72b76c | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72b76c | 25 |
| expr_51 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72b76c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72b770 | 27 |
| expr_55 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x72b774 | 28 |
| expr_57 | ExprNode | None (ram, 0x72b794, 1), (register, 0x101, 1) | — | — |
| stmt_58 | StmtNode | load | 0x72b778 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72b778 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72b778 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006f, 8), (const, 0x24, 8) | — | — |
| stmt_64 | StmtNode | store | 0x72b780 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | store | 0x72b780 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x72b780 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72b780 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72b780 | 36 |
| expr_73 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72b780 | 37 |
| expr_75 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72b780 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007f, 8), (const, 0x14, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72b780 | 39 |
| expr_79 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000097, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72b780 | 40 |
| expr_81 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72b780 | 41 |
| expr_83 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000017b, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x72b784 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | store | 0x72b784 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (const, 0x3f000000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x72b784 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72b784 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72b784 | 46 |
| expr_93 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000a7, 8), (const, 0x14, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72b784 | 47 |
| expr_95 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000b7, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72b784 | 48 |
| expr_97 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72b784 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72b788 | 50 |
| expr_101 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xd0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x72b78c | 51 |
| expr_103 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x20, 1) | — | — |
| stmt_104 | StmtNode | store | 0x72b790 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x72b790 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72b790 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c7, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | return | 0x72b794 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72b73c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x72b73c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x72b73c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x72b740 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 4 | 0x72b740 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72b740 | (unique, 0x10000037, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72b740 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72b740 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000027, 8), (const, 0x14, 8) | inferred |
| 8 | 0x72b748 | (register, 0x101, 1) = float_notequal((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x72b750 | if ((register, 0x101, 1)) goto (ram, 0x72b778, 1) |  | (ram, 0x72b778, 1), (register, 0x101, 1) | inferred |
| 10 | 0x72b754 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x72b754 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x72b754 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x14, 8)) | (unique, 0x100000e7, 8) | (unique, 0x1000003f, 8), (const, 0x14, 8) | inferred |
| 13 | 0x72b754 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72b754 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8), (const, 0x4, 8) | inferred |
| 15 | 0x72b758 | (register, 0x101, 1) = float_notequal((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x72b75c | if ((register, 0x101, 1)) goto (ram, 0x72b778, 1) |  | (ram, 0x72b778, 1), (register, 0x101, 1) | inferred |
| 17 | 0x72b760 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x72b760 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x72b760 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x14, 8)) | (unique, 0x100000f7, 8) | (unique, 0x1000004f, 8), (const, 0x14, 8) | inferred |
| 20 | 0x72b760 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72b760 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 22 | 0x72b764 | (register, 0x101, 1) = float_notequal((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x72b768 | if ((register, 0x101, 1)) goto (ram, 0x72b778, 1) |  | (ram, 0x72b778, 1), (register, 0x101, 1) | inferred |
| 24 | 0x72b76c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x72b76c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72b76c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0x20, 8) | inferred |
| 27 | 0x72b770 | (register, 0x101, 1) = float_notequal((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 28 | 0x72b774 | if ((register, 0x101, 1)) goto (ram, 0x72b794, 1) |  | (ram, 0x72b794, 1), (register, 0x101, 1) | inferred |
| 29 | 0x72b778 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x72b778 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72b778 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006f, 8), (const, 0x24, 8) | inferred |
| 32 | 0x72b780 | *((unique, 0x10000117, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x5000, 4) | exact |
| 33 | 0x72b780 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 34 | 0x72b780 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72b780 | (unique, 0x1000008f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x72b780 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72b780 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 38 | 0x72b780 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007f, 8), (const, 0x14, 8) | inferred |
| 39 | 0x72b780 | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x14, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000097, 8), (const, 0x14, 8) | inferred |
| 40 | 0x72b780 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 41 | 0x72b780 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000017b, 8), (const, 0x4, 8) | inferred |
| 42 | 0x72b784 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 43 | 0x72b784 | *((unique, 0x282500, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (const, 0x3f000000, 4) | exact |
| 44 | 0x72b784 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x72b784 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x72b784 | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x14, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000a7, 8), (const, 0x14, 8) | inferred |
| 47 | 0x72b784 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x20, 8)) | (unique, 0x282500, 8) | (unique, 0x100000b7, 8), (const, 0x20, 8) | inferred |
| 48 | 0x72b784 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 49 | 0x72b784 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 50 | 0x72b788 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xd0, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xd0, 1) | inferred |
| 51 | 0x72b78c | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x20, 1) | inferred |
| 52 | 0x72b790 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 53 | 0x72b790 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x72b790 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c7, 8), (const, 0x24, 8) | inferred |
| 55 | 0x72b794 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x72b73c\n0x72b750"]
    BB1["Block 1\n0x72b754\n0x72b75c"]
    BB2["Block 2\n0x72b760\n0x72b768"]
    BB3["Block 3\n0x72b76c\n0x72b774"]
    BB4["Block 4\n0x72b778\n0x72b790"]
    BB5["Block 5\n0x72b794\n0x72b794"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b73c | 0x72b750 | 0 | 2 |
| 1 | 0x72b754 | 0x72b75c | 1 | 2 |
| 2 | 0x72b760 | 0x72b768 | 1 | 2 |
| 3 | 0x72b76c | 0x72b774 | 1 | 2 |
| 4 | 0x72b778 | 0x72b790 | 4 | 1 |
| 5 | 0x72b794 | 0x72b794 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x72b73c\n0x72b753"]
    BB1["Block 1\n0x72b754\n0x72b75f"]
    BB2["Block 2\n0x72b760\n0x72b76b"]
    BB3["Block 3\n0x72b76c\n0x72b777"]
    BB4["Block 4\n0x72b778\n0x72b793"]
    BB5["Block 5\n0x72b794\n0x72b797"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72b73c | 0x72b753 | 6 |
| 1 | 0x72b754 | 0x72b75f | 3 |
| 2 | 0x72b760 | 0x72b76b | 3 |
| 3 | 0x72b76c | 0x72b777 | 3 |
| 4 | 0x72b778 | 0x72b793 | 7 |
| 5 | 0x72b794 | 0x72b797 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CTaskSimpleGoToPointFine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882400` | — | — | INDIRECTION | No | Yes |
| `0x8f8cc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CTaskSimpleGoToPointFine::SetTargetPos | CTaskSimpleGoToPointFine | DATA | Yes | Yes |

## Class Context: `CTaskSimpleGoToPointFine`

```mermaid
classDiagram
    class CTaskSimpleGoToPointFine {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        float m_moveBlendRatio
        undefined ?
        undefined ?
        undefined ?
        BaseRatio()
        SetMoveRatio()
        CTaskSimpleGoToPointFine()
        CTaskSimpleGoToPointFine()
        virtual ~CTaskSimpleGoToPointFine()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938868`
