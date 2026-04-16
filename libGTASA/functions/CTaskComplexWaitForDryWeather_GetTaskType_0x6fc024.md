# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexWaitForDryWeather::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc024` |
| **Signature** | `int GetTaskType(CTaskComplexWaitForDryWeather * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexWaitForDryWeather` |
| **Class** | `CTaskComplexWaitForDryWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fc024` .. `0x6fc02b` |

## Function Metadata

**Comment:**

TaskBasic.h:1916
DWARF DIE: ee9110
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexWaitForDryWeather * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fc024
 * Qualified namespace: CTaskComplexWaitForDryWeather
 * Class / struct (namespace): CTaskComplexWaitForDryWeather
 * Signature: int GetTaskType(CTaskComplexWaitForDryWeather * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWaitForDryWeather * | CTaskComplexWaitForDryWeather
 */

/* TaskBasic.h:1916
   DWARF DIE: ee9110
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexWaitForDryWeather * this) */

int __thiscall CTaskComplexWaitForDryWeather::GetTaskType(CTaskComplexWaitForDryWeather *this)

{
  return 0xec;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc028` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fc028` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xec, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexWaitForDryWeather * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fc024 | — |
| stmt_0 | StmtNode | return | 0x6fc028 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fc028 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xec, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fc028 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fc028 | (register, 0x4000, 4) = copy((const, 0xec, 4)) | (register, 0x4000, 4) | (const, 0xec, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc024\n0x6fc028"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc024 | 0x6fc028 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc024\n0x6fc02b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fc024 | 0x6fc02b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitForDryWeather * |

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
| `0x880368` | — | — | INDIRECTION | No | Yes |
| `0x8f07b8` | — | — | DATA | No | Yes |
| `0x934f80` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWaitForDryWeather`

```mermaid
classDiagram
    class CTaskComplexWaitForDryWeather {
        CTaskComplex super_CTaskComplex
        CTaskComplexWaitForDryWeather()
        CTaskComplexWaitForDryWeather()
        virtual ~CTaskComplexWaitForDryWeather()
        virtual ~CTaskComplexWaitForDryWeather()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934f48`
