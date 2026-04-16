# Function: `UpdateTarget`

> **Qualified Name:** `IKChain_c::UpdateTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2e24` |
| **Signature** | `void UpdateTarget(IKChain_c * this, bool8 update)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6d2e24` .. `0x6d2e2b` |

## Function Metadata

**Comment:**

IKChain.cpp:575
DWARF DIE: e52c53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateTarget(IKChain_c * this, bool8 update)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2e24
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void UpdateTarget(IKChain_c * this, bool8 update)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: IKChain_c * | IKChain_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:575
   DWARF DIE: e52c53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateTarget(IKChain_c * this, bool8 update) */

void __thiscall IKChain_c::UpdateTarget(IKChain_c *this,bool8 update)

{
  this->m_updateTarget = update;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 1 | `0x6d2e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d2e28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| update | (register, 0x4008, 1) | ? | — | 2 | 2 | 0 |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| update | typedef bool8 uchar | 1 |
| this | IKChain_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2e24 | — |
| stmt_0 | StmtNode | store | 0x6d2e24 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2e24 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6d2e28 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2e24 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 1 | 0x6d2e24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 2 | 0x6d2e28 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2e24\n0x6d2e28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2e24 | 0x6d2e28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2e24\n0x6d2e2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2e24 | 0x6d2e2b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | update | typedef bool8 uchar |
| parameter | this | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTarget["UpdateTarget"]
    UpdateTarget_caller["UpdateTarget"]
    UpdateTarget_caller --> UpdateTarget
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateTarget` | `IKChain_c` | `0x327710` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944c38` | — | — | DATA | No | Yes |
| `0x32771c` | IKChain_c::UpdateTarget | IKChain_c | COMPUTED_CALL | Yes | Yes |
| `0x87e6e0` | — | — | INDIRECTION | No | Yes |
| `0x8e93d0` | — | — | DATA | No | Yes |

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

