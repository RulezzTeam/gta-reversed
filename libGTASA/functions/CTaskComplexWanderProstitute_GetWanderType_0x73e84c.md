# Function: `GetWanderType`

> **Qualified Name:** `CTaskComplexWanderProstitute::GetWanderType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e84c` |
| **Signature** | `int GetWanderType(CTaskComplexWanderProstitute * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexWanderProstitute` |
| **Class** | `CTaskComplexWanderProstitute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x73e84c` .. `0x73e853` |

## Function Metadata

**Comment:**

TaskGoTo.h:1323
DWARF DIE: fcf6a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetWanderType(CTaskComplexWanderProstitute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e84c
 * Qualified namespace: CTaskComplexWanderProstitute
 * Class / struct (namespace): CTaskComplexWanderProstitute
 * Signature: int GetWanderType(CTaskComplexWanderProstitute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWanderProstitute * | CTaskComplexWanderProstitute
 */

/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CTaskComplexWanderProstitute": ignoring overlapping field
   "m_iTimeToNextScanForPunters" */
/* TaskGoTo.h:1323
   DWARF DIE: fcf6a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetWanderType(CTaskComplexWanderProstitute * this) */

int __thiscall CTaskComplexWanderProstitute::GetWanderType(CTaskComplexWanderProstitute *this)

{
  return 7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x73e850` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexWanderProstitute * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e84c | — |
| stmt_0 | StmtNode | return | 0x73e850 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x73e850 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x7, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e850 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x73e850 | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e84c\n0x73e850"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e84c | 0x73e850 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e84c\n0x73e853"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73e84c | 0x73e853 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderProstitute * |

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
| `0x882f28` | — | — | INDIRECTION | No | Yes |
| `0x8fbab0` | — | — | DATA | No | Yes |
| `0x939510` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWanderProstitute`

```mermaid
classDiagram
    class CTaskComplexWanderProstitute {
        CTaskComplexWanderStandard super_CTaskComplexWanderStandard
        uint32 m_iTimeToNextScanForPunters
        CTaskComplexWanderProstitute()
        virtual CreateFirstSubTask()
        virtual ScanForStuff()
        virtual ~CTaskComplexWanderProstitute()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939498`
