# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleSetPedAsAutoDriver::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717250` |
| **Signature** | `bool MakeAbortable(CTaskSimpleSetPedAsAutoDriver * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSetPedAsAutoDriver` |
| **Class** | `CTaskSimpleSetPedAsAutoDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x717250` .. `0x717257` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1519
DWARF DIE: f3210e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleSetPedAsAutoDriver * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x717250
 * Qualified namespace: CTaskSimpleSetPedAsAutoDriver
 * Class / struct (namespace): CTaskSimpleSetPedAsAutoDriver
 * Signature: bool MakeAbortable(CTaskSimpleSetPedAsAutoDriver * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CTaskSimpleSetPedAsAutoDriver * | CTaskSimpleSetPedAsAutoDriver
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1519
   DWARF DIE: f3210e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleSetPedAsAutoDriver * this, CPed * pPed,
   int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleSetPedAsAutoDriver::MakeAbortable
          (CTaskSimpleSetPedAsAutoDriver *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x717254` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x717254` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskSimpleSetPedAsAutoDriver * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x717250 | — |
| stmt_0 | StmtNode | return | 0x717254 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x717254 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x717254 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x717254 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x717250\n0x717254"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717250 | 0x717254 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x717250\n0x717257"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x717250 | 0x717257 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskSimpleSetPedAsAutoDriver * |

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
| `0x881718` | — | — | INDIRECTION | No | Yes |
| `0x8f5780` | — | — | DATA | No | Yes |
| `0x9376b0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSetPedAsAutoDriver`

```mermaid
classDiagram
    class CTaskSimpleSetPedAsAutoDriver {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        CTaskSimpleSetPedAsAutoDriver()
        CTaskSimpleSetPedAsAutoDriver()
        virtual ~CTaskSimpleSetPedAsAutoDriver()
        virtual ~CTaskSimpleSetPedAsAutoDriver()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937668`
