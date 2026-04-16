# Function: `ComputeTargetHeading`

> **Qualified Name:** `CTaskComplexEvasiveStep::ComputeTargetHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b824` |
| **Signature** | `float ComputeTargetHeading(CTaskComplexEvasiveStep * this)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexEvasiveStep` |
| **Class** | `CTaskComplexEvasiveStep` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x71b824` .. `0x71b83b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:236
DWARF DIE: f5042a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float ComputeTargetHeading(CTaskComplexEvasiveStep * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71b824
 * Qualified namespace: CTaskComplexEvasiveStep
 * Class / struct (namespace): CTaskComplexEvasiveStep
 * Signature: float ComputeTargetHeading(CTaskComplexEvasiveStep * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * TYPE: float | float
 * TYPE: CTaskComplexEvasiveStep * | CTaskComplexEvasiveStep
 */

/* TaskCollisionResponse.cpp:236
   DWARF DIE: f5042a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float ComputeTargetHeading(CTaskComplexEvasiveStep * this) */

float __thiscall CTaskComplexEvasiveStep::ComputeTargetHeading(CTaskComplexEvasiveStep *this)

{
  float fVar1;
  
                    /* Unresolved local var: float fTargetHeading@[???] */
  fVar1 = CGeneral::GetRadianAngleBetweenPoints
                    (-(this->m_vMoveDir).super_RwV3d.x,-(this->m_vMoveDir).super_RwV3d.y,0.0,0.0);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71b824` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 1 | `0x71b824` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x71b824` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71b824` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71b824` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71b824` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71b824` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71b824` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000031, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71b830` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 9 | `0x71b834` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 10 | `0x71b838` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 11 | `0x71b838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 34 | 35 | 1 |
| this | (register, 0x4000, 8) | ? | — | 58 | 60 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEvasiveStep * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71b824 | — |
| stmt_0 | StmtNode | load | 0x71b824 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71b824 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71b824 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71b824 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71b824 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71b824 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71b824 | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71b824 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000031, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71b830 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x71b834 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | call | 0x71b838 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_22 | StmtNode | return | 0x71b838 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71b824 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 1 | 0x71b824 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x71b824 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x71b824 | (unique, 0x10000011, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71b824 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x71b824 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71b824 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71b824 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000031, 8), (const, 0x4, 8) | inferred |
| 8 | 0x71b830 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x71b834 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x71b838 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 11 | 0x71b838 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71b824\n0x71b838"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b824 | 0x71b838 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71b824\n0x71b83b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71b824 | 0x71b83b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveStep * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328de0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeTargetHeading["ComputeTargetHeading"]
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeTargetHeading -->|"call"| GetRadianAngleBetweenPoints_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x71b838` | No | Yes | GetRadianAngleBetweenPoints |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881948` | — | — | INDIRECTION | No | Yes |
| `0x8f6050` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEvasiveStep`

```mermaid
classDiagram
    class CTaskComplexEvasiveStep {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveStep()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveStep()
        virtual ~CTaskComplexEvasiveStep()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9379c8`
