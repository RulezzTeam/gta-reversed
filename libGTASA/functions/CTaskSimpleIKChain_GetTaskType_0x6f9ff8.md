# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleIKChain::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9ff8` |
| **Signature** | `int GetTaskType(CTaskSimpleIKChain * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleIKChain` |
| **Class** | `CTaskSimpleIKChain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6f9ff8` .. `0x6f9fff` |

## Function Metadata

**Comment:**

TaskBasic.h:2648
DWARF DIE: ee6e27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleIKChain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9ff8
 * Qualified namespace: CTaskSimpleIKChain
 * Class / struct (namespace): CTaskSimpleIKChain
 * Signature: int GetTaskType(CTaskSimpleIKChain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:2648
   DWARF DIE: ee6e27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleIKChain * this) */

int __thiscall CTaskSimpleIKChain::GetTaskType(CTaskSimpleIKChain *this)

{
  return 0x108;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6f9ffc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x108, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleIKChain * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9ff8 | — |
| stmt_0 | StmtNode | return | 0x6f9ffc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9ffc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x108, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9ffc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6f9ffc | (register, 0x4000, 4) = copy((const, 0x108, 4)) | (register, 0x4000, 4) | (const, 0x108, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9ff8\n0x6f9ffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9ff8 | 0x6f9ffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9ff8\n0x6f9fff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9ff8 | 0x6f9fff | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKChain * |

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
| `0x880078` | — | — | INDIRECTION | No | Yes |
| `0x8efc68` | — | — | DATA | No | Yes |
| `0x935558` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleIKChain`

```mermaid
classDiagram
    class CTaskSimpleIKChain {
        CTaskSimple super_CTaskSimple
        int32 m_time
        int32 m_blendTime
        IKChain_c * m_pIKChain
        int16 m_slotID
        BlendOut()
        GetIKChain()
        BlendOut()
        CTaskSimpleIKChain()
        virtual ~CTaskSimpleIKChain()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935520`
