# Function: `GetWanderType`

> **Qualified Name:** `CTaskComplexWanderStandard::GetWanderType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e5f4` |
| **Signature** | `int GetWanderType(CTaskComplexWanderStandard * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexWanderStandard` |
| **Class** | `CTaskComplexWanderStandard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x73e5f4` .. `0x73e5fb` |

## Function Metadata

**Comment:**

TaskGoTo.h:1152
DWARF DIE: fcf1f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetWanderType(CTaskComplexWanderStandard * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e5f4
 * Qualified namespace: CTaskComplexWanderStandard
 * Class / struct (namespace): CTaskComplexWanderStandard
 * Signature: int GetWanderType(CTaskComplexWanderStandard * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWanderStandard * | CTaskComplexWanderStandard
 */

/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* TaskGoTo.h:1152
   DWARF DIE: fcf1f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetWanderType(CTaskComplexWanderStandard * this) */

int __thiscall CTaskComplexWanderStandard::GetWanderType(CTaskComplexWanderStandard *this)

{
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e5f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x73e5f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexWanderStandard * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e5f4 | — |
| stmt_0 | StmtNode | return | 0x73e5f8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x73e5f8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e5f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x73e5f8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e5f4\n0x73e5f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e5f4 | 0x73e5f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e5f4\n0x73e5fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73e5f4 | 0x73e5fb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderStandard * |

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
| `0x882ee8` | — | — | INDIRECTION | No | Yes |
| `0x8fb9b0` | — | — | DATA | No | Yes |
| `0x939958` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWanderStandard`

```mermaid
classDiagram
    class CTaskComplexWanderStandard {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int m_iMinNextScanTime
        undefined ?
        undefined ?
        SetNextScanTime()
        virtual ScanForStuff()
        LookForGangMembers()
        LookForChatPartners()
        LookForSexyCars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9398e0`
