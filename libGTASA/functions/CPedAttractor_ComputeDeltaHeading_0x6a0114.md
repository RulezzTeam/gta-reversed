# Function: `ComputeDeltaHeading`

> **Qualified Name:** `CPedAttractor::ComputeDeltaHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0114` |
| **Signature** | `float ComputeDeltaHeading(CPedAttractor * this)` |
| **Return Type** | `float` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6a0114` .. `0x6a014b` |

## Function Metadata

**Comment:**

PedAttractor.cpp:290
DWARF DIE: d674d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float ComputeDeltaHeading(CPedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a0114
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: float ComputeDeltaHeading(CPedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:290
   DWARF DIE: d674d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float ComputeDeltaHeading(CPedAttractor * this) */

float __thiscall CPedAttractor::ComputeDeltaHeading(CPedAttractor *this)

{
  int iVar1;
  float fVar2;
  
  fVar2 = this->m_fDeltaHeading;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar1 = rand();
  return (fVar2 + fVar2) * (float)iVar1 * 4.656613e-10 - fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a0120` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a0120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a0124` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3 | `0x6a0134` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 4 | `0x6a0138` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 5 | `0x6a013c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point addition |
| 6 | `0x6a0140` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 7 | `0x6a0140` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 8 | `0x6a0148` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 106 | 106 | 0 |
| fVar2 | (register, 0x5100, 4) | ? | — | 16 | 52 | 36 |
| iVar1 | (register, 0x4000, 4) | ? | — | 22 | 36 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a0114 | — |
| stmt_0 | StmtNode | load | 0x6a0120 | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a0120 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6a0124 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a0134 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a0138 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a013c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a0140 | 6 |
| expr_13 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a0140 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5100, 4) | — | — |
| stmt_16 | StmtNode | return | 0x6a0148 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a0120 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a0120 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x6a0124 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 3 | 0x6a0134 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x6a0138 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 5 | 0x6a013c | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 6 | 0x6a0140 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x6a0140 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5100, 4) | inferred |
| 8 | 0x6a0148 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0114\n0x6a0148"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0114 | 0x6a0148 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0114\n0x6a014b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a0114 | 0x6a014b | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeDeltaHeading["ComputeDeltaHeading"]
    rand_callee["rand"]
    ComputeDeltaHeading -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6a0124` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cf60` | — | — | INDIRECTION | No | Yes |
| `0x8e32f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedAttractor::ComputeDeltaHeading | CPedAttractor | WRITE | Yes | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
