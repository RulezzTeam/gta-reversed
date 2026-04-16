# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleCarSetPedInAsPassenger::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716b40` |
| **Signature** | `bool MakeAbortable(CTaskSimpleCarSetPedInAsPassenger * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarSetPedInAsPassenger` |
| **Class** | `CTaskSimpleCarSetPedInAsPassenger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x716b40` .. `0x716b47` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:746
DWARF DIE: f31716
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleCarSetPedInAsPassenger * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716b40
 * Qualified namespace: CTaskSimpleCarSetPedInAsPassenger
 * Class / struct (namespace): CTaskSimpleCarSetPedInAsPassenger
 * Signature: bool MakeAbortable(CTaskSimpleCarSetPedInAsPassenger * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarSetPedInAsPassenger * | CTaskSimpleCarSetPedInAsPassenger
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:746
   DWARF DIE: f31716
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleCarSetPedInAsPassenger * this, CPed *
   pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleCarSetPedInAsPassenger::MakeAbortable
          (CTaskSimpleCarSetPedInAsPassenger *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716b44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x716b44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarSetPedInAsPassenger * | 1 |
| pEvent | CEvent * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716b40 | — |
| stmt_0 | StmtNode | return | 0x716b44 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x716b44 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716b44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x716b44 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716b40\n0x716b44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716b40 | 0x716b44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716b40\n0x716b47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716b40 | 0x716b47 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarSetPedInAsPassenger * |
| parameter | pEvent | CEvent * |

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
| `0x881620` | — | — | INDIRECTION | No | Yes |
| `0x8f53e8` | — | — | DATA | No | Yes |
| `0x937148` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarSetPedInAsPassenger`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedInAsPassenger {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        ~CTaskSimpleCarSetPedInAsPassenger()
        ProcessPed()
        CTaskSimpleCarSetPedInAsPassenger()
        CTaskSimpleCarSetPedInAsPassenger()
        virtual ~CTaskSimpleCarSetPedInAsPassenger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937100`
