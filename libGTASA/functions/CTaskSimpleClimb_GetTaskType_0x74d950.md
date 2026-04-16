# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleClimb::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d950` |
| **Signature** | `int GetTaskType(CTaskSimpleClimb * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x74d950` .. `0x74d957` |

## Function Metadata

**Comment:**

TaskJumpFall.h:700
DWARF DIE: 1005ac6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleClimb * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74d950
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: int GetTaskType(CTaskSimpleClimb * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 */

/* TaskJumpFall.h:700
   DWARF DIE: 1005ac6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleClimb * this) */

int __thiscall CTaskSimpleClimb::GetTaskType(CTaskSimpleClimb *this)

{
  return 0xfe;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d954` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x74d954` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfe, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleClimb * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74d950 | — |
| stmt_0 | StmtNode | return | 0x74d954 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x74d954 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xfe, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74d954 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x74d954 | (register, 0x4000, 4) = copy((const, 0xfe, 4)) | (register, 0x4000, 4) | (const, 0xfe, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74d950\n0x74d954"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d950 | 0x74d954 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74d950\n0x74d957"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74d950 | 0x74d957 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleClimb * |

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
| `0x883870` | — | — | INDIRECTION | No | Yes |
| `0x8fe1c0` | — | — | DATA | No | Yes |
| `0x93a680` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
