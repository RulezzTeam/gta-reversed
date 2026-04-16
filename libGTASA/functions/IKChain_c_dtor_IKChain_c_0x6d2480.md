# Function: `~IKChain_c`

> **Qualified Name:** `IKChain_c::~IKChain_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2480` |
| **Signature** | `void ~IKChain_c(IKChain_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d2480` .. `0x6d2483` |

## Function Metadata

**Comment:**

IKChain.cpp:64
DWARF DIE: e5211c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~IKChain_c(IKChain_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2480
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void ~IKChain_c(IKChain_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~ListItem_c @ 0x53d7c0 | ListItem_c
 * TYPE: IKChain_c * | IKChain_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:64
   DWARF DIE: e5211c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~IKChain_c(IKChain_c * this) */

void __thiscall IKChain_c::~IKChain_c(IKChain_c *this)

{
  ListItem_c::~ListItem_c(&this->super_ListItem_c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3281dc` | **CALL** | `` | `(ram, 0x53d7c0, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x3281dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x3281dc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChain_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3281d0 | — |
| stmt_0 | StmtNode | call | 0x3281dc | 0 |
| expr_1 | ExprNode | None (ram, 0x53d7c0, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3281dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3281dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3281dc | (ram, 0x53d7c0, 8)((unique, 0x10000009, 8)) |  | (ram, 0x53d7c0, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x3281dc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x3281dc | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3281d0\n0x6d2480"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3281d0 | 0x6d2480 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2480\n0x6d2483"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2480 | 0x6d2483 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d7c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _IKChain_c["~IKChain_c"]
    _ListItem_c_callee["~ListItem_c"]
    _IKChain_c -->|"call"| _ListItem_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~ListItem_c` | `ListItem_c` | `0x53d7c0` | `0x3281dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e650` | — | — | INDIRECTION | No | Yes |
| `0x8e91a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3281d0` | ListItem_c::~ListItem_c | IKChain_c::~IKChain_c | IKChain_c | UNCONDITIONAL_JUMP | No | Yes |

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

