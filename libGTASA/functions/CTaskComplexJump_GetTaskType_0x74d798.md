# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexJump::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d798` |
| **Signature** | `int GetTaskType(CTaskComplexJump * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexJump` |
| **Class** | `CTaskComplexJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x74d798` .. `0x74d79f` |

## Function Metadata

**Comment:**

TaskJumpFall.h:615
DWARF DIE: 10059e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexJump * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74d798
 * Qualified namespace: CTaskComplexJump
 * Class / struct (namespace): CTaskComplexJump
 * Signature: int GetTaskType(CTaskComplexJump * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexJump * | CTaskComplexJump
 */

/* TaskJumpFall.h:615
   DWARF DIE: 10059e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexJump * this) */

int __thiscall CTaskComplexJump::GetTaskType(CTaskComplexJump *this)

{
  return 0xd3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d79c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x74d79c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd3, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexJump * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74d798 | — |
| stmt_0 | StmtNode | return | 0x74d79c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x74d79c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xd3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74d79c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x74d79c | (register, 0x4000, 4) = copy((const, 0xd3, 4)) | (register, 0x4000, 4) | (const, 0xd3, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74d798\n0x74d79c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d798 | 0x74d79c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74d798\n0x74d79f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74d798 | 0x74d79f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexJump * |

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
| `0x883858` | — | — | INDIRECTION | No | Yes |
| `0x8fe150` | — | — | DATA | No | Yes |
| `0x93a608` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexJump`

```mermaid
classDiagram
    class CTaskComplexJump {
        CTaskComplex super_CTaskComplex
        int32 m_nForceClimb
        bool m_bUsePlayerLaunchForce
        ~CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        virtual ~CTaskComplexJump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a5d0`
