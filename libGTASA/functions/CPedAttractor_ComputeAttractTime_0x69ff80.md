# Function: `ComputeAttractTime`

> **Qualified Name:** `CPedAttractor::ComputeAttractTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ff80` |
| **Signature** | `void ComputeAttractTime(CPedAttractor * this, int iSlot, bool bHasArrived, float * fAttractTime)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x69ff80` .. `0x69ff9b` |

## Function Metadata

**Comment:**

PedAttractor.cpp:273
DWARF DIE: d66fb7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ComputeAttractTime(CPedAttractor * this, int iSlot, bool bHasArrived, float * fAttractTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69ff80
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: void ComputeAttractTime(CPedAttractor * this, int iSlot, bool bHasArrived, float * fAttractTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: bool | bool
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:273
   DWARF DIE: d66fb7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ComputeAttractTime(CPedAttractor * this, int iSlot, bool
   bHasArrived, float * fAttractTime) */

void __thiscall
CPedAttractor::ComputeAttractTime
          (CPedAttractor *this,int iSlot,bool bHasArrived,float *fAttractTime)

{
  float *pfVar1;
  
  pfVar1 = &this->m_fAchieveQueueShuffleTime;
  if (!bHasArrived) {
    pfVar1 = &this->m_fAchieveQueueTime;
  }
  *fAttractTime = *pfVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ff80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69ff84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69ff8c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 3 | `0x69ff8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000001a, 8), (unique, 0x10000022, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x69ff8c` | **BOOL_NEGATE** | `(unique, 0x10000009, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 5 | `0x69ff8c` | **COPY** | `(unique, 0x1000001a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6 | `0x69ff8c` | **COPY** | `(unique, 0x10000022, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7 | `0x69ff90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 8 | `0x69ff94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x69ff98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSlot | (register, 0x4008, 4) | ? | — | — | — | — |
| fAttractTime | (register, 0x4018, 8) | ? | — | 30 | 30 | 0 |
| bHasArrived | (register, 0x4010, 1) | ? | — | 43 | 43 | 0 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 27 | 35 | 8 |
| pfVar1 | (unique, 0x1000001a, 8) | ? | — | 35 | 46 | 11 |
| pfVar1 | (unique, 0x10000022, 8) | ? | — | 35 | 47 | 12 |
| this | (register, 0x4000, 8) | ? | — | 44 | 45 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSlot | int | 1 |
| fAttractTime | float * | 1 |
| bHasArrived | bool | 1 |
| this | CPedAttractor * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | 0x69ff8c | LOAD@0x69ff90 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 10

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69ff80 | — |
| block_1 | BlockNode | B1 | 0x69ff8c | — |
| block_2 | BlockNode | B2 | 0x69ff8c | — |
| stmt_0 | StmtNode | assignment | 0x69ff80 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69ff84 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x69ff8c | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (unique, 0x10000009, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x69ff8c | 3 |
| expr_7 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000001a, 8), (unique, 0x10000022, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69ff8c | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 1) (register, 0x4010, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x69ff8c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69ff8c | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x69ff90 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_16 | StmtNode | store | 0x69ff94 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | return | 0x69ff98 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69ff80 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 1 | 0x69ff84 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 2 | 0x69ff8c | if ((unique, 0x10000009, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000009, 1) | inferred |
| 3 | 0x69ff8c | (unique, 0x3b500, 8) = phi((unique, 0x1000001a, 8), (unique, 0x10000022, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000001a, 8), (unique, 0x10000022, 8) | inferred |
| 4 | 0x69ff8c | (unique, 0x10000009, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x10000009, 1) | (register, 0x4010, 1) | inferred |
| 5 | 0x69ff8c | (unique, 0x1000001a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000001a, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x69ff8c | (unique, 0x10000022, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000022, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x69ff90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 8 | 0x69ff94 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x69ff98 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69ff80\n0x69ff8c"]
    BB1["Block 1\n0x69ff8c\n0x69ff8c"]
    BB2["Block 2\n0x69ff8c\n0x69ff98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ff80 | 0x69ff8c | 0 | 2 |
| 1 | 0x69ff8c | 0x69ff8c | 1 | 1 |
| 2 | 0x69ff8c | 0x69ff98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69ff80\n0x69ff9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69ff80 | 0x69ff9b | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSlot | int |
| parameter | fAttractTime | float * |
| parameter | bHasArrived | bool |
| parameter | this | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cf40` | — | — | INDIRECTION | No | Yes |
| `0x8e3278` | — | — | DATA | No | Yes |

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
