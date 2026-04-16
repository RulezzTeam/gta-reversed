# Function: `RenderVehicleReallyLowDetailCB_BigVehicle`

> **Qualified Name:** `CVisibilityPlugins::RenderVehicleReallyLowDetailCB_BigVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fad34` |
| **Signature** | `RpAtomic * RenderVehicleReallyLowDetailCB_BigVehicle(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7fad34` .. `0x7fad7b` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1227
DWARF DIE: 12ee8c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fad34
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderVehicleReallyLowDetailCB_BigVehicle(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:1227
   DWARF DIE: 12ee8c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderVehicleReallyLowDetailCB_BigVehicle(RpAtomic *pAtomic)

{
  if (ms_bigVehicleLod0Dist <= gVehicleDistanceFromCamera) {
    AtomicDefaultRenderCallBack(pAtomic);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fad5c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0xe2897c, 4), (ram, 0xe289f8, 4)` | Floating-point less-than-or-equal |
| 1 | `0x7fad60` | **CBRANCH** | `` | `(ram, 0x7fad6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7fad68` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x7fad68` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7fad68` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7fad6c` | **MULTIEQUAL** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (ram, 0xe2897c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7fad6c` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7fad70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x7fad78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x7fad78` | **COPY** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4)` | Direct copy/assignment of a value |
| 10 | `0x7fad78` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 51 | 58 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fad34 | — |
| block_1 | BlockNode | B1 | 0x7fad64 | — |
| block_2 | BlockNode | B2 | 0x7fad6c | — |
| stmt_0 | StmtNode | assignment | 0x7fad5c | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (ram, 0xe2897c, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7fad60 | 1 |
| expr_3 | ExprNode | None (ram, 0x7fad6c, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7fad68 | 2 |
| expr_5 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fad68 | 3 |
| expr_7 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x33, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fad68 | 4 |
| expr_9 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x33, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fad6c | 5 |
| expr_11 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (ram, 0xe2897c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fad6c | 6 |
| expr_13 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fad70 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x7fad78 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fad78 | 9 |
| expr_19 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fad78 | 10 |
| expr_21 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fad5c | (register, 0x100, 1) = float_lessequal((ram, 0xe2897c, 4), (ram, 0xe289f8, 4)) | (register, 0x100, 1) | (ram, 0xe2897c, 4), (ram, 0xe289f8, 4) | inferred |
| 1 | 0x7fad60 | if ((register, 0x100, 1)) goto (ram, 0x7fad6c, 1) |  | (ram, 0x7fad6c, 1), (register, 0x100, 1) | inferred |
| 2 | 0x7fad68 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7fad68 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x33, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x33, 4) | inferred |
| 4 | 0x7fad68 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x33, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x33, 4) | inferred |
| 5 | 0x7fad6c | (ram, 0xe2897c, 4) = phi((ram, 0xe2897c, 4), (ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (ram, 0xe2897c, 4) | inferred |
| 6 | 0x7fad6c | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 7 | 0x7fad70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x7fad78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x7fad78 | (ram, 0xe2897c, 4) = copy((ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4) | inferred |
| 10 | 0x7fad78 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fad34\n0x7fad60"]
    BB1["Block 1\n0x7fad64\n0x7fad68"]
    BB2["Block 2\n0x7fad6c\n0x7fad78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fad34 | 0x7fad60 | 0 | 2 |
| 1 | 0x7fad64 | 0x7fad68 | 1 | 1 |
| 2 | 0x7fad6c | 0x7fad78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fad34\n0x7fad63"]
    BB1["Block 1\n0x7fad64\n0x7fad6b"]
    BB2["Block 2\n0x7fad6c\n0x7fad7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fad34 | 0x7fad63 | 12 |
| 1 | 0x7fad64 | 0x7fad6b | 2 |
| 2 | 0x7fad6c | 0x7fad7b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderVehicleReallyLowDetailCB_BigVehicle["RenderVehicleReallyLowDetailCB_BigVehicle"]
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderVehicleReallyLowDetailCB_BigVehicle -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fad68` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950450` | — | — | DATA | No | Yes |
| `0x887850` | — | — | INDIRECTION | No | Yes |
| `0x90f518` | — | — | DATA | No | Yes |
| `0x55f8b4` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | PARAM | No | Yes |
| `0x55f66c` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderVehicleReallyLowDetailCB_BigVehicle | CVisibilityPlugins | WRITE | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

