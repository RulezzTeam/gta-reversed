# Function: `FindCarMultiplierMotorway`

> **Qualified Name:** `CPopulation::FindCarMultiplierMotorway`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d134c` |
| **Signature** | `float FindCarMultiplierMotorway(void)` |
| **Return Type** | `float` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6d134c` .. `0x6d136f` |

## Function Metadata

**Comment:**

Population.cpp:4976
DWARF DIE: e47fc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d134c
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: float FindCarMultiplierMotorway(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* Population.cpp:4976
   DWARF DIE: e47fc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CPopulation::FindCarMultiplierMotorway(void)

{
  float fVar1;
  
  fVar1 = 1.0;
  if (m_bMoreCarsAndFewerPeds) {
    fVar1 = 1.7;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1358` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fd9999a, 4)` | Direct copy/assignment of a value |
| 1 | `0x6d1368` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2 | `0x6d1368` | **CBRANCH** | `` | `(ram, 0x6d136c, 1), (ram, 0xd90ab5, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6d1368` | **COPY** | `(unique, 0x10000005, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4 | `0x6d1368` | **COPY** | `(unique, 0x10000009, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5 | `0x6d136c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 6 | `0x6d136c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000005, 4), (unique, 0x10000009, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6d136c` | **COPY** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x10000005, 4) | ? | — | 45 | 53 | 8 |
| fVar1 | (unique, 0x10000009, 4) | ? | — | 45 | 54 | 9 |
| fVar1 | (register, 0x5000, 4) | ? | — | 41 | 45 | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x6d136c | RETURN@0x6d136c |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d134c | — |
| block_1 | BlockNode | B1 | 0x6d1368 | — |
| block_2 | BlockNode | B2 | 0x6d136c | — |
| stmt_0 | StmtNode | assignment | 0x6d1358 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x3fd9999a, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d1368 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6d1368 | 2 |
| expr_5 | ExprNode | None (ram, 0x6d136c, 1), (ram, 0xd90ab5, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d1368 | 3 |
| expr_7 | ExprNode | (unique, 0x10000005, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d1368 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | return | 0x6d136c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d136c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (unique, 0x10000005, 4), (unique, 0x10000009, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d136c | 7 |
| expr_15 | ExprNode | (ram, 0xd90ab5, 1) (ram, 0xd90ab5, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1358 | (register, 0x5000, 4) = copy((const, 0x3fd9999a, 4)) | (register, 0x5000, 4) | (const, 0x3fd9999a, 4) | inferred |
| 1 | 0x6d1368 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 2 | 0x6d1368 | if ((ram, 0xd90ab5, 1)) goto (ram, 0x6d136c, 1) |  | (ram, 0x6d136c, 1), (ram, 0xd90ab5, 1) | inferred |
| 3 | 0x6d1368 | (unique, 0x10000005, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000005, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x6d1368 | (unique, 0x10000009, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000009, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x6d136c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 6 | 0x6d136c | (register, 0x5000, 4) = phi((unique, 0x10000005, 4), (unique, 0x10000009, 4)) | (register, 0x5000, 4) | (unique, 0x10000005, 4), (unique, 0x10000009, 4) | inferred |
| 7 | 0x6d136c | (ram, 0xd90ab5, 1) = copy((ram, 0xd90ab5, 1)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d134c\n0x6d1368"]
    BB1["Block 1\n0x6d1368\n0x6d1368"]
    BB2["Block 2\n0x6d136c\n0x6d136c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d134c | 0x6d1368 | 0 | 2 |
| 1 | 0x6d1368 | 0x6d1368 | 1 | 1 |
| 2 | 0x6d136c | 0x6d136c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d134c\n0x6d136f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d134c | 0x6d136f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindCarMultiplierMotorway["FindCarMultiplierMotorway"]
    FindCarMultiplierMotorway_caller["FindCarMultiplierMotorway"]
    FindCarMultiplierMotorway_caller --> FindCarMultiplierMotorway
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCarMultiplierMotorway` | `CPopulation` | `0x325f90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944078` | — | — | DATA | No | Yes |
| `0x325f9c` | CPopulation::FindCarMultiplierMotorway | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e548` | — | — | INDIRECTION | No | Yes |
| `0x8e8da8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPopulation::FindCarMultiplierMotorway | CPopulation | DATA | Yes | Yes |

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

