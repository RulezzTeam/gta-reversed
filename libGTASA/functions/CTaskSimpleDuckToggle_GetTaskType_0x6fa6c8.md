# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleDuckToggle::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa6c8` |
| **Signature** | `int GetTaskType(CTaskSimpleDuckToggle * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleDuckToggle` |
| **Class** | `CTaskSimpleDuckToggle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fa6c8` .. `0x6fa6cf` |

## Function Metadata

**Comment:**

TaskBasic.h:286
DWARF DIE: ee7680
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleDuckToggle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa6c8
 * Qualified namespace: CTaskSimpleDuckToggle
 * Class / struct (namespace): CTaskSimpleDuckToggle
 * Signature: int GetTaskType(CTaskSimpleDuckToggle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleDuckToggle * | CTaskSimpleDuckToggle
 */

/* TaskBasic.h:286
   DWARF DIE: ee7680
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleDuckToggle * this) */

int __thiscall CTaskSimpleDuckToggle::GetTaskType(CTaskSimpleDuckToggle *this)

{
  return 0x51a;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa6cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fa6cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x51a, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleDuckToggle * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa6c8 | — |
| stmt_0 | StmtNode | return | 0x6fa6cc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fa6cc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x51a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa6cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fa6cc | (register, 0x4000, 4) = copy((const, 0x51a, 4)) | (register, 0x4000, 4) | (const, 0x51a, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa6c8\n0x6fa6cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa6c8 | 0x6fa6cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa6c8\n0x6fa6cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fa6c8 | 0x6fa6cf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuckToggle * |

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
| `0x880128` | — | — | INDIRECTION | No | Yes |
| `0x8eff28` | — | — | DATA | No | Yes |
| `0x934568` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDuckToggle`

```mermaid
classDiagram
    class CTaskSimpleDuckToggle {
        CTaskSimple super_CTaskSimple
        int m_nToggleType
        CTaskSimpleDuckToggle()
        CTaskSimpleDuckToggle()
        virtual ~CTaskSimpleDuckToggle()
        virtual ~CTaskSimpleDuckToggle()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934530`
