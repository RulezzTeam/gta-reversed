# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexEnterAnyCarAsDriver::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70c83c` |
| **Signature** | `int GetTaskType(CTaskComplexEnterAnyCarAsDriver * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexEnterAnyCarAsDriver` |
| **Class** | `CTaskComplexEnterAnyCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x70c83c` .. `0x70c843` |

## Function Metadata

**Comment:**

TaskCar.h:1835
DWARF DIE: f0d2b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexEnterAnyCarAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70c83c
 * Qualified namespace: CTaskComplexEnterAnyCarAsDriver
 * Class / struct (namespace): CTaskComplexEnterAnyCarAsDriver
 * Signature: int GetTaskType(CTaskComplexEnterAnyCarAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexEnterAnyCarAsDriver * | CTaskComplexEnterAnyCarAsDriver
 */

/* TaskCar.h:1835
   DWARF DIE: f0d2b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexEnterAnyCarAsDriver * this) */

int __thiscall CTaskComplexEnterAnyCarAsDriver::GetTaskType(CTaskComplexEnterAnyCarAsDriver *this)

{
  return 0x2cd;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70c840` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x70c840` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2cd, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexEnterAnyCarAsDriver * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70c83c | — |
| stmt_0 | StmtNode | return | 0x70c840 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x70c840 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2cd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70c840 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x70c840 | (register, 0x4000, 4) = copy((const, 0x2cd, 4)) | (register, 0x4000, 4) | (const, 0x2cd, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70c83c\n0x70c840"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70c83c | 0x70c840 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70c83c\n0x70c843"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70c83c | 0x70c843 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterAnyCarAsDriver * |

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
| `0x880e08` | — | — | INDIRECTION | No | Yes |
| `0x8f3270` | — | — | DATA | No | Yes |
| `0x936968` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEnterAnyCarAsDriver`

```mermaid
classDiagram
    class CTaskComplexEnterAnyCarAsDriver {
        CTaskComplex super_CTaskComplex
        CTaskComplexEnterAnyCarAsDriver()
        CTaskComplexEnterAnyCarAsDriver()
        virtual ~CTaskComplexEnterAnyCarAsDriver()
        virtual ~CTaskComplexEnterAnyCarAsDriver()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936930`
