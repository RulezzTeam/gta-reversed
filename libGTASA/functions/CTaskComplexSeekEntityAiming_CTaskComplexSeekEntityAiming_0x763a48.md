# Function: `CTaskComplexSeekEntityAiming`

> **Qualified Name:** `CTaskComplexSeekEntityAiming::CTaskComplexSeekEntityAiming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x763a48` |
| **Signature** | `void CTaskComplexSeekEntityAiming(CTaskComplexSeekEntityAiming * this, CEntity * pEntity, float fSeekRadius, float fAimRadius)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSeekEntityAiming` |
| **Class** | `CTaskComplexSeekEntityAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x763a48` .. `0x763aaf` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:694
DWARF DIE: 1079646
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexSeekEntityAiming(CTaskComplexSeekEntityAiming * this, CEntity * pEntity, float fSeekRadius, float fAimRadius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x763a48
 * Qualified namespace: CTaskComplexSeekEntityAiming
 * Class / struct (namespace): CTaskComplexSeekEntityAiming
 * Signature: void CTaskComplexSeekEntityAiming(CTaskComplexSeekEntityAiming * this, CEntity * pEntity, float fSeekRadius, float fAimRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: CTaskComplexSeekEntityAiming * | CTaskComplexSeekEntityAiming
 * TYPE: CEntity * | CEntity
 */

/* TaskSeekEntity.cpp:694
   DWARF DIE: 1079646
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexSeekEntityAiming(CTaskComplexSeekEntityAiming * this,
   CEntity * pEntity, float fSeekRadius, float fAimRadius) */

void __thiscall
CTaskComplexSeekEntityAiming::CTaskComplexSeekEntityAiming
          (CTaskComplexSeekEntityAiming *this,CEntity *pEntity,float fSeekRadius,float fAimRadius)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSeekEntityAiming_0093b4e8;
  this->m_pTargetEntity = pEntity;
  this->m_fSeekRadius = fSeekRadius;
  this->m_fAimRadius = fAimRadius;
  if (pEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pEntity,&this->m_pTargetEntity);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x763a68` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 1 | `0x763a68` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x763a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000063, 8)` | Store value to memory address |
| 3 | `0x763a7c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x93b4e8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x763a7c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x763a7c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x763a7c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x763a7c` | **CAST** | `(unique, 0x10000063, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 8 | `0x763a80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x763a80` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x763a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x763a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 12 | `0x763a84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x763a84` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x763a88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x763a88` | **CBRANCH** | `` | `(ram, 0x763aa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x763a9c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x763a9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x763aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fAimRadius | (register, 0x5020, 4) | ? | — | 52 | 52 | 0 |
| fSeekRadius | (register, 0x5000, 4) | ? | — | 50 | 50 | 0 |
| this | (register, 0x4000, 8) | ? | — | 172 | 178 | 6 |
| pEntity | (register, 0x4008, 8) | ? | — | 48 | 79 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fAimRadius | float | 1 |
| fSeekRadius | float | 1 |
| this | CTaskComplexSeekEntityAiming * | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x763a48 | — |
| block_1 | BlockNode | B1 | 0x763aa0 | — |
| block_2 | BlockNode | B2 | 0x763a8c | — |
| stmt_0 | StmtNode | call | 0x763a68 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x763a68 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x763a7c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000063, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x763a7c | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x93b4e8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x763a7c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x763a7c | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x763a7c | 6 |
| expr_13 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x763a7c | 7 |
| expr_15 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000023, 8) | — | — |
| stmt_16 | StmtNode | store | 0x763a80 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x763a80 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x763a84 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x763a84 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x763a84 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x763a84 | 13 |
| expr_27 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x763a88 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x763a88 | 15 |
| expr_31 | ExprNode | None (ram, 0x763aa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x763a9c | 16 |
| expr_33 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | return | 0x763a9c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x763aac | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x763a68 | (ram, 0x329ba0, 8)((unique, 0x1000005b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000005b, 8) | inferred |
| 1 | 0x763a68 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x763a7c | *((unique, 0x10000053, 8)) = (unique, 0x10000063, 8) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000063, 8) | exact |
| 3 | 0x763a7c | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x93b4e8, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x93b4e8, 8) | inferred |
| 4 | 0x763a7c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x763a7c | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x763a7c | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x763a7c | (unique, 0x10000063, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000023, 8) | inferred |
| 8 | 0x763a80 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x763a80 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x763a84 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 11 | 0x763a84 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 12 | 0x763a84 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x763a84 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x763a88 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x763a88 | if ((unique, 0x31600, 1)) goto (ram, 0x763aa0, 1) |  | (ram, 0x763aa0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x763a9c | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x763a9c | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x763aac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x763a48\n0x763a88"]
    BB1["Block 1\n0x763aa0\n0x763aac"]
    BB2["Block 2\n0x763a8c\n0x763a9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x763a48 | 0x763a88 | 0 | 2 |
| 1 | 0x763aa0 | 0x763aac | 1 | 0 |
| 2 | 0x763a8c | 0x763a9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x763a48\n0x763a8b"]
    BB1["Block 1\n0x763a8c\n0x763a9f"]
    BB2["Block 2\n0x763aa0\n0x763aaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x763a48 | 0x763a8b | 17 |
| 1 | 0x763a8c | 0x763a9f | 5 |
| 2 | 0x763aa0 | 0x763aaf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fAimRadius | float |
| parameter | fSeekRadius | float |
| parameter | this | CTaskComplexSeekEntityAiming * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSeekEntityAiming["CTaskComplexSeekEntityAiming"]
    CTaskComplexSeekEntityAiming_caller["CTaskComplexSeekEntityAiming"]
    CTaskComplexSeekEntityAiming_caller --> CTaskComplexSeekEntityAiming
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexSeekEntityAiming -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexSeekEntityAiming -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexSeekEntityAiming` | `CTaskComplexSeekEntityAiming` | `0x325e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x763a68` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x763a9c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ff0` | — | — | DATA | No | Yes |
| `0x325e8c` | CTaskComplexSeekEntityAiming::CTaskComplexSeekEntityAiming | CTaskComplexSeekEntityAiming | COMPUTED_CALL | Yes | Yes |
| `0x884258` | — | — | INDIRECTION | No | Yes |
| `0x900c08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSeekEntityAiming::CTaskComplexSeekEntityAiming | CTaskComplexSeekEntityAiming | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekEntityAiming`

```mermaid
classDiagram
    class CTaskComplexSeekEntityAiming {
        CTaskComplex super_CTaskComplex
        CEntity * m_pTargetEntity
        float m_fSeekRadius
        float m_fAimRadius
        CTaskComplexSeekEntityAiming()
        CreateTask()
        CreateTask()
        CTaskComplexSeekEntityAiming()
        virtual ~CTaskComplexSeekEntityAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b4d8`
