# Function: `ComputeAttractHeading`

> **Qualified Name:** `CPedShelterAttractor::ComputeAttractHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0b7c` |
| **Signature** | `void ComputeAttractHeading(CPedShelterAttractor * this, int iSlot, float * fAttractHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CPedShelterAttractor` |
| **Class** | `CPedShelterAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6a0b7c` .. `0x6a0bbf` |

## Function Metadata

**Comment:**

PedAttractor.cpp:587
DWARF DIE: d68cd0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeAttractHeading(CPedShelterAttractor * this, int iSlot, float * fAttractHeading)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a0b7c
 * Qualified namespace: CPedShelterAttractor
 * Class / struct (namespace): CPedShelterAttractor
 * Signature: void ComputeAttractHeading(CPedShelterAttractor * this, int iSlot, float * fAttractHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: CPedShelterAttractor * | CPedShelterAttractor
 * TYPE: float * | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:587
   DWARF DIE: d68cd0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeAttractHeading(CPedShelterAttractor * this, int iSlot,
   float * fAttractHeading) */

void __thiscall
CPedShelterAttractor::ComputeAttractHeading
          (CPedShelterAttractor *this,int iSlot,float *fAttractHeading)

{
  int iVar1;
  
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar1 = rand();
  *fAttractHeading = (float)iVar1 * 4.656613e-10 * 6.2831855 + 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a0b8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x6a0ba0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2 | `0x6a0ba4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 3 | `0x6a0bac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 4 | `0x6a0bac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 5 | `0x6a0bb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6 | `0x6a0bbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 18 | 33 | 15 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iSlot | (register, 0x4008, 4) | ? | — | — | — | — |
| fAttractHeading | (register, 0x4010, 8) | ? | — | 52 | 52 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedShelterAttractor * | 1 |
| iSlot | int | 1 |
| fAttractHeading | float * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a0b7c | — |
| stmt_0 | StmtNode | call | 0x6a0b8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a0ba0 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a0ba4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a0bac | 3 |
| expr_7 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a0bac | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x6a0bb0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | return | 0x6a0bbc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a0b8c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x6a0ba0 | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x6a0ba4 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 3 | 0x6a0bac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 4 | 0x6a0bac | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 5 | 0x6a0bb0 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 6 | 0x6a0bbc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0b7c\n0x6a0bbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0b7c | 0x6a0bbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0b7c\n0x6a0bbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a0b7c | 0x6a0bbf | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedShelterAttractor * |
| parameter | iSlot | int |
| parameter | fAttractHeading | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeAttractHeading["ComputeAttractHeading"]
    rand_callee["rand"]
    ComputeAttractHeading -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6a0b8c` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cfd0` | — | — | INDIRECTION | No | Yes |
| `0x8e34c8` | — | — | DATA | No | Yes |
| `0x932350` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedShelterAttractor::ComputeAttractHeading | CPedShelterAttractor | WRITE | Yes | Yes |

## Class Context: `CPedShelterAttractor`

```mermaid
classDiagram
    class CPedShelterAttractor {
        CPedAttractor super_CPedAttractor
        virtual IsAtHeadOfQueue()
        virtual ComputeAttractPos()
        GetDisplacement()
        virtual ComputeAttractHeading()
        virtual BroadcastDeparture()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932318`
