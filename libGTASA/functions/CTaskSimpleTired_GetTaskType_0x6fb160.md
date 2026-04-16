# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleTired::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fb160` |
| **Signature** | `int GetTaskType(CTaskSimpleTired * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleTired` |
| **Class** | `CTaskSimpleTired` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fb160` .. `0x6fb167` |

## Function Metadata

**Comment:**

TaskBasic.h:849
DWARF DIE: ee827f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleTired * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fb160
 * Qualified namespace: CTaskSimpleTired
 * Class / struct (namespace): CTaskSimpleTired
 * Signature: int GetTaskType(CTaskSimpleTired * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 */

/* TaskBasic.h:849
   DWARF DIE: ee827f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleTired * this) */

int __thiscall CTaskSimpleTired::GetTaskType(CTaskSimpleTired *this)

{
  return 0xdb;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fb164` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fb164` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xdb, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleTired * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fb160 | — |
| stmt_0 | StmtNode | return | 0x6fb164 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fb164 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xdb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fb164 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fb164 | (register, 0x4000, 4) = copy((const, 0xdb, 4)) | (register, 0x4000, 4) | (const, 0xdb, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb160\n0x6fb164"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fb160 | 0x6fb164 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb160\n0x6fb167"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fb160 | 0x6fb167 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTired * |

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
| `0x880200` | — | — | INDIRECTION | No | Yes |
| `0x8f0268` | — | — | DATA | No | Yes |
| `0x9348c8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleTired`

```mermaid
classDiagram
    class CTaskSimpleTired {
        CTaskSimple super_CTaskSimple
        int m_iDuration
        CTaskTimer m_timer
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleTired()
        CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934890`
