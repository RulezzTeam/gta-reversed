# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimplePlayerOnFire::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc934` |
| **Signature** | `int GetTaskType(CTaskSimplePlayerOnFire * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimplePlayerOnFire` |
| **Class** | `CTaskSimplePlayerOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fc934` .. `0x6fc93b` |

## Function Metadata

**Comment:**

TaskBasic.h:2507
DWARF DIE: ee9a1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimplePlayerOnFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fc934
 * Qualified namespace: CTaskSimplePlayerOnFire
 * Class / struct (namespace): CTaskSimplePlayerOnFire
 * Signature: int GetTaskType(CTaskSimplePlayerOnFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimplePlayerOnFire * | CTaskSimplePlayerOnFire
 */

/* TaskBasic.h:2507
   DWARF DIE: ee9a1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimplePlayerOnFire * this) */

int __thiscall CTaskSimplePlayerOnFire::GetTaskType(CTaskSimplePlayerOnFire *this)

{
  return 0xff;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc938` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fc938` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimplePlayerOnFire * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fc934 | — |
| stmt_0 | StmtNode | return | 0x6fc938 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fc938 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fc938 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fc938 | (register, 0x4000, 4) = copy((const, 0xff, 4)) | (register, 0x4000, 4) | (const, 0xff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc934\n0x6fc938"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc934 | 0x6fc938 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc934\n0x6fc93b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fc934 | 0x6fc93b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayerOnFire * |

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
| `0x880458` | — | — | INDIRECTION | No | Yes |
| `0x8f0b18` | — | — | DATA | No | Yes |
| `0x935488` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimplePlayerOnFire`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFire {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        bool m_bAddedDamageEvent
        CTaskSimplePlayerOnFire()
        CTaskSimplePlayerOnFire()
        virtual ~CTaskSimplePlayerOnFire()
        virtual ~CTaskSimplePlayerOnFire()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935450`
