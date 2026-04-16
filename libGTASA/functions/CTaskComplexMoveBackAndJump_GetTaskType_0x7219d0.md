# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexMoveBackAndJump::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7219d0` |
| **Signature** | `int GetTaskType(CTaskComplexMoveBackAndJump * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexMoveBackAndJump` |
| **Class** | `CTaskComplexMoveBackAndJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7219d0` .. `0x7219d7` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:751
DWARF DIE: f5c19f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexMoveBackAndJump * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7219d0
 * Qualified namespace: CTaskComplexMoveBackAndJump
 * Class / struct (namespace): CTaskComplexMoveBackAndJump
 * Signature: int GetTaskType(CTaskComplexMoveBackAndJump * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexMoveBackAndJump * | CTaskComplexMoveBackAndJump
 */

/* TaskCollisionResponse.h:751
   DWARF DIE: f5c19f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexMoveBackAndJump * this) */

int __thiscall CTaskComplexMoveBackAndJump::GetTaskType(CTaskComplexMoveBackAndJump *this)

{
  return 0x1ff;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7219d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x7219d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1ff, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexMoveBackAndJump * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7219d0 | — |
| stmt_0 | StmtNode | return | 0x7219d4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7219d4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1ff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7219d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x7219d4 | (register, 0x4000, 4) = copy((const, 0x1ff, 4)) | (register, 0x4000, 4) | (const, 0x1ff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7219d0\n0x7219d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7219d0 | 0x7219d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7219d0\n0x7219d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7219d0 | 0x7219d7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexMoveBackAndJump * |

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
| `0x881da8` | — | — | INDIRECTION | No | Yes |
| `0x8f7248` | — | — | DATA | No | Yes |
| `0x937e08` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexMoveBackAndJump`

```mermaid
classDiagram
    class CTaskComplexMoveBackAndJump {
        CTaskComplex super_CTaskComplex
        CTaskComplexMoveBackAndJump()
        CTaskComplexMoveBackAndJump()
        virtual ~CTaskComplexMoveBackAndJump()
        virtual ~CTaskComplexMoveBackAndJump()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937dd0`
