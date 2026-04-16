# Function: `ComputeTargetHeading`

> **Qualified Name:** `CTaskComplexEvasiveCower::ComputeTargetHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71fbc0` |
| **Signature** | `float ComputeTargetHeading(CTaskComplexEvasiveCower * this)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexEvasiveCower` |
| **Class** | `CTaskComplexEvasiveCower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x71fbc0` .. `0x71fbd7` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2588
DWARF DIE: f59e13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float ComputeTargetHeading(CTaskComplexEvasiveCower * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71fbc0
 * Qualified namespace: CTaskComplexEvasiveCower
 * Class / struct (namespace): CTaskComplexEvasiveCower
 * Signature: float ComputeTargetHeading(CTaskComplexEvasiveCower * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * TYPE: CTaskComplexEvasiveCower * | CTaskComplexEvasiveCower
 * TYPE: float | float
 */

/* TaskCollisionResponse.cpp:2588
   DWARF DIE: f59e13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float ComputeTargetHeading(CTaskComplexEvasiveCower * this) */

float __thiscall CTaskComplexEvasiveCower::ComputeTargetHeading(CTaskComplexEvasiveCower *this)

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
| 0 | `0x71fbc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 1 | `0x71fbc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x71fbc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71fbc0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71fbc0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71fbc0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71fbc0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71fbc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000031, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71fbcc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 9 | `0x71fbd0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 10 | `0x71fbd4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 11 | `0x71fbd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 58 | 60 | 2 |
| fVar1 | (register, 0x5000, 4) | ? | — | 34 | 35 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEvasiveCower * | 1 |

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
| block_0 | BlockNode | B0 | 0x71fbc0 | — |
| stmt_0 | StmtNode | load | 0x71fbc0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71fbc0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71fbc0 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71fbc0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71fbc0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71fbc0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71fbc0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71fbc0 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000031, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71fbcc | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x71fbd0 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | call | 0x71fbd4 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_22 | StmtNode | return | 0x71fbd4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71fbc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 1 | 0x71fbc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x71fbc0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x71fbc0 | (unique, 0x10000011, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71fbc0 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x71fbc0 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71fbc0 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71fbc0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000031, 8), (const, 0x4, 8) | inferred |
| 8 | 0x71fbcc | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x71fbd0 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x71fbd4 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 11 | 0x71fbd4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71fbc0\n0x71fbd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71fbc0 | 0x71fbd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71fbc0\n0x71fbd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71fbc0 | 0x71fbd7 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveCower * |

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
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x71fbd4` | No | Yes | GetRadianAngleBetweenPoints |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881be8` | — | — | INDIRECTION | No | Yes |
| `0x8f6b58` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEvasiveCower`

```mermaid
classDiagram
    class CTaskComplexEvasiveCower {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveCower()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveCower()
        virtual ~CTaskComplexEvasiveCower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937e48`
