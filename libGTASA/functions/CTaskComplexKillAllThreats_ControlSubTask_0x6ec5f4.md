# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexKillAllThreats::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ec5f4` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexKillAllThreats * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillAllThreats` |
| **Class** | `CTaskComplexKillAllThreats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ec5f4` .. `0x6ec5fb` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9986
DWARF DIE: eba368
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexKillAllThreats * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ec5f4
 * Qualified namespace: CTaskComplexKillAllThreats
 * Class / struct (namespace): CTaskComplexKillAllThreats
 * Signature: CTask * ControlSubTask(CTaskComplexKillAllThreats * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexKillAllThreats * | CTaskComplexKillAllThreats
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9986
   DWARF DIE: eba368
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexKillAllThreats * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexKillAllThreats::ControlSubTask(CTaskComplexKillAllThreats *this,CPed *pPed)

{
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ec5f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ec5f4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ec5f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ec5f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillAllThreats * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexKillAllThreats * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ec5f4 | — |
| stmt_0 | StmtNode | load | 0x6ec5f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ec5f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ec5f4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6ec5f8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ec5f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ec5f4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6ec5f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6ec5f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec5f4\n0x6ec5f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ec5f4 | 0x6ec5f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec5f4\n0x6ec5fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ec5f4 | 0x6ec5fb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillAllThreats * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f208` | — | — | INDIRECTION | No | Yes |
| `0x8ec3e0` | — | — | DATA | No | Yes |
| `0x934118` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillAllThreats`

```mermaid
classDiagram
    class CTaskComplexKillAllThreats {
        CTaskComplex super_CTaskComplex
        uint32 m_nDuckingConditions
        uint32 m_nTimeToDuck
        uint32 m_nPercentageDuckChance
        CTaskComplexKillAllThreats()
        virtual ~CTaskComplexKillAllThreats()
        virtual ~CTaskComplexKillAllThreats()
        virtual CreateNextSubTask()
        GetNextThreatPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9340a8`
