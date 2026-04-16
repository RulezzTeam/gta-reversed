# Function: `CTaskComplexFallAndStayDown`

> **Qualified Name:** `CTaskComplexFallAndStayDown::CTaskComplexFallAndStayDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744a98` |
| **Signature** | `void CTaskComplexFallAndStayDown(CTaskComplexFallAndStayDown * this, int iDir)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFallAndStayDown` |
| **Class** | `CTaskComplexFallAndStayDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x744a98` .. `0x744adf` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:722
DWARF DIE: ff8ade
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFallAndStayDown(CTaskComplexFallAndStayDown * this, int iDir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x744a98
 * Qualified namespace: CTaskComplexFallAndStayDown
 * Class / struct (namespace): CTaskComplexFallAndStayDown
 * Signature: void CTaskComplexFallAndStayDown(CTaskComplexFallAndStayDown * this, int iDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskComplexFallAndStayDown * | CTaskComplexFallAndStayDown
 */

/* TaskJumpFall.cpp:722
   DWARF DIE: ff8ade
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFallAndStayDown(CTaskComplexFallAndStayDown * this,
   int iDir) */

void __thiscall
CTaskComplexFallAndStayDown::CTaskComplexFallAndStayDown(CTaskComplexFallAndStayDown *this,int iDir)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFallAndStayDown_0093a340;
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
| 0 | `0x744aac` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000003e, 8)` | Direct function call |
| 1 | `0x744aac` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x744ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000036, 8), (unique, 0x10000046, 8)` | Store value to memory address |
| 3 | `0x744ac0` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x93a340, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x744ac0` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x744ac0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0x10000016, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x744ac0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x744ac0` | **CAST** | `(unique, 0x10000046, 8)` | `(unique, 0x1000000e, 8)` | Type cast without changing bit representation |
| 8 | `0x744ac4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000004e, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 9 | `0x744ac4` | **CBRANCH** | `` | `(ram, 0x744ad0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x744ac4` | **CAST** | `(unique, 0x1000004e, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 11 | `0x744ac8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x744acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 13 | `0x744acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x744ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x744ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x744adc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iDir | (register, 0x4008, 4) | ? | — | 51 | 123 | 72 |
| this | (register, 0x4000, 8) | ? | — | 116 | 121 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDir | int | 1 |
| this | CTaskComplexFallAndStayDown * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x744a98 | — |
| block_1 | BlockNode | B1 | 0x744ac8 | — |
| block_2 | BlockNode | B2 | 0x744ad0 | — |
| stmt_0 | StmtNode | call | 0x744aac | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x744aac | 1 |
| expr_3 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x744ac0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000036, 8), (unique, 0x10000046, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x744ac0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x93a340, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x744ac0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x744ac0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002e, 8) (unique, 0x10000016, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x744ac0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x744ac0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000000e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x744ac4 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000004e, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x744ac4 | 9 |
| expr_19 | ExprNode | None (ram, 0x744ad0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x744ac4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004e, 4) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x744ac8 | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | store | 0x744acc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x744acc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | store | 0x744ad0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x744ad0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | return | 0x744adc | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x744aac | (ram, 0x329ba0, 8)((unique, 0x1000003e, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000003e, 8) | inferred |
| 1 | 0x744aac | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x744ac0 | *((unique, 0x10000036, 8)) = (unique, 0x10000046, 8) |  | (const, 0x1b1, 4), (unique, 0x10000036, 8), (unique, 0x10000046, 8) | exact |
| 3 | 0x744ac0 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x93a340, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x93a340, 8) | inferred |
| 4 | 0x744ac0 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x744ac0 | (unique, 0x1000002e, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0x10000016, 8), (const, 0x0, 8) | inferred |
| 6 | 0x744ac0 | (unique, 0x10000036, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x744ac0 | (unique, 0x10000046, 8) = cast((unique, 0x1000000e, 8)) | (unique, 0x10000046, 8) | (unique, 0x1000000e, 8) | inferred |
| 8 | 0x744ac4 | (unique, 0x1d00, 1) = int_less((unique, 0x1000004e, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000004e, 4), (const, 0x4, 4) | inferred |
| 9 | 0x744ac4 | if ((unique, 0x1d00, 1)) goto (ram, 0x744ad0, 1) |  | (ram, 0x744ad0, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x744ac4 | (unique, 0x1000004e, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000004e, 4) | (register, 0x4008, 4) | inferred |
| 11 | 0x744ac8 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x18, 4) | exact |
| 12 | 0x744acc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 13 | 0x744acc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x744ad0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 15 | 0x744ad0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x744adc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x744a98\n0x744ac4"]
    BB1["Block 1\n0x744ac8\n0x744acc"]
    BB2["Block 2\n0x744ad0\n0x744adc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744a98 | 0x744ac4 | 0 | 2 |
| 1 | 0x744ac8 | 0x744acc | 1 | 1 |
| 2 | 0x744ad0 | 0x744adc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x744a98\n0x744ac7"]
    BB1["Block 1\n0x744ac8\n0x744acf"]
    BB2["Block 2\n0x744ad0\n0x744adf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x744a98 | 0x744ac7 | 12 |
| 1 | 0x744ac8 | 0x744acf | 2 |
| 2 | 0x744ad0 | 0x744adf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDir | int |
| parameter | this | CTaskComplexFallAndStayDown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000036, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFallAndStayDown["CTaskComplexFallAndStayDown"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFallAndStayDown -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x744aac` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883488` | — | — | INDIRECTION | No | Yes |
| `0x8fd0a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFallAndStayDown::CTaskComplexFallAndStayDown | CTaskComplexFallAndStayDown | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallAndStayDown`

```mermaid
classDiagram
    class CTaskComplexFallAndStayDown {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        CTaskComplexFallAndStayDown()
        CreateTask()
        CreateTask()
        CTaskComplexFallAndStayDown()
        CTaskComplexFallAndStayDown()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a330`
