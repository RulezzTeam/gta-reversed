# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleAffectSecondaryBehaviour::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761c00` |
| **Signature** | `int GetTaskType(CTaskSimpleAffectSecondaryBehaviour * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleAffectSecondaryBehaviour` |
| **Class** | `CTaskSimpleAffectSecondaryBehaviour` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x761c00` .. `0x761c07` |

## Function Metadata

**Comment:**

TaskSecondary.h:322
DWARF DIE: 106b0da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleAffectSecondaryBehaviour * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761c00
 * Qualified namespace: CTaskSimpleAffectSecondaryBehaviour
 * Class / struct (namespace): CTaskSimpleAffectSecondaryBehaviour
 * Signature: int GetTaskType(CTaskSimpleAffectSecondaryBehaviour * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleAffectSecondaryBehaviour * | CTaskSimpleAffectSecondaryBehaviour
 */

/* TaskSecondary.h:322
   DWARF DIE: 106b0da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleAffectSecondaryBehaviour * this) */

int __thiscall
CTaskSimpleAffectSecondaryBehaviour::GetTaskType(CTaskSimpleAffectSecondaryBehaviour *this)

{
  return 0x132;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761c04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x761c04` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x132, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleAffectSecondaryBehaviour * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761c00 | — |
| stmt_0 | StmtNode | return | 0x761c04 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x761c04 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x132, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761c04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x761c04 | (register, 0x4000, 4) = copy((const, 0x132, 4)) | (register, 0x4000, 4) | (const, 0x132, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x761c00\n0x761c04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761c00 | 0x761c04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x761c00\n0x761c07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761c00 | 0x761c07 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleAffectSecondaryBehaviour * |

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
| `0x884110` | — | — | INDIRECTION | No | Yes |
| `0x900678` | — | — | DATA | No | Yes |
| `0x93b138` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleAffectSecondaryBehaviour`

```mermaid
classDiagram
    class CTaskSimpleAffectSecondaryBehaviour {
        CTaskSimple super_CTaskSimple
        bool m_bAdd
        int m_iType
        CTask * m_pTask
        CTaskSimpleAffectSecondaryBehaviour()
        CTaskSimpleAffectSecondaryBehaviour()
        virtual ~CTaskSimpleAffectSecondaryBehaviour()
        virtual ~CTaskSimpleAffectSecondaryBehaviour()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b100`
