# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleWaitUntilPedIsInCar::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717488` |
| **Signature** | `bool MakeAbortable(CTaskSimpleWaitUntilPedIsInCar * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleWaitUntilPedIsInCar` |
| **Class** | `CTaskSimpleWaitUntilPedIsInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x717488` .. `0x71748f` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1698
DWARF DIE: f3256e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleWaitUntilPedIsInCar * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x717488
 * Qualified namespace: CTaskSimpleWaitUntilPedIsInCar
 * Class / struct (namespace): CTaskSimpleWaitUntilPedIsInCar
 * Signature: bool MakeAbortable(CTaskSimpleWaitUntilPedIsInCar * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CTaskSimpleWaitUntilPedIsInCar * | CTaskSimpleWaitUntilPedIsInCar
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1698
   DWARF DIE: f3256e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleWaitUntilPedIsInCar * this, CPed * pPed,
   int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleWaitUntilPedIsInCar::MakeAbortable
          (CTaskSimpleWaitUntilPedIsInCar *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71748c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x71748c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| this | CTaskSimpleWaitUntilPedIsInCar * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x717488 | — |
| stmt_0 | StmtNode | return | 0x71748c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x71748c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71748c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x71748c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x717488\n0x71748c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717488 | 0x71748c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x717488\n0x71748f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x717488 | 0x71748f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | this | CTaskSimpleWaitUntilPedIsInCar * |
| parameter | pPed | CPed * |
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
| `0x881780` | — | — | INDIRECTION | No | Yes |
| `0x8f58e0` | — | — | DATA | No | Yes |
| `0x9378d8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleWaitUntilPedIsInCar`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilPedIsInCar {
        CTaskSimple super_CTaskSimple
        CPed * m_pTargetPed
        bool m_bIsWalkingToDoor
        CTaskSimpleWaitUntilPedIsInCar()
        CTaskSimpleWaitUntilPedIsInCar()
        virtual ~CTaskSimpleWaitUntilPedIsInCar()
        virtual ~CTaskSimpleWaitUntilPedIsInCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937890`
