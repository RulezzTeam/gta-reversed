# Function: `CTaskComplexFallAndStayDown`

> **Qualified Name:** `CTaskComplexFallAndStayDown::CTaskComplexFallAndStayDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744a54` |
| **Signature** | `void CTaskComplexFallAndStayDown(CTaskComplexFallAndStayDown * this, AnimationId animID, AssocGroupId animGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFallAndStayDown` |
| **Class** | `CTaskComplexFallAndStayDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x744a54` .. `0x744a97` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:712
DWARF DIE: ff8aab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFallAndStayDown(CTaskComplexFallAndStayDown * this, AnimationId animID, AssocGroupId animGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x744a54
 * Qualified namespace: CTaskComplexFallAndStayDown
 * Class / struct (namespace): CTaskComplexFallAndStayDown
 * Signature: void CTaskComplexFallAndStayDown(CTaskComplexFallAndStayDown * this, AnimationId animID, AssocGroupId animGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskComplexFallAndStayDown * | CTaskComplexFallAndStayDown
 */

/* TaskJumpFall.cpp:712
   DWARF DIE: ff8aab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFallAndStayDown(CTaskComplexFallAndStayDown * this,
   AnimationId animID, AssocGroupId animGroup) */

void __thiscall
CTaskComplexFallAndStayDown::CTaskComplexFallAndStayDown
          (CTaskComplexFallAndStayDown *this,AnimationId animID,AssocGroupId animGroup)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_animID = animID;
  this->m_animGroup = animGroup;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFallAndStayDown_0093a340;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744a70` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000039, 8)` | Direct function call |
| 1 | `0x744a70` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x744a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x744a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 4 | `0x744a7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x744a7c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x744a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8)` | Store value to memory address |
| 7 | `0x744a84` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x93a340, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x744a84` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x744a84` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x744a84` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x744a84` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 12 | `0x744a94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animGroup | (register, 0x4010, 4) | ? | — | 35 | 35 | 0 |
| animID | (register, 0x4008, 4) | ? | — | 33 | 33 | 0 |
| this | (register, 0x4000, 8) | ? | — | 89 | 94 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animGroup | AssocGroupId | 1 |
| animID | AnimationId | 1 |
| this | CTaskComplexFallAndStayDown * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x744a54 | — |
| stmt_0 | StmtNode | call | 0x744a70 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000039, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x744a70 | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x744a7c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | store | 0x744a7c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x744a7c | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x744a7c | 5 |
| expr_11 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | store | 0x744a84 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x744a84 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x93a340, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x744a84 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x744a84 | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x744a84 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x744a84 | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000009, 8) | — | — |
| stmt_24 | StmtNode | return | 0x744a94 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x744a70 | (ram, 0x329ba0, 8)((unique, 0x10000039, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000039, 8) | inferred |
| 1 | 0x744a70 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x744a7c | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 3 | 0x744a7c | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 4 | 0x744a7c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x744a7c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x744a84 | *((unique, 0x10000031, 8)) = (unique, 0x10000041, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8) | exact |
| 7 | 0x744a84 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x93a340, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x93a340, 8) | inferred |
| 8 | 0x744a84 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x744a84 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 10 | 0x744a84 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 11 | 0x744a84 | (unique, 0x10000041, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000009, 8) | inferred |
| 12 | 0x744a94 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x744a54\n0x744a94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744a54 | 0x744a94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x744a54\n0x744a97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x744a54 | 0x744a97 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animGroup | AssocGroupId |
| parameter | animID | AnimationId |
| parameter | this | CTaskComplexFallAndStayDown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFallAndStayDown["CTaskComplexFallAndStayDown"]
    CTaskComplexFallAndStayDown_caller["CTaskComplexFallAndStayDown"]
    CTaskComplexFallAndStayDown_caller --> CTaskComplexFallAndStayDown
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFallAndStayDown -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFallAndStayDown` | `CTaskComplexFallAndStayDown` | `0x31b3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x744a70` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eaa0` | — | — | DATA | No | Yes |
| `0x31b3ec` | CTaskComplexFallAndStayDown::CTaskComplexFallAndStayDown | CTaskComplexFallAndStayDown | COMPUTED_CALL | Yes | Yes |
| `0x883480` | — | — | INDIRECTION | No | Yes |
| `0x8fd088` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFallAndStayDown::CTaskComplexFallAndStayDown | CTaskComplexFallAndStayDown | WRITE | Yes | Yes |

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
