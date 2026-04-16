# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleJetPack::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74dc30` |
| **Signature** | `int GetTaskType(CTaskSimpleJetPack * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x74dc30` .. `0x74dc37` |

## Function Metadata

**Comment:**

TaskJumpFall.h:793
DWARF DIE: 1005e89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleJetPack * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74dc30
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: int GetTaskType(CTaskSimpleJetPack * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 */

/* TaskJumpFall.h:793
   DWARF DIE: 1005e89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleJetPack * this) */

int __thiscall CTaskSimpleJetPack::GetTaskType(CTaskSimpleJetPack *this)

{
  return 0x517;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74dc34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x74dc34` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x517, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleJetPack * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74dc30 | — |
| stmt_0 | StmtNode | return | 0x74dc34 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x74dc34 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x517, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74dc34 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x74dc34 | (register, 0x4000, 4) = copy((const, 0x517, 4)) | (register, 0x4000, 4) | (const, 0x517, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74dc30\n0x74dc34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74dc30 | 0x74dc34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74dc30\n0x74dc37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74dc30 | 0x74dc37 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleJetPack * |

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
| `0x883888` | — | — | INDIRECTION | No | Yes |
| `0x8fe228` | — | — | DATA | No | Yes |
| `0x93a6e8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
