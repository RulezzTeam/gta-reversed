# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexGoToPointShooting::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7406e0` |
| **Signature** | `int GetTaskType(CTaskComplexGoToPointShooting * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexGoToPointShooting` |
| **Class** | `CTaskComplexGoToPointShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7406e0` .. `0x7406e7` |

## Function Metadata

**Comment:**

TaskGoTo.h:350
DWARF DIE: fd1c01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexGoToPointShooting * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7406e0
 * Qualified namespace: CTaskComplexGoToPointShooting
 * Class / struct (namespace): CTaskComplexGoToPointShooting
 * Signature: int GetTaskType(CTaskComplexGoToPointShooting * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexGoToPointShooting * | CTaskComplexGoToPointShooting
 */

/* TaskGoTo.h:350
   DWARF DIE: fd1c01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexGoToPointShooting * this) */

int __thiscall CTaskComplexGoToPointShooting::GetTaskType(CTaskComplexGoToPointShooting *this)

{
  return 0x385;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7406e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x7406e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x385, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexGoToPointShooting * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7406e0 | — |
| stmt_0 | StmtNode | return | 0x7406e4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7406e4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x385, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7406e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x7406e4 | (register, 0x4000, 4) = copy((const, 0x385, 4)) | (register, 0x4000, 4) | (const, 0x385, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7406e0\n0x7406e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7406e0 | 0x7406e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7406e0\n0x7406e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7406e0 | 0x7406e7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointShooting * |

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
| `0x8830b8` | — | — | INDIRECTION | No | Yes |
| `0x8fc138` | — | — | DATA | No | Yes |
| `0x939bd0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToPointShooting`

```mermaid
classDiagram
    class CTaskComplexGoToPointShooting {
        CTaskComplexGoToPointAiming super_CTaskComplexGoToPointAiming
        CreateTask()
        CTaskComplexGoToPointShooting()
        CreateTask()
        CTaskComplexGoToPointShooting()
        virtual ~CTaskComplexGoToPointShooting()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939b98`
