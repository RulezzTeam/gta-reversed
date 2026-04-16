# Function: `HitKillsPed`

> **Qualified Name:** `CTaskComplexHitPedWithCar::HitKillsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71c418` |
| **Signature** | `bool HitKillsPed(CTaskComplexHitPedWithCar * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexHitPedWithCar` |
| **Class** | `CTaskComplexHitPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x71c418` .. `0x71c457` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:687
DWARF DIE: f519b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool HitKillsPed(CTaskComplexHitPedWithCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71c418
 * Qualified namespace: CTaskComplexHitPedWithCar
 * Class / struct (namespace): CTaskComplexHitPedWithCar
 * Signature: bool HitKillsPed(CTaskComplexHitPedWithCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CTaskComplexHitPedWithCar * | CTaskComplexHitPedWithCar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:687
   DWARF DIE: f519b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool HitKillsPed(CTaskComplexHitPedWithCar * this, CPed * pPed) */

bool __thiscall CTaskComplexHitPedWithCar::HitKillsPed(CTaskComplexHitPedWithCar *this,CPed *pPed)

{
  bool bVar1;
  float fVar2;
  
                    /* Unresolved local var: float fMinDieDamageImpulse@[???]
                       Unresolved local var: bool bReturnValue@[???] */
  bVar1 = CPed::IsPlayer(pPed);
  fVar2 = 20.0;
  if (!bVar1) {
    fVar2 = 12.0;
  }
  return fVar2 < this->m_fImpulseMagnitude;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71c42c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x71c430` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x71c430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71c444` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 4 | `0x71c444` | **CBRANCH** | `` | `(ram, 0x71c448, 1), (unique, 0x1000000f, 1)` | Conditional branch based on boolean condition |
| 5 | `0x71c444` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41400000, 4)` | Direct copy/assignment of a value |
| 6 | `0x71c444` | **BOOL_NEGATE** | `(unique, 0x1000000f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7 | `0x71c448` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x71c44c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 9 | `0x71c454` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x71c454` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 76 | 112 | 36 |
| fVar2 | (register, 0x5020, 4) | ? | — | 51 | 112 | 61 |
| fVar2 | (register, 0x5020, 4) | ? | — | 57 | 112 | 55 |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 138 | 119 |
| this | (register, 0x4000, 8) | ? | — | 142 | 142 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexHitPedWithCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x71c448 | FLOAT_LESS@0x71c44c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71c418 | — |
| block_1 | BlockNode | B1 | 0x71c444 | — |
| block_2 | BlockNode | B2 | 0x71c448 | — |
| stmt_0 | StmtNode | call | 0x71c42c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71c430 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71c430 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71c444 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x41a00000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x71c444 | 4 |
| expr_9 | ExprNode | None (ram, 0x71c448, 1), (unique, 0x1000000f, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x71c444 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x41400000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x71c444 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000f, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x71c448 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x71c44c | 8 |
| expr_17 | ExprNode | (unique, 0x5a00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | return | 0x71c454 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x71c454 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (unique, 0x5a00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71c42c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x71c430 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x71c430 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x71c444 | (register, 0x5020, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5020, 4) | (const, 0x41a00000, 4) | inferred |
| 4 | 0x71c444 | if ((unique, 0x1000000f, 1)) goto (ram, 0x71c448, 1) |  | (ram, 0x71c448, 1), (unique, 0x1000000f, 1) | inferred |
| 5 | 0x71c444 | (register, 0x5020, 4) = copy((const, 0x41400000, 4)) | (register, 0x5020, 4) | (const, 0x41400000, 4) | inferred |
| 6 | 0x71c444 | (unique, 0x1000000f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000000f, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x71c448 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x71c44c | (unique, 0x5a00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x71c454 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x71c454 | (register, 0x4000, 1) = copy((unique, 0x5a00, 1)) | (register, 0x4000, 1) | (unique, 0x5a00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71c418\n0x71c444"]
    BB1["Block 1\n0x71c444\n0x71c444"]
    BB2["Block 2\n0x71c448\n0x71c454"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71c418 | 0x71c444 | 0 | 2 |
| 1 | 0x71c444 | 0x71c444 | 1 | 1 |
| 2 | 0x71c448 | 0x71c454 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71c418\n0x71c457"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71c418 | 0x71c457 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexHitPedWithCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HitKillsPed["HitKillsPed"]
    IsPlayer_callee["IsPlayer"]
    HitKillsPed -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x71c42c` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881a20` | — | — | INDIRECTION | No | Yes |
| `0x8f6380` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexHitPedWithCar::HitKillsPed | CTaskComplexHitPedWithCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexHitPedWithCar`

```mermaid
classDiagram
    class CTaskComplexHitPedWithCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        ComputeEvasiveStepMoveDir()
        CTaskComplexHitPedWithCar()
        CreateTask()
        CTaskComplexHitPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b20`
