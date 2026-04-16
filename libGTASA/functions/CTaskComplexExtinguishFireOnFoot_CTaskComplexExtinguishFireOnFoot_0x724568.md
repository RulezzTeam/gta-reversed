# Function: `CTaskComplexExtinguishFireOnFoot`

> **Qualified Name:** `CTaskComplexExtinguishFireOnFoot::CTaskComplexExtinguishFireOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724568` |
| **Signature** | `void CTaskComplexExtinguishFireOnFoot(CTaskComplexExtinguishFireOnFoot * this, CVector * vFirePos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexExtinguishFireOnFoot` |
| **Class** | `CTaskComplexExtinguishFireOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x724568` .. `0x7245ab` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1718
DWARF DIE: f6f590
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexExtinguishFireOnFoot(CTaskComplexExtinguishFireOnFoot * this, CVector * vFirePos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x724568
 * Qualified namespace: CTaskComplexExtinguishFireOnFoot
 * Class / struct (namespace): CTaskComplexExtinguishFireOnFoot
 * Signature: void CTaskComplexExtinguishFireOnFoot(CTaskComplexExtinguishFireOnFoot * this, CVector * vFirePos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexExtinguishFireOnFoot * | CTaskComplexExtinguishFireOnFoot
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* TaskEmergencyServices.cpp:1718
   DWARF DIE: f6f590
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexExtinguishFireOnFoot(CTaskComplexExtinguishFireOnFoot
   * this, CVector * vFirePos) */

void __thiscall
CTaskComplexExtinguishFireOnFoot::CTaskComplexExtinguishFireOnFoot
          (CTaskComplexExtinguishFireOnFoot *this,CVector *vFirePos)

{
  RwReal RVar1;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexExtinguishFireOnFoot_00938308;
  (this->m_vFirePos).super_RwV3d.z = (vFirePos->super_RwV3d).z;
  RVar1 = (vFirePos->super_RwV3d).y;
  (this->m_vFirePos).super_RwV3d.x = (vFirePos->super_RwV3d).x;
  (this->m_vFirePos).super_RwV3d.y = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72457c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000d9, 8)` | Direct function call |
| 1 | `0x72457c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x72458c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x100000e1, 8)` | Store value to memory address |
| 3 | `0x72458c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x938308, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72458c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72458c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72458c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72458c` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 8 | `0x724590` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x724590` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x724590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x724594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x724594` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x724594` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x724594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x724598` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x724598` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x724598` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x724598` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x724598` | **LOAD** | `(unique, 0x100000a1, 4)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 20 | `0x724598` | **LOAD** | `(unique, 0x100000a5, 4)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 21 | `0x72459c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x100000a1, 4)` | Store value to memory address |
| 22 | `0x72459c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72459c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72459c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72459c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72459c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72459c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72459c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x100000a5, 4)` | Store value to memory address |
| 29 | `0x7245a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 76 | 103 | 27 |
| vFirePos | (register, 0x4008, 8) | ? | — | 77 | 92 | 15 |
| RVar1 | (unique, 0x100000a5, 4) | ? | — | 95 | 102 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexExtinguishFireOnFoot * | 1 |
| vFirePos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x724568 | — |
| stmt_0 | StmtNode | call | 0x72457c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72457c | 1 |
| expr_3 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x72458c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72458c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x938308, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72458c | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72458c | 5 |
| expr_11 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72458c | 6 |
| expr_13 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72458c | 7 |
| expr_15 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000009, 8) | — | — |
| stmt_16 | StmtNode | load | 0x724590 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x724590 | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x724590 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x724594 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x724594 | 12 |
| expr_25 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x724594 | 13 |
| expr_27 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x724594 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x724598 | 15 |
| expr_31 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x724598 | 16 |
| expr_33 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x724598 | 17 |
| expr_35 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x724598 | 18 |
| expr_37 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x724598 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a1, 4) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_40 | StmtNode | load | 0x724598 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a5, 4) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_42 | StmtNode | store | 0x72459c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x100000a1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x72459c | 22 |
| expr_45 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72459c | 23 |
| expr_47 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72459c | 24 |
| expr_49 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72459c | 25 |
| expr_51 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72459c | 26 |
| expr_53 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72459c | 27 |
| expr_55 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x72459c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x100000a5, 4) | — | — |
| stmt_58 | StmtNode | return | 0x7245a8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72457c | (ram, 0x329ba0, 8)((unique, 0x100000d9, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000d9, 8) | inferred |
| 1 | 0x72457c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x72458c | *((unique, 0x10000071, 8)) = (unique, 0x100000e1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x100000e1, 8) | exact |
| 3 | 0x72458c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x938308, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x938308, 8) | inferred |
| 4 | 0x72458c | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72458c | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72458c | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72458c | (unique, 0x100000e1, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000009, 8) | inferred |
| 8 | 0x724590 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x724590 | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x724590 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | inferred |
| 11 | 0x724594 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x724594 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x724594 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 14 | 0x724594 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 15 | 0x724598 | (unique, 0x10000081, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x724598 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 17 | 0x724598 | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x724598 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x4, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x4, 8) | inferred |
| 19 | 0x724598 | (unique, 0x100000a1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000a1, 4) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 20 | 0x724598 | (unique, 0x100000a5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000a5, 4) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 21 | 0x72459c | *((unique, 0x100000b9, 8)) = (unique, 0x100000a1, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x100000a1, 4) | exact |
| 22 | 0x72459c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x72459c | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72459c | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72459c | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x72459c | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 27 | 0x72459c | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x4, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x4, 8) | inferred |
| 28 | 0x72459c | *((unique, 0x100000d1, 8)) = (unique, 0x100000a5, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x100000a5, 4) | exact |
| 29 | 0x7245a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x724568\n0x7245a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724568 | 0x7245a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x724568\n0x7245ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x724568 | 0x7245ab | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexExtinguishFireOnFoot * |
| parameter | vFirePos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexExtinguishFireOnFoot["CTaskComplexExtinguishFireOnFoot"]
    CTaskComplexExtinguishFireOnFoot_caller["CTaskComplexExtinguishFireOnFoot"]
    CTaskComplexExtinguishFireOnFoot_caller --> CTaskComplexExtinguishFireOnFoot
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexExtinguishFireOnFoot -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexExtinguishFireOnFoot` | `CTaskComplexExtinguishFireOnFoot` | `0x325e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72457c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943fe8` | — | — | DATA | No | Yes |
| `0x325e7c` | CTaskComplexExtinguishFireOnFoot::CTaskComplexExtinguishFireOnFoot | CTaskComplexExtinguishFireOnFoot | COMPUTED_CALL | Yes | Yes |
| `0x881fb8` | — | — | INDIRECTION | No | Yes |
| `0x8f7a88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexExtinguishFireOnFoot::CTaskComplexExtinguishFireOnFoot | CTaskComplexExtinguishFireOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexExtinguishFireOnFoot`

```mermaid
classDiagram
    class CTaskComplexExtinguishFireOnFoot {
        CTaskComplex super_CTaskComplex
        CVector m_vFirePos
        CTaskComplexExtinguishFireOnFoot()
        CTaskComplexExtinguishFireOnFoot()
        virtual ~CTaskComplexExtinguishFireOnFoot()
        virtual ~CTaskComplexExtinguishFireOnFoot()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9382f8`
