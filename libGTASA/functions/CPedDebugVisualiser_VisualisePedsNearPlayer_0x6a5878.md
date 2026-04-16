# Function: `VisualisePedsNearPlayer`

> **Qualified Name:** `CPedDebugVisualiser::VisualisePedsNearPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5878` |
| **Signature** | `void VisualisePedsNearPlayer(CPedDebugVisualiser * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDebugVisualiser` |
| **Class** | `CPedDebugVisualiser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6a5878` .. `0x6a5893` |

## Function Metadata

**Comment:**

PedDebugVisualiser.cpp:161
DWARF DIE: d7d674
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void VisualisePedsNearPlayer(CPedDebugVisualiser * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5878
 * Qualified namespace: CPedDebugVisualiser
 * Class / struct (namespace): CPedDebugVisualiser
 * Signature: void VisualisePedsNearPlayer(CPedDebugVisualiser * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CPedDebugVisualiser * | CPedDebugVisualiser
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedDebugVisualiser.cpp:161
   DWARF DIE: d7d674
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void VisualisePedsNearPlayer(CPedDebugVisualiser * this) */

void __thiscall CPedDebugVisualiser::VisualisePedsNearPlayer(CPedDebugVisualiser *this)

{
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: int32 k@[???]
                       Unresolved local var: CVector origin@[???] */
  if (TheCamera.WorldViewerBeingUsed) {
    return;
  }
  FindPlayerPed(-1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5884` | **CBRANCH** | `` | `(ram, 0x6a588c, 1), (ram, 0xcba92c, 1)` | Conditional branch based on boolean condition |
| 1 | `0x6a5888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x6a5888` | **COPY** | `(ram, 0xcba92c, 1)` | `(ram, 0xcba92c, 1)` | Direct copy/assignment of a value |
| 3 | `0x6a5890` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x6a5890` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x6a5890` | **INDIRECT** | `(ram, 0xcba92c, 1)` | `(ram, 0xcba92c, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6a5890` | **COPY** | `(ram, 0xcba92c, 1)` | `(ram, 0xcba92c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedDebugVisualiser * | 1 |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5878 | — |
| block_1 | BlockNode | B1 | 0x6a588c | — |
| block_2 | BlockNode | B2 | 0x6a5888 | — |
| stmt_0 | StmtNode | branch | 0x6a5884 | 0 |
| expr_1 | ExprNode | None (ram, 0x6a588c, 1), (ram, 0xcba92c, 1) | — | — |
| stmt_2 | StmtNode | return | 0x6a5888 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a5888 | 2 |
| expr_5 | ExprNode | (ram, 0xcba92c, 1) (ram, 0xcba92c, 1) | — | — |
| stmt_6 | StmtNode | call | 0x6a5890 | 3 |
| expr_7 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | return | 0x6a5890 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a5890 | 5 |
| expr_11 | ExprNode | (ram, 0xcba92c, 1) (ram, 0xcba92c, 1), (const, 0xb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a5890 | 6 |
| expr_13 | ExprNode | (ram, 0xcba92c, 1) (ram, 0xcba92c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5884 | if ((ram, 0xcba92c, 1)) goto (ram, 0x6a588c, 1) |  | (ram, 0x6a588c, 1), (ram, 0xcba92c, 1) | inferred |
| 1 | 0x6a5888 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x6a5888 | (ram, 0xcba92c, 1) = copy((ram, 0xcba92c, 1)) | (ram, 0xcba92c, 1) | (ram, 0xcba92c, 1) | inferred |
| 3 | 0x6a5890 | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x6a5890 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x6a5890 | (ram, 0xcba92c, 1) = indirect((ram, 0xcba92c, 1), (const, 0xb, 4)) | (ram, 0xcba92c, 1) | (ram, 0xcba92c, 1), (const, 0xb, 4) | inferred |
| 6 | 0x6a5890 | (ram, 0xcba92c, 1) = copy((ram, 0xcba92c, 1)) | (ram, 0xcba92c, 1) | (ram, 0xcba92c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5878\n0x6a5884"]
    BB1["Block 1\n0x6a588c\n0x6a5890"]
    BB2["Block 2\n0x6a5888\n0x6a5888"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5878 | 0x6a5884 | 0 | 2 |
| 1 | 0x6a588c | 0x6a5890 | 1 | 0 |
| 2 | 0x6a5888 | 0x6a5888 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5878\n0x6a5887"]
    BB1["Block 1\n0x6a5888\n0x6a588b"]
    BB2["Block 2\n0x6a588c\n0x6a5893"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5878 | 0x6a5887 | 4 |
| 1 | 0x6a5888 | 0x6a588b | 1 |
| 2 | 0x6a588c | 0x6a5893 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedDebugVisualiser * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VisualisePedsNearPlayer["VisualisePedsNearPlayer"]
    FindPlayerPed_callee["FindPlayerPed"]
    VisualisePedsNearPlayer -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6a5890` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d1c0` | — | — | INDIRECTION | No | Yes |
| `0x8e3c00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPedDebugVisualiser::VisualisePedsNearPlayer | CPedDebugVisualiser | DATA | Yes | Yes |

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

