# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexOnFire::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc83c` |
| **Signature** | `int GetTaskType(CTaskComplexOnFire * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexOnFire` |
| **Class** | `CTaskComplexOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fc83c` .. `0x6fc843` |

## Function Metadata

**Comment:**

TaskBasic.h:2471
DWARF DIE: ee9921
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexOnFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fc83c
 * Qualified namespace: CTaskComplexOnFire
 * Class / struct (namespace): CTaskComplexOnFire
 * Signature: int GetTaskType(CTaskComplexOnFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexOnFire * | CTaskComplexOnFire
 */

/* TaskBasic.h:2471
   DWARF DIE: ee9921
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexOnFire * this) */

int __thiscall CTaskComplexOnFire::GetTaskType(CTaskComplexOnFire *this)

{
  return 0xfa;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc840` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fc840` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfa, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexOnFire * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fc83c | — |
| stmt_0 | StmtNode | return | 0x6fc840 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fc840 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xfa, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fc840 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fc840 | (register, 0x4000, 4) = copy((const, 0xfa, 4)) | (register, 0x4000, 4) | (const, 0xfa, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc83c\n0x6fc840"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc83c | 0x6fc840 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc83c\n0x6fc843"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fc83c | 0x6fc843 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexOnFire * |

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
| `0x880440` | — | — | INDIRECTION | No | Yes |
| `0x8f0ac0` | — | — | DATA | No | Yes |
| `0x935410` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexOnFire`

```mermaid
classDiagram
    class CTaskComplexOnFire {
        CTaskComplex super_CTaskComplex
        CTaskComplexOnFire()
        CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9353d8`
