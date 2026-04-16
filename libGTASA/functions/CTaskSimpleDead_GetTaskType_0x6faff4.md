# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleDead::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6faff4` |
| **Signature** | `int GetTaskType(CTaskSimpleDead * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleDead` |
| **Class** | `CTaskSimpleDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6faff4` .. `0x6faffb` |

## Function Metadata

**Comment:**

TaskBasic.h:801
DWARF DIE: ee808e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleDead * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6faff4
 * Qualified namespace: CTaskSimpleDead
 * Class / struct (namespace): CTaskSimpleDead
 * Signature: int GetTaskType(CTaskSimpleDead * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleDead * | CTaskSimpleDead
 */

/* TaskBasic.h:801
   DWARF DIE: ee808e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleDead * this) */

int __thiscall CTaskSimpleDead::GetTaskType(CTaskSimpleDead *this)

{
  return 0xda;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6faff8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6faff8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xda, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleDead * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6faff4 | — |
| stmt_0 | StmtNode | return | 0x6faff8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6faff8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xda, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6faff8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6faff8 | (register, 0x4000, 4) = copy((const, 0xda, 4)) | (register, 0x4000, 4) | (const, 0xda, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6faff4\n0x6faff8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6faff4 | 0x6faff8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6faff4\n0x6faffb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6faff4 | 0x6faffb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDead * |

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
| `0x8801e0` | — | — | INDIRECTION | No | Yes |
| `0x8f01f0` | — | — | DATA | No | Yes |
| `0x934860` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDead`

```mermaid
classDiagram
    class CTaskSimpleDead {
        CTaskSimple super_CTaskSimple
        int m_iTimeOfDeath
        uint8:1 m_bFirstTime
        uint8:1 m_bHasDrowned
        uint8:1 m_bBloodPuddleCreated
        CTaskSimpleDead()
        CreateTask()
        CreateTask()
        CTaskSimpleDead()
        virtual ~CTaskSimpleDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934828`
