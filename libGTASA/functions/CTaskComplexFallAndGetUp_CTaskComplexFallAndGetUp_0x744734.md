# Function: `CTaskComplexFallAndGetUp`

> **Qualified Name:** `CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744734` |
| **Signature** | `void CTaskComplexFallAndGetUp(CTaskComplexFallAndGetUp * this, int iDir, int iDownTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFallAndGetUp` |
| **Class** | `CTaskComplexFallAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x744734` .. `0x74478b` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:563
DWARF DIE: ff84d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFallAndGetUp(CTaskComplexFallAndGetUp * this, int iDir, int iDownTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x744734
 * Qualified namespace: CTaskComplexFallAndGetUp
 * Class / struct (namespace): CTaskComplexFallAndGetUp
 * Signature: void CTaskComplexFallAndGetUp(CTaskComplexFallAndGetUp * this, int iDir, int iDownTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: int | int
 */

/* TaskJumpFall.cpp:563
   DWARF DIE: ff84d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFallAndGetUp(CTaskComplexFallAndGetUp * this, int
   iDir, int iDownTime) */

void __thiscall
CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp
          (CTaskComplexFallAndGetUp *this,int iDir,int iDownTime)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_iDownTime = iDownTime;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFallAndGetUp_0093a2c8;
  if ((uint)iDir < 4) {
    this->m_animID = iDir + ANIM_STD_HIGHIMPACT_FRONT;
  }
  this->m_animGroup = ANIM_STD_PED;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744750` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000046, 8)` | Direct function call |
| 1 | `0x744750` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x744760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 3 | `0x744760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x744768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (unique, 0x1000004e, 8)` | Store value to memory address |
| 5 | `0x744768` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x93a2c8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x744768` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x744768` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x744768` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x744768` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000000e, 8)` | Type cast without changing bit representation |
| 10 | `0x74476c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000056, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 11 | `0x74476c` | **CBRANCH** | `` | `(ram, 0x744778, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x74476c` | **CAST** | `(unique, 0x10000056, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 13 | `0x744770` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x18, 4)` | Integer addition |
| 14 | `0x744774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 15 | `0x744774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x744778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x744778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x744788` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 131 | 137 | 6 |
| iDownTime | (register, 0x4010, 4) | ? | — | 41 | 41 | 0 |
| iDir | (register, 0x4008, 4) | ? | — | 57 | 139 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallAndGetUp * | 1 |
| iDownTime | int | 1 |
| iDir | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x744734 | — |
| block_1 | BlockNode | B1 | 0x744770 | — |
| block_2 | BlockNode | B2 | 0x744778 | — |
| stmt_0 | StmtNode | call | 0x744750 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000046, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x744750 | 1 |
| expr_3 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x744760 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x744760 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | store | 0x744768 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x744768 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x93a2c8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x744768 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x744768 | 7 |
| expr_15 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x744768 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x744768 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000000e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74476c | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000056, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x74476c | 11 |
| expr_23 | ExprNode | None (ram, 0x744778, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x74476c | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 4) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x744770 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | store | 0x744774 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x744774 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | store | 0x744778 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x744778 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_36 | StmtNode | return | 0x744788 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x744750 | (ram, 0x329ba0, 8)((unique, 0x10000046, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000046, 8) | inferred |
| 1 | 0x744750 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x744760 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 3 | 0x744760 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x744768 | *((unique, 0x1000003e, 8)) = (unique, 0x1000004e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (unique, 0x1000004e, 8) | exact |
| 5 | 0x744768 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x93a2c8, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x93a2c8, 8) | inferred |
| 6 | 0x744768 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x744768 | (unique, 0x10000036, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x744768 | (unique, 0x1000003e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 9 | 0x744768 | (unique, 0x1000004e, 8) = cast((unique, 0x1000000e, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000000e, 8) | inferred |
| 10 | 0x74476c | (unique, 0x1d00, 1) = int_less((unique, 0x10000056, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000056, 4), (const, 0x4, 4) | inferred |
| 11 | 0x74476c | if ((unique, 0x1d00, 1)) goto (ram, 0x744778, 1) |  | (ram, 0x744778, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x74476c | (unique, 0x10000056, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000056, 4) | (register, 0x4008, 4) | inferred |
| 13 | 0x744770 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x18, 4) | exact |
| 14 | 0x744774 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 15 | 0x744774 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x744778 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 17 | 0x744778 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 18 | 0x744788 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x744734\n0x74476c"]
    BB1["Block 1\n0x744770\n0x744774"]
    BB2["Block 2\n0x744778\n0x744788"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744734 | 0x74476c | 0 | 2 |
| 1 | 0x744770 | 0x744774 | 1 | 1 |
| 2 | 0x744778 | 0x744788 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x744734\n0x74476f"]
    BB1["Block 1\n0x744770\n0x744777"]
    BB2["Block 2\n0x744778\n0x74478b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x744734 | 0x74476f | 15 |
| 1 | 0x744770 | 0x744777 | 2 |
| 2 | 0x744778 | 0x74478b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallAndGetUp * |
| parameter | iDownTime | int |
| parameter | iDir | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000003e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFallAndGetUp["CTaskComplexFallAndGetUp"]
    CTaskComplexFallAndGetUp_caller["CTaskComplexFallAndGetUp"]
    CTaskComplexFallAndGetUp_caller --> CTaskComplexFallAndGetUp
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFallAndGetUp -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x32d630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x744750` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947bc8` | — | — | DATA | No | Yes |
| `0x32d63c` | CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp | CTaskComplexFallAndGetUp | COMPUTED_CALL | Yes | Yes |
| `0x883430` | — | — | INDIRECTION | No | Yes |
| `0x8fcf40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp | CTaskComplexFallAndGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallAndGetUp`

```mermaid
classDiagram
    class CTaskComplexFallAndGetUp {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        int m_iDownTime
        CreateTask()
        CTaskComplexFallAndGetUp()
        IsFalling()
        CTaskComplexFallAndGetUp()
        SetDownTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a2b8`
