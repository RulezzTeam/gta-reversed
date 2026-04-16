# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexDieInCar::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6faa30` |
| **Signature** | `int GetTaskType(CTaskComplexDieInCar * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexDieInCar` |
| **Class** | `CTaskComplexDieInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6faa30` .. `0x6faa37` |

## Function Metadata

**Comment:**

TaskBasic.h:599
DWARF DIE: ee7af0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexDieInCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6faa30
 * Qualified namespace: CTaskComplexDieInCar
 * Class / struct (namespace): CTaskComplexDieInCar
 * Signature: int GetTaskType(CTaskComplexDieInCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexDieInCar * | CTaskComplexDieInCar
 */

/* TaskBasic.h:599
   DWARF DIE: ee7af0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexDieInCar * this) */

int __thiscall CTaskComplexDieInCar::GetTaskType(CTaskComplexDieInCar *this)

{
  return 0xd7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6faa34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6faa34` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd7, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexDieInCar * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6faa30 | — |
| stmt_0 | StmtNode | return | 0x6faa34 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6faa34 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xd7, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6faa34 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6faa34 | (register, 0x4000, 4) = copy((const, 0xd7, 4)) | (register, 0x4000, 4) | (const, 0xd7, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6faa30\n0x6faa34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6faa30 | 0x6faa34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6faa30\n0x6faa37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6faa30 | 0x6faa37 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDieInCar * |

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
| `0x880170` | — | — | INDIRECTION | No | Yes |
| `0x8f0048` | — | — | DATA | No | Yes |
| `0x9346a0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDieInCar`

```mermaid
classDiagram
    class CTaskComplexDieInCar {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        CTaskTimer m_pauseTimer
        CTaskComplexDieInCar()
        CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        PreparePedVehicleForPedDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934668`
