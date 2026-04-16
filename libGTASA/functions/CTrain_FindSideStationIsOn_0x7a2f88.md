# Function: `FindSideStationIsOn`

> **Qualified Name:** `CTrain::FindSideStationIsOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a2f88` |
| **Signature** | `bool FindSideStationIsOn(CTrain * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x7a2f88` .. `0x7a2f93` |

## Function Metadata

**Comment:**

train.cpp:3074
DWARF DIE: 119a467
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool FindSideStationIsOn(CTrain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a2f88
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: bool FindSideStationIsOn(CTrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:3074
   DWARF DIE: 119a467
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool FindSideStationIsOn(CTrain * this) */

bool __thiscall CTrain::FindSideStationIsOn(CTrain *this)

{
  return (bool)(*(byte *)&this->m_nTrainFlags >> 6 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a2f88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000014, 8)` | Load value from memory address |
| 1 | `0x7a2f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a2f88` | **CAST** | `(unique, 0x10000014, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3 | `0x7a2f8c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000001c, 1)` | Direct copy/assignment of a value |
| 4 | `0x7a2f8c` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x7a2f8c` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x7a2f8c` | **CAST** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000000a, 1)` | Type cast without changing bit representation |
| 7 | `0x7a2f90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a2f88 | — |
| stmt_0 | StmtNode | load | 0x7a2f88 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000014, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a2f88 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a2f88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a2f8c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (unique, 0x1000001c, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a2f8c | 4 |
| expr_9 | ExprNode | (unique, 0x10000004, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a2f8c | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a2f8c | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000000a, 1) | — | — |
| stmt_14 | StmtNode | return | 0x7a2f90 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a2f88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000014, 8) | exact |
| 1 | 0x7a2f88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 2 | 0x7a2f88 | (unique, 0x10000014, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000014, 8) | (unique, 0xbc00, 8) | inferred |
| 3 | 0x7a2f8c | (register, 0x4000, 1) = copy((unique, 0x1000001c, 1)) | (register, 0x4000, 1) | (unique, 0x1000001c, 1) | inferred |
| 4 | 0x7a2f8c | (unique, 0x10000004, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000004, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 5 | 0x7a2f8c | (unique, 0x1000000a, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 6 | 0x7a2f8c | (unique, 0x1000001c, 1) = cast((unique, 0x1000000a, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000000a, 1) | inferred |
| 7 | 0x7a2f90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2f88\n0x7a2f90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a2f88 | 0x7a2f90 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2f88\n0x7a2f93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a2f88 | 0x7a2f93 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885650` | — | — | INDIRECTION | No | Yes |
| `0x9061d8` | — | — | DATA | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
