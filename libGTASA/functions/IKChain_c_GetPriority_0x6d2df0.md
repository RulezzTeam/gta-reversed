# Function: `GetPriority`

> **Qualified Name:** `IKChain_c::GetPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2df0` |
| **Signature** | `int32 GetPriority(IKChain_c * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6d2df0` .. `0x6d2df7` |

## Function Metadata

**Comment:**

IKChain.cpp:440
DWARF DIE: e52bb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetPriority(IKChain_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2df0
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: int32 GetPriority(IKChain_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: IKChain_c * | IKChain_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:440
   DWARF DIE: e52bb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetPriority(IKChain_c * this) */

int32 __thiscall IKChain_c::GetPriority(IKChain_c *this)

{
  return (int32)this->m_priority;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2df0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6d2df0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d2df4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x6d2df4` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChain_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2df0 | — |
| stmt_0 | StmtNode | load | 0x6d2df0 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2df0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6d2df4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2df4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (unique, 0x4ab00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2df0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6d2df0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 2 | 0x6d2df4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x6d2df4 | (register, 0x4000, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4000, 4) | (unique, 0x4ab00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2df0\n0x6d2df4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2df0 | 0x6d2df4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2df0\n0x6d2df7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2df0 | 0x6d2df7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e6c8` | — | — | INDIRECTION | No | Yes |
| `0x8e9388` | — | — | DATA | No | Yes |

## Class Context: `IKChain_c`

```mermaid
classDiagram
    class IKChain_c {
        ListItem_c super_ListItem_c
        CPed * m_pPed
        int32 m_numBoneNodes
        BoneNode_c * * m_ppBoneNodes
        RwMatrix * m_pPivotWldMat
        SetBlend()
        UpdateTarget()
        ClampLimits()
        UpdateEntity()
        UpdateOffset()
    }
    note "No inheritance relations found"
```

