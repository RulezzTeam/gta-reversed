# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleDrownInCar::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fac84` |
| **Signature** | `int GetTaskType(CTaskSimpleDrownInCar * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleDrownInCar` |
| **Class** | `CTaskSimpleDrownInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fac84` .. `0x6fac8b` |

## Function Metadata

**Comment:**

TaskBasic.h:656
DWARF DIE: ee7d59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleDrownInCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fac84
 * Qualified namespace: CTaskSimpleDrownInCar
 * Class / struct (namespace): CTaskSimpleDrownInCar
 * Signature: int GetTaskType(CTaskSimpleDrownInCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleDrownInCar * | CTaskSimpleDrownInCar
 */

/* TaskBasic.h:656
   DWARF DIE: ee7d59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleDrownInCar * this) */

int __thiscall CTaskSimpleDrownInCar::GetTaskType(CTaskSimpleDrownInCar *this)

{
  return 0xd8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fac88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fac88` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd8, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleDrownInCar * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fac84 | — |
| stmt_0 | StmtNode | return | 0x6fac88 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fac88 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xd8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fac88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fac88 | (register, 0x4000, 4) = copy((const, 0xd8, 4)) | (register, 0x4000, 4) | (const, 0xd8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fac84\n0x6fac88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fac84 | 0x6fac88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fac84\n0x6fac8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fac84 | 0x6fac8b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDrownInCar * |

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
| `0x8801a8` | — | — | INDIRECTION | No | Yes |
| `0x8f0118` | — | — | DATA | No | Yes |
| `0x934780` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDrownInCar`

```mermaid
classDiagram
    class CTaskSimpleDrownInCar {
        CTaskSimple super_CTaskSimple
        CTaskSimpleDrownInCar()
        CTaskSimpleDrownInCar()
        virtual ~CTaskSimpleDrownInCar()
        virtual ~CTaskSimpleDrownInCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934748`
