# Function: `VisualiseOneAttractor`

> **Qualified Name:** `CPedDebugVisualiser::VisualiseOneAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5b94` |
| **Signature** | `void VisualiseOneAttractor(CPedDebugVisualiser * this, CVector * vPos, CVector * vQueueDir, CVector * vUseDir, CVector * vForwardDir)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDebugVisualiser` |
| **Class** | `CPedDebugVisualiser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6a5b94` .. `0x6a5b97` |

## Function Metadata

**Comment:**

PedDebugVisualiser.cpp:369
DWARF DIE: d80064
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void VisualiseOneAttractor(CPedDebugVisualiser * this, CVector * vPos, CVector * vQueueDir, CVector * vUseDir, CVector * vForwardDir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5b94
 * Qualified namespace: CPedDebugVisualiser
 * Class / struct (namespace): CPedDebugVisualiser
 * Signature: void VisualiseOneAttractor(CPedDebugVisualiser * this, CVector * vPos, CVector * vQueueDir, CVector * vUseDir, CVector * vForwardDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: CPedDebugVisualiser * | CPedDebugVisualiser
 */

/* PedDebugVisualiser.cpp:369
   DWARF DIE: d80064
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void VisualiseOneAttractor(CPedDebugVisualiser * this, CVector * vPos,
   CVector * vQueueDir, CVector * vUseDir, CVector * vForwardDir) */

void __thiscall
CPedDebugVisualiser::VisualiseOneAttractor
          (CPedDebugVisualiser *this,CVector *vPos,CVector *vQueueDir,CVector *vUseDir,
          CVector *vForwardDir)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5b94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vPos | (register, 0x4008, 8) | ? | — | — | — | — |
| vUseDir | (register, 0x4018, 8) | ? | — | — | — | — |
| vQueueDir | (register, 0x4010, 8) | ? | — | — | — | — |
| vForwardDir | (register, 0x4020, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPos | CVector * | 1 |
| vUseDir | CVector * | 1 |
| vQueueDir | CVector * | 1 |
| vForwardDir | CVector * | 1 |
| this | CPedDebugVisualiser * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5b94 | — |
| stmt_0 | StmtNode | return | 0x6a5b94 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5b94 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5b94\n0x6a5b94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5b94 | 0x6a5b94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5b94\n0x6a5b97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5b94 | 0x6a5b97 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPos | CVector * |
| parameter | vUseDir | CVector * |
| parameter | vQueueDir | CVector * |
| parameter | vForwardDir | CVector * |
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
| `0x87d1d8` | — | — | INDIRECTION | No | Yes |
| `0x8e3c70` | — | — | DATA | No | Yes |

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

