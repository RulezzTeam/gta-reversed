# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleKillPedWithCar::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x720eec` |
| **Signature** | `bool MakeAbortable(CTaskSimpleKillPedWithCar * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleKillPedWithCar` |
| **Class** | `CTaskSimpleKillPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x720eec` .. `0x720ef3` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:339
DWARF DIE: f5b701
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleKillPedWithCar * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x720eec
 * Qualified namespace: CTaskSimpleKillPedWithCar
 * Class / struct (namespace): CTaskSimpleKillPedWithCar
 * Signature: bool MakeAbortable(CTaskSimpleKillPedWithCar * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleKillPedWithCar * | CTaskSimpleKillPedWithCar
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:339
   DWARF DIE: f5b701
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleKillPedWithCar * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleKillPedWithCar::MakeAbortable
          (CTaskSimpleKillPedWithCar *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720ef0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x720ef0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleKillPedWithCar * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x720eec | — |
| stmt_0 | StmtNode | return | 0x720ef0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x720ef0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x720ef0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x720ef0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x720eec\n0x720ef0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x720eec | 0x720ef0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x720eec\n0x720ef3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x720eec | 0x720ef3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleKillPedWithCar * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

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
| `0x881d28` | — | — | INDIRECTION | No | Yes |
| `0x8f7038` | — | — | DATA | No | Yes |
| `0x937be0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleKillPedWithCar`

```mermaid
classDiagram
    class CTaskSimpleKillPedWithCar {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleKillPedWithCar()
        CreateTask()
        CTaskSimpleKillPedWithCar()
        virtual ~CTaskSimpleKillPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b98`
