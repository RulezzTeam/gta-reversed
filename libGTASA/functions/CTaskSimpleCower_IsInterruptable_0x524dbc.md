# Function: `IsInterruptable`

> **Qualified Name:** `CTaskSimpleCower::IsInterruptable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x524dbc` |
| **Signature** | `bool IsInterruptable(CTaskSimpleCower * this, CPed * param_1)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCower` |
| **Class** | `CTaskSimpleCower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x524dbc` .. `0x524dc3` |

## Function Metadata

**Comment:**

TaskAnims.h:410
DWARF DIE: 70fab5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsInterruptable(CTaskSimpleCower * this, CPed * param_1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x524dbc
 * Qualified namespace: CTaskSimpleCower
 * Class / struct (namespace): CTaskSimpleCower
 * Signature: bool IsInterruptable(CTaskSimpleCower * this, CPed * param_1)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCower * | CTaskSimpleCower
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.h:410
   DWARF DIE: 70fab5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsInterruptable(CTaskSimpleCower * this, CPed * param_1) */

bool __thiscall CTaskSimpleCower::IsInterruptable(CTaskSimpleCower *this,CPed *param_1)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x524dc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x524dc0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param_1 | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param_1 | CPed * | 1 |
| this | CTaskSimpleCower * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x524dbc | — |
| stmt_0 | StmtNode | return | 0x524dc0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x524dc0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x524dc0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x524dc0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x524dbc\n0x524dc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x524dbc | 0x524dc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x524dbc\n0x524dc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x524dbc | 0x524dc3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | CPed * |
| parameter | this | CTaskSimpleCower * |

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
| `0x873018` | — | — | INDIRECTION | No | Yes |
| `0x8ba668` | — | — | DATA | No | Yes |
| `0x92c088` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCower`

```mermaid
classDiagram
    class CTaskSimpleCower {
        CTaskSimpleRunAnim super_CTaskSimpleRunAnim
        virtual ~CTaskSimpleCower()
        virtual Clone()
        virtual Serialize()
        virtual IsInterruptable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c020`
