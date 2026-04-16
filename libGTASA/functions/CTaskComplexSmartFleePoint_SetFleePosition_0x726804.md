# Function: `SetFleePosition`

> **Qualified Name:** `CTaskComplexSmartFleePoint::SetFleePosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726804` |
| **Signature** | `void SetFleePosition(CTaskComplexSmartFleePoint * this, CVector * vFleePos, float fSafeDistance, bool bScream)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSmartFleePoint` |
| **Class** | `CTaskComplexSmartFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x726804` .. `0x72686b` |

## Function Metadata

**Comment:**

TaskFlee.cpp:732
DWARF DIE: f7e454
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetFleePosition(CTaskComplexSmartFleePoint * this, CVector * vFleePos, float fSafeDistance, bool bScream)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x726804
 * Qualified namespace: CTaskComplexSmartFleePoint
 * Class / struct (namespace): CTaskComplexSmartFleePoint
 * Signature: void SetFleePosition(CTaskComplexSmartFleePoint * this, CVector * vFleePos, float fSafeDistance, bool bScream)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 */

/* TaskFlee.cpp:732
   DWARF DIE: f7e454
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetFleePosition(CTaskComplexSmartFleePoint * this, CVector *
   vFleePos, float fSafeDistance, bool bScream) */

void __thiscall
CTaskComplexSmartFleePoint::SetFleePosition
          (CTaskComplexSmartFleePoint *this,CVector *vFleePos,float fSafeDistance,bool bScream)

{
  RwReal RVar1;
  CVector *pCVar2;
  
  pCVar2 = &this->m_vFleePos;
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if (((((pCVar2->super_RwV3d).x != (vFleePos->super_RwV3d).x) ||
       ((this->m_vFleePos).super_RwV3d.y != (vFleePos->super_RwV3d).y)) ||
      ((this->m_vFleePos).super_RwV3d.z != (vFleePos->super_RwV3d).z)) ||
     (this->m_fSafeDistance != fSafeDistance)) {
    (this->m_vFleePos).super_RwV3d.z = (vFleePos->super_RwV3d).z;
    RVar1 = (vFleePos->super_RwV3d).y;
    (pCVar2->super_RwV3d).x = (vFleePos->super_RwV3d).x;
    (pCVar2->super_RwV3d).y = RVar1;
    this->m_fSafeDistance = fSafeDistance;
    this->m_bNewFleePoint = true;
  }
  this->m_bScream = bScream;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x726808` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 1 | `0x726808` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x726808` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x726808` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72680c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 5 | `0x72680c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72680c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x726814` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 8 | `0x726818` | **CBRANCH** | `` | `(ram, 0x726848, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 9 | `0x72681c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x72681c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72681c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72681c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x726820` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x726820` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x726820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x726824` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 17 | `0x726828` | **CBRANCH** | `` | `(ram, 0x726848, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 18 | `0x72682c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x72682c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72682c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72682c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x726830` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x726830` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x726830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x726834` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 26 | `0x726838` | **CBRANCH** | `` | `(ram, 0x726848, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 27 | `0x72683c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x72683c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x726840` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 30 | `0x726844` | **CBRANCH** | `` | `(ram, 0x726864, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 31 | `0x726848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x726848` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x726848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x726850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x726850` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x726850` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x726850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x726854` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x726854` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x726854` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x726854` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x726854` | **LOAD** | `(unique, 0x10000157, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 43 | `0x726854` | **LOAD** | `(unique, 0x1000015b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 44 | `0x726858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x10000157, 4)` | Store value to memory address |
| 45 | `0x726858` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x726858` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x726858` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x726858` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x726858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x1000015b, 4)` | Store value to memory address |
| 50 | `0x72685c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 51 | `0x72685c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x726860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 53 | `0x726860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x726864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 55 | `0x726864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x726868` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vFleePos | (register, 0x4008, 8) | ? | — | 232 | 271 | 39 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 230 | 277 | 47 |
| RVar1 | (unique, 0x1000015b, 4) | ? | — | 274 | 279 | 5 |
| bScream | (register, 0x4010, 1) | ? | — | 117 | 117 | 0 |
| fSafeDistance | (register, 0x5000, 4) | ? | — | 111 | 208 | 97 |
| this | (register, 0x4000, 8) | ? | — | 230 | 250 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vFleePos | CVector * | 1 |
| bScream | bool | 1 |
| fSafeDistance | float | 1 |
| this | CTaskComplexSmartFleePoint * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 23

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x726804 | — |
| block_1 | BlockNode | B1 | 0x72681c | — |
| block_2 | BlockNode | B2 | 0x72682c | — |
| block_3 | BlockNode | B3 | 0x72683c | — |
| block_4 | BlockNode | B4 | 0x726848 | — |
| block_5 | BlockNode | B5 | 0x726864 | — |
| stmt_0 | StmtNode | load | 0x726808 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x726808 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x726808 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x726808 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x72680c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72680c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72680c | 6 |
| expr_13 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x726814 | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x726818 | 8 |
| expr_17 | ExprNode | None (ram, 0x726848, 1), (register, 0x101, 1) | — | — |
| stmt_18 | StmtNode | load | 0x72681c | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72681c | 10 |
| expr_21 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72681c | 11 |
| expr_23 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72681c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d3, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x726820 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x726820 | 14 |
| expr_29 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x726820 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x726824 | 16 |
| expr_33 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x726828 | 17 |
| expr_35 | ExprNode | None (ram, 0x726848, 1), (register, 0x101, 1) | — | — |
| stmt_36 | StmtNode | load | 0x72682c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72682c | 19 |
| expr_39 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72682c | 20 |
| expr_41 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72682c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x726830 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x726830 | 23 |
| expr_47 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x726830 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x726834 | 25 |
| expr_51 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x726838 | 26 |
| expr_53 | ExprNode | None (ram, 0x726848, 1), (register, 0x101, 1) | — | — |
| stmt_54 | StmtNode | load | 0x72683c | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72683c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x726840 | 29 |
| expr_59 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x726844 | 30 |
| expr_61 | ExprNode | None (ram, 0x726864, 1), (register, 0x101, 1) | — | — |
| stmt_62 | StmtNode | load | 0x726848 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x726848 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x726848 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x726850 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x726850 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x726850 | 36 |
| expr_73 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x726850 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x726854 | 38 |
| expr_77 | ExprNode | (unique, 0x10000137, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x726854 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x726854 | 40 |
| expr_81 | ExprNode | (unique, 0x10000147, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x726854 | 41 |
| expr_83 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x726854 | 42 |
| expr_85 | ExprNode | (unique, 0x10000157, 4) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_86 | StmtNode | load | 0x726854 | 43 |
| expr_87 | ExprNode | (unique, 0x1000015b, 4) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_88 | StmtNode | store | 0x726858 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x10000157, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x726858 | 45 |
| expr_91 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x726858 | 46 |
| expr_93 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x726858 | 47 |
| expr_95 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x726858 | 48 |
| expr_97 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x726858 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x1000015b, 4) | — | — |
| stmt_100 | StmtNode | store | 0x72685c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x72685c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_104 | StmtNode | store | 0x726860 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x726860 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4d, 8) | — | — |
| stmt_108 | StmtNode | store | 0x726864 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x726864 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | return | 0x726868 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x726808 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 1 | 0x726808 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x726808 | (unique, 0x10000023, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x726808 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72680c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 5 | 0x72680c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72680c | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x726814 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 8 | 0x726818 | if ((register, 0x101, 1)) goto (ram, 0x726848, 1) |  | (ram, 0x726848, 1), (register, 0x101, 1) | inferred |
| 9 | 0x72681c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x72681c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 11 | 0x72681c | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 12 | 0x72681c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d3, 8), (const, 0x4, 8) | inferred |
| 13 | 0x726820 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x726820 | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x726820 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (const, 0x4, 8) | inferred |
| 16 | 0x726824 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x726828 | if ((register, 0x101, 1)) goto (ram, 0x726848, 1) |  | (ram, 0x726848, 1), (register, 0x101, 1) | inferred |
| 18 | 0x72682c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x72682c | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 20 | 0x72682c | (unique, 0x100000eb, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72682c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 22 | 0x726830 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x726830 | (unique, 0x10000063, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x726830 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 25 | 0x726834 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x726838 | if ((register, 0x101, 1)) goto (ram, 0x726848, 1) |  | (ram, 0x726848, 1), (register, 0x101, 1) | inferred |
| 27 | 0x72683c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x72683c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 29 | 0x726840 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x726844 | if ((register, 0x101, 1)) goto (ram, 0x726864, 1) |  | (ram, 0x726864, 1), (register, 0x101, 1) | inferred |
| 31 | 0x726848 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x726848 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x726848 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 34 | 0x726850 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x726850 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 36 | 0x726850 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 37 | 0x726850 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 38 | 0x726854 | (unique, 0x10000137, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x726854 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 40 | 0x726854 | (unique, 0x10000147, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x726854 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x4, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x4, 8) | inferred |
| 42 | 0x726854 | (unique, 0x10000157, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000157, 4) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 43 | 0x726854 | (unique, 0x1000015b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000015b, 4) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 44 | 0x726858 | *((unique, 0x10000167, 8)) = (unique, 0x10000157, 4) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x10000157, 4) | exact |
| 45 | 0x726858 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x726858 | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 47 | 0x726858 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x726858 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x4, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8), (const, 0x4, 8) | inferred |
| 49 | 0x726858 | *((unique, 0x10000177, 8)) = (unique, 0x1000015b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x1000015b, 4) | exact |
| 50 | 0x72685c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 51 | 0x72685c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 52 | 0x726860 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 53 | 0x726860 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4d, 8) | inferred |
| 54 | 0x726864 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 55 | 0x726864 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 56 | 0x726868 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x726804\n0x726818"]
    BB1["Block 1\n0x72681c\n0x726828"]
    BB2["Block 2\n0x72682c\n0x726838"]
    BB3["Block 3\n0x72683c\n0x726844"]
    BB4["Block 4\n0x726848\n0x726860"]
    BB5["Block 5\n0x726864\n0x726868"]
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
| 0 | 0x726804 | 0x726818 | 0 | 2 |
| 1 | 0x72681c | 0x726828 | 1 | 2 |
| 2 | 0x72682c | 0x726838 | 1 | 2 |
| 3 | 0x72683c | 0x726844 | 1 | 2 |
| 4 | 0x726848 | 0x726860 | 4 | 1 |
| 5 | 0x726864 | 0x726868 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x726804\n0x72681b"]
    BB1["Block 1\n0x72681c\n0x72682b"]
    BB2["Block 2\n0x72682c\n0x72683b"]
    BB3["Block 3\n0x72683c\n0x726847"]
    BB4["Block 4\n0x726848\n0x726863"]
    BB5["Block 5\n0x726864\n0x72686b"]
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
| 0 | 0x726804 | 0x72681b | 6 |
| 1 | 0x72681c | 0x72682b | 4 |
| 2 | 0x72682c | 0x72683b | 4 |
| 3 | 0x72683c | 0x726847 | 3 |
| 4 | 0x726848 | 0x726863 | 7 |
| 5 | 0x726864 | 0x72686b | 2 |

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
| parameter | vFleePos | CVector * |
| parameter | bScream | bool |
| parameter | fSafeDistance | float |
| parameter | this | CTaskComplexSmartFleePoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8821c0` | — | — | INDIRECTION | No | Yes |
| `0x8f8290` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSmartFleePoint`

```mermaid
classDiagram
    class CTaskComplexSmartFleePoint {
        CTaskComplex super_CTaskComplex
        CVector m_vStartPos
        CVector m_vFleePos
        bool m_bScream
        int m_iFleeTime
        CTaskComplexSmartFleePoint()
        CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938590`
