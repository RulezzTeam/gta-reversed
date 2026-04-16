# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexObserveTrafficLights::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f26b4` |
| **Signature** | `bool MakeAbortable(CTaskComplexObserveTrafficLights * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexObserveTrafficLights` |
| **Class** | `CTaskComplexObserveTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6f26b4` .. `0x6f26bb` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1829
DWARF DIE: ed9b24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexObserveTrafficLights * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f26b4
 * Qualified namespace: CTaskComplexObserveTrafficLights
 * Class / struct (namespace): CTaskComplexObserveTrafficLights
 * Signature: bool MakeAbortable(CTaskComplexObserveTrafficLights * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexObserveTrafficLights * | CTaskComplexObserveTrafficLights
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1829
   DWARF DIE: ed9b24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexObserveTrafficLights * this, CPed *
   pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexObserveTrafficLights::MakeAbortable
          (CTaskComplexObserveTrafficLights *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f26b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x6f26b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| this | CTaskComplexObserveTrafficLights * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f26b4 | — |
| stmt_0 | StmtNode | return | 0x6f26b8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f26b8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f26b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x6f26b8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f26b4\n0x6f26b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f26b4 | 0x6f26b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f26b4\n0x6f26bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f26b4 | 0x6f26bb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplexObserveTrafficLights * |
| parameter | iPriority | int |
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
| `0x87f800` | — | — | INDIRECTION | No | Yes |
| `0x8edbc0` | — | — | DATA | No | Yes |
| `0x934af0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexObserveTrafficLights`

```mermaid
classDiagram
    class CTaskComplexObserveTrafficLights {
        CTaskComplex super_CTaskComplex
        CTaskTimer m_timer
        CTaskComplexObserveTrafficLights()
        CTaskComplexObserveTrafficLights()
        virtual ~CTaskComplexObserveTrafficLights()
        virtual ~CTaskComplexObserveTrafficLights()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934aa8`
