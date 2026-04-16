# Function: `CPedIK`

> **Qualified Name:** `CPedIK::CPedIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4324` |
| **Signature** | `void CPedIK(CPedIK * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIK` |
| **Class** | `CPedIK` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x6b4324` .. `0x6b4333` |

## Function Metadata

**Comment:**

PedIK.cpp:49
DWARF DIE: dc2741
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CPedIK(CPedIK * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b4324
 * Qualified namespace: CPedIK
 * Class / struct (namespace): CPedIK
 * Signature: void CPedIK(CPedIK * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedIK * | CPedIK
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIK.cpp:49
   DWARF DIE: dc2741
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CPedIK(CPedIK * this, CPed * pPed) */

void __thiscall CPedIK::CPedIK(CPedIK *this,CPed *pPed)

{
  this->m_fSlopePitch = 0.0;
  this->m_fSlopePitchLimitMult = 0.0;
  this->m_fSlopeRoll = 0.0;
  this->m_fBodyRoll = 0.0;
  this->m_flags = 0;
  this->m_pPed = pPed;
  (this->m_torsoOrien).yaw = 0.0;
  (this->m_torsoOrien).pitch = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b4324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x6b4324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x6b4324` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b4324` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b4324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x6b4324` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b4324` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b4324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x6b4328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x6b4328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b432c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x4008, 8)` | Store value to memory address |
| 11 | `0x6b432c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x6b432c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b432c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b432c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b432c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b432c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b432c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x6b4330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 22 | 33 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIK * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b4324 | — |
| stmt_0 | StmtNode | store | 0x6b4324 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | store | 0x6b4324 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b4324 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b4324 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6b4324 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b4324 | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b4324 | 6 |
| expr_13 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6b4324 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x6b4328 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b4328 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6b432c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6b432c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b432c | 12 |
| expr_25 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b432c | 13 |
| expr_27 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b432c | 14 |
| expr_29 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b432c | 15 |
| expr_31 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b432c | 16 |
| expr_33 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6b432c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | return | 0x6b4330 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b4324 | *((unique, 0x10000028, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | exact |
| 1 | 0x6b4324 | *((unique, 0x10000038, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | exact |
| 2 | 0x6b4324 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6b4324 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 4 | 0x6b4324 | *((unique, 0x10000030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | exact |
| 5 | 0x6b4324 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6b4324 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x6b4324 | *((unique, 0x10000040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | exact |
| 8 | 0x6b4328 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 9 | 0x6b4328 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6b432c | *((unique, 0x10000018, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x4008, 8) | exact |
| 11 | 0x6b432c | *((unique, 0x10000050, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | exact |
| 12 | 0x6b432c | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6b432c | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6b432c | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6b432c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6b432c | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 17 | 0x6b432c | *((unique, 0x10000060, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4) | exact |
| 18 | 0x6b4330 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4324\n0x6b4330"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4324 | 0x6b4330 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4324\n0x6b4333"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b4324 | 0x6b4333 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIK * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CPedIK["CPedIK"]
    CPedIK_caller["CPedIK"]
    CPedIK_caller --> CPedIK
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPedIK` | `CPedIK` | `0x31c490` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f2f8` | — | — | DATA | No | Yes |
| `0x31c49c` | CPedIK::CPedIK | CPedIK | COMPUTED_CALL | Yes | Yes |
| `0x87d838` | — | — | INDIRECTION | No | Yes |
| `0x8e5790` | — | — | DATA | No | Yes |

## Class Context: `CPedIK`

```mermaid
classDiagram
    class CPedIK {
        CPed * m_pPed
        LimbOrientation m_torsoOrien
        float m_fSlopePitch
        float m_fSlopePitchLimitMult
        float m_fSlopeRoll
        CPedIK()
        PointGunInDirection()
        PitchForSlope()
        RotateTorso()
        PointGunAtPosition()
    }
    note "No inheritance relations found"
```

