# Function: `GetWanderType`

> **Qualified Name:** `CTaskComplexWanderCriminal::GetWanderType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e790` |
| **Signature** | `int GetWanderType(CTaskComplexWanderCriminal * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexWanderCriminal` |
| **Class** | `CTaskComplexWanderCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x73e790` .. `0x73e797` |

## Function Metadata

**Comment:**

TaskGoTo.h:1261
DWARF DIE: fcf529
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetWanderType(CTaskComplexWanderCriminal * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e790
 * Qualified namespace: CTaskComplexWanderCriminal
 * Class / struct (namespace): CTaskComplexWanderCriminal
 * Signature: int GetWanderType(CTaskComplexWanderCriminal * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWanderCriminal * | CTaskComplexWanderCriminal
 */

/* WARNING: Struct "CTaskComplexWanderCriminal": ignoring overlapping field "m_timer" */
/* TaskGoTo.h:1261
   DWARF DIE: fcf529
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetWanderType(CTaskComplexWanderCriminal * this) */

int __thiscall CTaskComplexWanderCriminal::GetWanderType(CTaskComplexWanderCriminal *this)

{
  return 3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e794` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x73e794` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexWanderCriminal * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e790 | — |
| stmt_0 | StmtNode | return | 0x73e794 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x73e794 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e794 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x73e794 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e790\n0x73e794"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e790 | 0x73e794 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e790\n0x73e797"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73e790 | 0x73e797 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderCriminal * |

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
| `0x882f10` | — | — | INDIRECTION | No | Yes |
| `0x8fba50` | — | — | DATA | No | Yes |
| `0x939a88` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWanderCriminal`

```mermaid
classDiagram
    class CTaskComplexWanderCriminal {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int m_iMinNextStealCarScanTime
        undefined ?
        undefined ?
        virtual ScanForStuff()
        LookForCarsToSteal()
        virtual ~CTaskComplexWanderCriminal()
        virtual Clone()
        virtual GetWanderType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939a10`
