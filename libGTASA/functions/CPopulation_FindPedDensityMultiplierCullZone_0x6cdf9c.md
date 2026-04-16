# Function: `FindPedDensityMultiplierCullZone`

> **Qualified Name:** `CPopulation::FindPedDensityMultiplierCullZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cdf9c` |
| **Signature** | `float FindPedDensityMultiplierCullZone(void)` |
| **Return Type** | `float` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x6cdf9c` .. `0x6cdfc3` |

## Function Metadata

**Comment:**

Population.cpp:884
DWARF DIE: e4170a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cdf9c
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: float FindPedDensityMultiplierCullZone(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FewerPeds @ 0x31ca90 | CCullZones
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* Population.cpp:884
   DWARF DIE: e4170a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CPopulation::FindPedDensityMultiplierCullZone(void)

{
  bool bVar1;
  float fVar2;
  
  bVar1 = CCullZones::FewerPeds();
  fVar2 = 0.6;
  if (!bVar1) {
    fVar2 = 1.0;
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cdfa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ca90, 8)` | Direct function call |
| 1 | `0x6cdfac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 2 | `0x6cdfb8` | **CBRANCH** | `` | `(ram, 0x6cdfbc, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6cdfb8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4 | `0x6cdfb8` | **BOOL_NEGATE** | `(unique, 0x10000009, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 5 | `0x6cdfbc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6cdfc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 8 | 83 | 75 |
| fVar2 | (register, 0x5000, 4) | ? | — | 49 | 67 | 18 |
| fVar2 | (register, 0x5000, 4) | ? | — | 11 | 67 | 56 |
| fVar2 | (register, 0x5000, 4) | ? | — | 36 | 67 | 31 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x6cdfbc | RETURN@0x6cdfc0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cdf9c | — |
| block_1 | BlockNode | B1 | 0x6cdfb8 | — |
| block_2 | BlockNode | B2 | 0x6cdfbc | — |
| stmt_0 | StmtNode | call | 0x6cdfa4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31ca90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cdfac | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6cdfb8 | 2 |
| expr_5 | ExprNode | None (ram, 0x6cdfbc, 1), (unique, 0x10000009, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cdfb8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cdfb8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cdfbc | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | return | 0x6cdfc0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cdfa4 | (register, 0x4000, 1) = (ram, 0x31ca90, 8)() | (register, 0x4000, 1) | (ram, 0x31ca90, 8) | inferred |
| 1 | 0x6cdfac | (register, 0x5000, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (const, 0x3f19999a, 4) | inferred |
| 2 | 0x6cdfb8 | if ((unique, 0x10000009, 1)) goto (ram, 0x6cdfbc, 1) |  | (ram, 0x6cdfbc, 1), (unique, 0x10000009, 1) | inferred |
| 3 | 0x6cdfb8 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 4 | 0x6cdfb8 | (unique, 0x10000009, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000009, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x6cdfbc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x6cdfc0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6cdf9c\n0x6cdfb8"]
    BB1["Block 1\n0x6cdfb8\n0x6cdfb8"]
    BB2["Block 2\n0x6cdfbc\n0x6cdfc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cdf9c | 0x6cdfb8 | 0 | 2 |
| 1 | 0x6cdfb8 | 0x6cdfb8 | 1 | 1 |
| 2 | 0x6cdfbc | 0x6cdfc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6cdf9c\n0x6cdfc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cdf9c | 0x6cdfc3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ca90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindPedDensityMultiplierCullZone["FindPedDensityMultiplierCullZone"]
    FewerPeds_callee["FewerPeds"]
    FindPedDensityMultiplierCullZone -->|"call"| FewerPeds_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FewerPeds` | `CCullZones` | `0x31ca90` | `0x6cdfa4` | No | Yes | FewerPeds |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e3f0` | — | — | INDIRECTION | No | Yes |
| `0x8e87d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPopulation::FindPedDensityMultiplierCullZone | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

