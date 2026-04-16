# Function: `~CTaskComplexPartner`

> **Qualified Name:** `CTaskComplexPartner::~CTaskComplexPartner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f160` |
| **Signature** | `void ~CTaskComplexPartner(CTaskComplexPartner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartner` |
| **Class** | `CTaskComplexPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x74f160` .. `0x74f1af` |

## Function Metadata

**Comment:**

TaskPartner.cpp:81
DWARF DIE: 1012244
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexPartner(CTaskComplexPartner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74f160
 * Qualified namespace: CTaskComplexPartner
 * Class / struct (namespace): CTaskComplexPartner
 * Signature: void ~CTaskComplexPartner(CTaskComplexPartner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (unique, 0x1000007c, 8) | (global)
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexPartner * | CTaskComplexPartner
 * TYPE: CPed * | CPed
 * TYPE: undefined * * | undefined
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:81
   DWARF DIE: 1012244
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexPartner(CTaskComplexPartner * this) */

void __thiscall CTaskComplexPartner::~CTaskComplexPartner(CTaskComplexPartner *this)

{
  CPed *this_00;
  undefined **ppuVar1;
  
  ppuVar1 = &PTR__CTaskComplexPartner_0093a800;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPartner_0093a800;
  this_00 = this->m_pPartner;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pPartner);
    ppuVar1 = (this->super_CTaskComplex).super_CTask._vptr_CTask;
  }
  (*(code *)ppuVar1[0xe])(this);
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74f17c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x74f180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x10000064, 8)` | Store value to memory address |
| 2 | `0x74f180` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74f180` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74f180` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74f180` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74f180` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 7 | `0x74f184` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x74f184` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74f188` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x74f188` | **CBRANCH** | `` | `(ram, 0x74f194, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x74f18c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8)` | Direct function call |
| 12 | `0x74f18c` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x74f18c` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x74f190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 15 | `0x74f190` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74f190` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74f190` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74f194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x74f194` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x74f194` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x74f19c` | **CALLIND** | `` | `(unique, 0x1000007c, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x74f19c` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 23 | `0x74f1ac` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000084, 8)` | Direct function call |
| 24 | `0x74f1ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x74f1ac` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 43 | 126 | 83 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 123 | 92 |
| ppuVar1 | (unique, 0x23700, 8) | ? | — | 24 | 98 | 74 |
| ppuVar1 | (register, 0x4040, 8) | ? | — | 98 | 119 | 21 |
| ppuVar1 | (register, 0x4040, 8) | ? | — | 37 | 98 | 61 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartner * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppuVar1 | (register, 0x4040, 8) | 0x74f194 | PTRADD@0x74f194 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74f160 | — |
| block_1 | BlockNode | B1 | 0x74f18c | — |
| block_2 | BlockNode | B2 | 0x74f194 | — |
| stmt_0 | StmtNode | assignment | 0x74f17c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_2 | StmtNode | store | 0x74f180 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x10000064, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74f180 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74f180 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74f180 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74f180 | 5 |
| expr_11 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74f180 | 6 |
| expr_13 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x74f184 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74f184 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74f188 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x74f188 | 10 |
| expr_21 | ExprNode | None (ram, 0x74f194, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x74f18c | 11 |
| expr_23 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74f18c | 12 |
| expr_25 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74f18c | 13 |
| expr_27 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | load | 0x74f190 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74f190 | 15 |
| expr_31 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74f190 | 16 |
| expr_33 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74f190 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x74f194 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74f194 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74f194 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x74f19c | 21 |
| expr_43 | ExprNode | None (unique, 0x1000007c, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74f19c | 22 |
| expr_45 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | call | 0x74f1ac | 23 |
| expr_47 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000084, 8) | — | — |
| stmt_48 | StmtNode | return | 0x74f1ac | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74f1ac | 25 |
| expr_51 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74f17c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 1 | 0x74f180 | *((unique, 0x10000054, 8)) = (unique, 0x10000064, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x10000064, 8) | exact |
| 2 | 0x74f180 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 3 | 0x74f180 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x74f180 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74f180 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74f180 | (unique, 0x10000064, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000001c, 8) | inferred |
| 7 | 0x74f184 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x74f184 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 9 | 0x74f188 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x74f188 | if ((unique, 0x31600, 1)) goto (ram, 0x74f194, 1) |  | (ram, 0x74f194, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x74f18c | (ram, 0x32e120, 8)((unique, 0x1000006c, 8), (unique, 0x10000074, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | inferred |
| 12 | 0x74f18c | (unique, 0x1000006c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x74f18c | (unique, 0x10000074, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x74f190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 15 | 0x74f190 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74f190 | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74f190 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74f194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x74f194 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x74f194 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 21 | 0x74f19c | (unique, 0x1000007c, 8)((register, 0x4000, 8)) |  | (unique, 0x1000007c, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x74f19c | (unique, 0x1000007c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000007c, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x74f1ac | (ram, 0x31e360, 8)((unique, 0x10000084, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000084, 8) | inferred |
| 24 | 0x74f1ac | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x74f1ac | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74f160\n0x74f188"]
    BB1["Block 1\n0x74f18c\n0x74f190"]
    BB2["Block 2\n0x74f194\n0x74f1ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74f160 | 0x74f188 | 0 | 2 |
| 1 | 0x74f18c | 0x74f190 | 1 | 1 |
| 2 | 0x74f194 | 0x74f1ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74f160\n0x74f18b"]
    BB1["Block 1\n0x74f18c\n0x74f193"]
    BB2["Block 2\n0x74f194\n0x74f1af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74f160 | 0x74f18b | 11 |
| 1 | 0x74f18c | 0x74f193 | 2 |
| 2 | 0x74f194 | 0x74f1af | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000054, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (unique, 0x1000007c, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexPartner["~CTaskComplexPartner"]
    _CTaskComplexPartner_caller["~CTaskComplexPartner"]
    _CTaskComplexPartner_caller --> _CTaskComplexPartner
    _CTaskComplexPartner_caller["~CTaskComplexPartner"]
    _CTaskComplexPartner_caller --> _CTaskComplexPartner
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexPartner -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    _CTaskComplexPartner --->|"indirect"| None_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexPartner -->|"call"| _CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexPartner` | `CTaskComplexPartner` | `0x326410` |
| `~CTaskComplexPartner` | `CTaskComplexPartner` | `0x323940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x74f18c` | No | Yes | CleanUpOldReference |
| `(unique, 0x1000007c, 8)` | `—` | `(unique, 0x1000007c, 8)` | `0x74f19c` | Yes | No |  |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x74f1ac` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d50` | — | — | DATA | No | Yes |
| `0x9442b8` | — | — | DATA | No | Yes |
| `0x32394c` | CTaskComplexPartner::~CTaskComplexPartner | CTaskComplexPartner | COMPUTED_CALL | Yes | Yes |
| `0x32641c` | CTaskComplexPartner::~CTaskComplexPartner | CTaskComplexPartner | COMPUTED_CALL | Yes | Yes |
| `0x883958` | — | — | INDIRECTION | No | Yes |
| `0x8fe5a0` | — | — | DATA | No | Yes |
| `0x93a800` | — | — | DATA | No | Yes |
| `0x93a890` | — | — | DATA | No | Yes |
| `0x93a920` | — | — | DATA | No | Yes |
| `0x93aab8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPartner::~CTaskComplexPartner | CTaskComplexPartner | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartner`

```mermaid
classDiagram
    class CTaskComplexPartner {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        anon_enum_32 PartnerState_e
        char[32] m_idString
        int32 m_taskType
        ~CTaskComplexPartner()
        ~CTaskComplexPartner()
        CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a7f0`
