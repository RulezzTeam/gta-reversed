# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleTogglePedThreatScanner::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9dfc` |
| **Signature** | `int GetTaskType(CTaskSimpleTogglePedThreatScanner * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleTogglePedThreatScanner` |
| **Class** | `CTaskSimpleTogglePedThreatScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6f9dfc` .. `0x6f9e03` |

## Function Metadata

**Comment:**

TaskBasic.h:2557
DWARF DIE: ee6b66
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleTogglePedThreatScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9dfc
 * Qualified namespace: CTaskSimpleTogglePedThreatScanner
 * Class / struct (namespace): CTaskSimpleTogglePedThreatScanner
 * Signature: int GetTaskType(CTaskSimpleTogglePedThreatScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleTogglePedThreatScanner * | CTaskSimpleTogglePedThreatScanner
 */

/* TaskBasic.h:2557
   DWARF DIE: ee6b66
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleTogglePedThreatScanner * this) */

int __thiscall
CTaskSimpleTogglePedThreatScanner::GetTaskType(CTaskSimpleTogglePedThreatScanner *this)

{
  return 0x515;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9e00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6f9e00` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x515, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleTogglePedThreatScanner * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9dfc | — |
| stmt_0 | StmtNode | return | 0x6f9e00 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9e00 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x515, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9e00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6f9e00 | (register, 0x4000, 4) = copy((const, 0x515, 4)) | (register, 0x4000, 4) | (const, 0x515, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9dfc\n0x6f9e00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9dfc | 0x6f9e00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9dfc\n0x6f9e03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9dfc | 0x6f9e03 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTogglePedThreatScanner * |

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
| `0x880038` | — | — | INDIRECTION | No | Yes |
| `0x8efb80` | — | — | DATA | No | Yes |
| `0x935b90` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleTogglePedThreatScanner`

```mermaid
classDiagram
    class CTaskSimpleTogglePedThreatScanner {
        CTaskSimple super_CTaskSimple
        bool m_bActivatedEverywhere
        bool m_bActivatedInVehicle
        bool m_bActivatedDuringScriptCommands
        ProcessPed()
        CreateTask()
        CreateTask()
        virtual ProcessPed()
        virtual ~CTaskSimpleTogglePedThreatScanner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935b58`
