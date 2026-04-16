# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexDiveFromAttachedEntityAndGetUp::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72034c` |
| **Signature** | `int GetTaskType(CTaskComplexDiveFromAttachedEntityAndGetUp * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexDiveFromAttachedEntityAndGetUp` |
| **Class** | `CTaskComplexDiveFromAttachedEntityAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x72034c` .. `0x720353` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:843
DWARF DIE: f5ab01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexDiveFromAttachedEntityAndGetUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72034c
 * Qualified namespace: CTaskComplexDiveFromAttachedEntityAndGetUp
 * Class / struct (namespace): CTaskComplexDiveFromAttachedEntityAndGetUp
 * Signature: int GetTaskType(CTaskComplexDiveFromAttachedEntityAndGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexDiveFromAttachedEntityAndGetUp * | CTaskComplexDiveFromAttachedEntityAndGetUp
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:843
   DWARF DIE: f5ab01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexDiveFromAttachedEntityAndGetUp * this) */

int __thiscall
CTaskComplexDiveFromAttachedEntityAndGetUp::GetTaskType
          (CTaskComplexDiveFromAttachedEntityAndGetUp *this)

{
  return 0x201;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720350` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x720350` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x201, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexDiveFromAttachedEntityAndGetUp * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72034c | — |
| stmt_0 | StmtNode | return | 0x720350 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x720350 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x201, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x720350 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x720350 | (register, 0x4000, 4) = copy((const, 0x201, 4)) | (register, 0x4000, 4) | (const, 0x201, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72034c\n0x720350"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72034c | 0x720350 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72034c\n0x720353"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72034c | 0x720353 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDiveFromAttachedEntityAnd... |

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
| `0x881c78` | — | — | INDIRECTION | No | Yes |
| `0x8f6d80` | — | — | DATA | No | Yes |
| `0x937f70` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDiveFromAttachedEntityAndGetUp`

```mermaid
classDiagram
    class CTaskComplexDiveFromAttachedEntityAndGetUp {
        CTaskComplexEvasiveDiveAndGetUp super_CTaskComplexEvasiveDiveAndGetUp
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
        virtual ~CTaskComplexDiveFromAttachedEntityAndGetUp()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937f38`
