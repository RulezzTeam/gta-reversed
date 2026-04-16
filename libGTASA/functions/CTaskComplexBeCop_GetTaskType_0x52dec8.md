# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexBeCop::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52dec8` |
| **Signature** | `int GetTaskType(CTaskComplexBeCop * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexBeCop` |
| **Class** | `CTaskComplexBeCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x52dec8` .. `0x52decf` |

## Function Metadata

**Comment:**

taskpolice.h:146
DWARF DIE: 741629
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexBeCop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52dec8
 * Qualified namespace: CTaskComplexBeCop
 * Class / struct (namespace): CTaskComplexBeCop
 * Signature: int GetTaskType(CTaskComplexBeCop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexBeCop * | CTaskComplexBeCop
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskpolice.h:146
   DWARF DIE: 741629
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexBeCop * this) */

int __thiscall CTaskComplexBeCop::GetTaskType(CTaskComplexBeCop *this)

{
  return 0x450;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52decc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x52decc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x450, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexBeCop * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52dec8 | — |
| stmt_0 | StmtNode | return | 0x52decc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52decc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x450, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52decc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x52decc | (register, 0x4000, 4) = copy((const, 0x450, 4)) | (register, 0x4000, 4) | (const, 0x450, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52dec8\n0x52decc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52dec8 | 0x52decc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52dec8\n0x52decf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52dec8 | 0x52decf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexBeCop * |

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
| `0x8731c8` | — | — | INDIRECTION | No | Yes |
| `0x8bae38` | — | — | DATA | No | Yes |
| `0x92c300` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexBeCop`

```mermaid
classDiagram
    class CTaskComplexBeCop {
        CTaskComplexWanderCop super_CTaskComplexWanderCop
        virtual ~CTaskComplexBeCop()
        virtual Clone()
        virtual GetTaskType()
        virtual 0x0()
        virtual ~CTaskComplexWanderCop()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c2c8`
