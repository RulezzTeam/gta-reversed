# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexClimb::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fde04` |
| **Signature** | `int GetTaskType(CTaskComplexClimb * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexClimb` |
| **Class** | `CTaskComplexClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4fde04` .. `0x4fde0b` |

## Function Metadata

**Comment:**

TaskJumpFall.h:660
DWARF DIE: 62788f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexClimb * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4fde04
 * Qualified namespace: CTaskComplexClimb
 * Class / struct (namespace): CTaskComplexClimb
 * Signature: int GetTaskType(CTaskComplexClimb * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexClimb * | CTaskComplexClimb
 */

/* TaskJumpFall.h:660
   DWARF DIE: 62788f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexClimb * this) */

int __thiscall CTaskComplexClimb::GetTaskType(CTaskComplexClimb *this)

{
  return 0x10b;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fde08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x4fde08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10b, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexClimb * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4fde04 | — |
| stmt_0 | StmtNode | return | 0x4fde08 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4fde08 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x10b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4fde08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x4fde08 | (register, 0x4000, 4) = copy((const, 0x10b, 4)) | (register, 0x4000, 4) | (const, 0x10b, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4fde04\n0x4fde08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fde04 | 0x4fde08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4fde04\n0x4fde0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4fde04 | 0x4fde0b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexClimb * |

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
| `0x872bb8` | — | — | INDIRECTION | No | Yes |
| `0x8b9170` | — | — | DATA | No | Yes |
| `0x92bd78` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexClimb`

```mermaid
classDiagram
    class CTaskComplexClimb {
        CTaskComplexJump super_CTaskComplexJump
        virtual ~CTaskComplexClimb()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92bd40`
