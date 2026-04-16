# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleCarCloseDoorFromOutside::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716898` |
| **Signature** | `int GetTaskType(CTaskSimpleCarCloseDoorFromOutside * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleCarCloseDoorFromOutside` |
| **Class** | `CTaskSimpleCarCloseDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x716898` .. `0x71689f` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:380
DWARF DIE: f31289
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleCarCloseDoorFromOutside * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716898
 * Qualified namespace: CTaskSimpleCarCloseDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarCloseDoorFromOutside
 * Signature: int GetTaskType(CTaskSimpleCarCloseDoorFromOutside * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleCarCloseDoorFromOutside * | CTaskSimpleCarCloseDoorFromOutside
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:380
   DWARF DIE: f31289
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleCarCloseDoorFromOutside * this) */

int __thiscall
CTaskSimpleCarCloseDoorFromOutside::GetTaskType(CTaskSimpleCarCloseDoorFromOutside *this)

{
  return 0x326;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71689c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x71689c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x326, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarCloseDoorFromOutside * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716898 | — |
| stmt_0 | StmtNode | return | 0x71689c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x71689c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x326, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71689c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x71689c | (register, 0x4000, 4) = copy((const, 0x326, 4)) | (register, 0x4000, 4) | (const, 0x326, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716898\n0x71689c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716898 | 0x71689c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716898\n0x71689f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716898 | 0x71689f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarCloseDoorFromOutside * |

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
| `0x8815b0` | — | — | INDIRECTION | No | Yes |
| `0x8f5250` | — | — | DATA | No | Yes |
| `0x936ec8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarCloseDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarCloseDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarCloseDoorFromOutside()
        ~CTaskSimpleCarCloseDoorFromOutside()
        MakeAbortable()
        CTaskSimpleCarCloseDoorFromOutside()
        virtual ~CTaskSimpleCarCloseDoorFromOutside()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936e90`
