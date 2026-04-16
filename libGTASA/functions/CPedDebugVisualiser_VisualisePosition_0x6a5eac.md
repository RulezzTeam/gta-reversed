# Function: `VisualisePosition`

> **Qualified Name:** `CPedDebugVisualiser::VisualisePosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5eac` |
| **Signature** | `void VisualisePosition(CPedDebugVisualiser * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDebugVisualiser` |
| **Class** | `CPedDebugVisualiser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6a5eac` .. `0x6a5eaf` |

## Function Metadata

**Comment:**

PedDebugVisualiser.cpp:829
DWARF DIE: d82efb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void VisualisePosition(CPedDebugVisualiser * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5eac
 * Qualified namespace: CPedDebugVisualiser
 * Class / struct (namespace): CPedDebugVisualiser
 * Signature: void VisualisePosition(CPedDebugVisualiser * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CPedDebugVisualiser * | CPedDebugVisualiser
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedDebugVisualiser.cpp:829
   DWARF DIE: d82efb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void VisualisePosition(CPedDebugVisualiser * this, CPed * ped) */

void __thiscall CPedDebugVisualiser::VisualisePosition(CPedDebugVisualiser *this,CPed *ped)

{
                    /* Unresolved local var: CVector * vPos@[???] */
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5eac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CPedDebugVisualiser * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5eac | — |
| stmt_0 | StmtNode | return | 0x6a5eac | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5eac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5eac\n0x6a5eac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5eac | 0x6a5eac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5eac\n0x6a5eaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5eac | 0x6a5eaf | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CPedDebugVisualiser * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d220` | — | — | INDIRECTION | No | Yes |
| `0x8e3d68` | — | — | DATA | No | Yes |

## Class Context: `CPedDebugVisualiser`

```mermaid
classDiagram
    class CPedDebugVisualiser {
        undefined ?
        VisualisePedsNearPlayer()
        VisualiseNearbyAttractors()
        VisualiseAttractorsInPtrList()
        VisualiseOneAttractor()
        SetRenderStates()
    }
    note "No inheritance relations found"
```

