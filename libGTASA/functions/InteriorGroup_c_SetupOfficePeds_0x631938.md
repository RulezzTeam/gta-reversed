# Function: `SetupOfficePeds`

> **Qualified Name:** `InteriorGroup_c::SetupOfficePeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631938` |
| **Signature** | `void SetupOfficePeds(InteriorGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x631938` .. `0x631967` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:1205
DWARF DIE: b4e1a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupOfficePeds(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x631938
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void SetupOfficePeds(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamPedsForInterior @ 0x324f90 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:1205
   DWARF DIE: b4e1a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupOfficePeds(InteriorGroup_c * this) */

void __thiscall InteriorGroup_c::SetupOfficePeds(InteriorGroup_c *this)

{
  CStreaming::StreamPedsForInterior(2);
  CStreaming::LoadAllRequestedModels(false);
  this->m_numPeds = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63194c` | **CALL** | `` | `(ram, 0x324f90, 8), (const, 0x2, 4)` | Direct function call |
| 1 | `0x631954` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 2 | `0x631958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x631958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x631964` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 65 | 65 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x631938 | — |
| stmt_0 | StmtNode | call | 0x63194c | 0 |
| expr_1 | ExprNode | None (ram, 0x324f90, 8), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | call | 0x631954 | 1 |
| expr_3 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | store | 0x631958 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x631958 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_8 | StmtNode | return | 0x631964 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63194c | (ram, 0x324f90, 8)((const, 0x2, 4)) |  | (ram, 0x324f90, 8), (const, 0x2, 4) | inferred |
| 1 | 0x631954 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 2 | 0x631958 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x631958 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 4 | 0x631964 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x631938\n0x631964"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631938 | 0x631964 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x631938\n0x631967"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x631938 | 0x631967 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f90, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupOfficePeds["SetupOfficePeds"]
    StreamPedsForInterior_callee["StreamPedsForInterior"]
    SetupOfficePeds -->|"call"| StreamPedsForInterior_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    SetupOfficePeds -->|"call"| LoadAllRequestedModels_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamPedsForInterior` | `CStreaming` | `0x324f90` | `0x63194c` | No | Yes | StreamPedsForInterior |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x631954` | No | Yes | LoadAllRequestedModels |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a7a8` | — | — | INDIRECTION | No | Yes |
| `0x8d87c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InteriorGroup_c::SetupOfficePeds | InteriorGroup_c | WRITE | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

