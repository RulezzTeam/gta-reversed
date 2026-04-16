# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexStuckInAir::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74de90` |
| **Signature** | `int GetTaskType(CTaskComplexStuckInAir * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexStuckInAir` |
| **Class** | `CTaskComplexStuckInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x74de90` .. `0x74de97` |

## Function Metadata

**Comment:**

TaskJumpFall.h:902
DWARF DIE: 10060ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexStuckInAir * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74de90
 * Qualified namespace: CTaskComplexStuckInAir
 * Class / struct (namespace): CTaskComplexStuckInAir
 * Signature: int GetTaskType(CTaskComplexStuckInAir * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexStuckInAir * | CTaskComplexStuckInAir
 */

/* TaskJumpFall.h:902
   DWARF DIE: 10060ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexStuckInAir * this) */

int __thiscall CTaskComplexStuckInAir::GetTaskType(CTaskComplexStuckInAir *this)

{
  return 0x203;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74de94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x74de94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x203, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexStuckInAir * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74de90 | — |
| stmt_0 | StmtNode | return | 0x74de94 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x74de94 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x203, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74de94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x74de94 | (register, 0x4000, 4) = copy((const, 0x203, 4)) | (register, 0x4000, 4) | (const, 0x203, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74de90\n0x74de94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74de90 | 0x74de94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74de90\n0x74de97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74de90 | 0x74de97 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexStuckInAir * |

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
| `0x8838a0` | — | — | INDIRECTION | No | Yes |
| `0x8fe288` | — | — | DATA | No | Yes |
| `0x93a750` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexStuckInAir`

```mermaid
classDiagram
    class CTaskComplexStuckInAir {
        CTaskComplex super_CTaskComplex
        CTaskComplexStuckInAir()
        CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a718`
