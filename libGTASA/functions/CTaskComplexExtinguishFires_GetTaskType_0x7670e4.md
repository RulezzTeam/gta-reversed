# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexExtinguishFires::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7670e4` |
| **Signature** | `int GetTaskType(CTaskComplexExtinguishFires * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexExtinguishFires` |
| **Class** | `CTaskComplexExtinguishFires` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7670e4` .. `0x7670eb` |

## Function Metadata

**Comment:**

TaskThreatResponse.h:166
DWARF DIE: 108dd3b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexExtinguishFires * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7670e4
 * Qualified namespace: CTaskComplexExtinguishFires
 * Class / struct (namespace): CTaskComplexExtinguishFires
 * Signature: int GetTaskType(CTaskComplexExtinguishFires * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexExtinguishFires * | CTaskComplexExtinguishFires
 */

/* TaskThreatResponse.h:166
   DWARF DIE: 108dd3b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexExtinguishFires * this) */

int __thiscall CTaskComplexExtinguishFires::GetTaskType(CTaskComplexExtinguishFires *this)

{
  return 0x25c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7670e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x7670e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x25c, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexExtinguishFires * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7670e4 | — |
| stmt_0 | StmtNode | return | 0x7670e8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7670e8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x25c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7670e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x7670e8 | (register, 0x4000, 4) = copy((const, 0x25c, 4)) | (register, 0x4000, 4) | (const, 0x25c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7670e4\n0x7670e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7670e4 | 0x7670e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7670e4\n0x7670eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7670e4 | 0x7670eb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexExtinguishFires * |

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
| `0x884480` | — | — | INDIRECTION | No | Yes |
| `0x901500` | — | — | DATA | No | Yes |
| `0x93b878` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexExtinguishFires`

```mermaid
classDiagram
    class CTaskComplexExtinguishFires {
        CTaskComplex super_CTaskComplex
        CFire * m_pFire
        CTaskComplexExtinguishFires()
        CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b840`
