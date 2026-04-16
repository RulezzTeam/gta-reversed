# Function: `FindSequenceElement`

> **Qualified Name:** `CCarCtrl::FindSequenceElement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aaf7c` |
| **Signature** | `Int32 FindSequenceElement(Int32 Element)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4aaf7c` .. `0x4aafcb` |

## Function Metadata

**Comment:**

carctrl.cpp:309
DWARF DIE: 4e635a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4aaf7c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: Int32 FindSequenceElement(Int32 Element)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* carctrl.cpp:309
   DWARF DIE: 4e635a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CCarCtrl::FindSequenceElement(Int32 Element)

{
  int iVar1;
  int iVar2;
  
  if (bSequenceOtherWay) {
    iVar2 = SequenceRandomOffset + Element;
  }
  else {
    iVar2 = (SequenceRandomOffset - Element) + SequenceElements;
  }
  iVar1 = 0;
  if (SequenceElements != 0) {
    iVar1 = iVar2 / SequenceElements;
  }
  return iVar2 - iVar1 * SequenceElements;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aaf94` | **CBRANCH** | `` | `(ram, 0x4aafac, 1), (ram, 0xa76880, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4aafa0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa7687c, 4), (register, 0x4000, 4)` | Integer addition |
| 2 | `0x4aafa8` | **BRANCH** | `` | `(ram, 0x4aafc0, 1)` | Unconditional jump to target address |
| 3 | `0x4aafb4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xa7687c, 4), (register, 0x4000, 4)` | Integer subtraction |
| 4 | `0x4aafbc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa76878, 4)` | Integer addition |
| 5 | `0x4aafc0` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x4aafc0` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xa76878, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x4aafc0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4aafc0` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4040, 4), (ram, 0xa76878, 4)` | Signed integer division |
| 9 | `0x4aafc0` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4aafc0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4aafc4` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xa76878, 4)` | Integer multiplication |
| 12 | `0x4aafc4` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4040, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 13 | `0x4aafc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x4aafc8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 15 | `0x4aafc8` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 16 | `0x4aafc8` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 17 | `0x4aafc8` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 33 | 59 | 26 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 28 | 59 | 31 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 31 | 59 | 28 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 20 | 89 | 69 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 49 | 89 | 40 |
| iVar2 | (register, 0x4040, 4) | ? | — | 31 | 89 | 58 |
| Element | (register, 0x4000, 4) | ? | — | 20 | 41 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Element | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Element | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x6bf00, 4) | 0x4aafc0 | INT_MULT@0x4aafc4 |
| iVar2 | (register, 0x4040, 4) | 0x4aafc0 | INT_SDIV@0x4aafc0, INT_SUB@0x4aafc4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4aaf7c | — |
| block_1 | BlockNode | B1 | 0x4aafac | — |
| block_2 | BlockNode | B2 | 0x4aaf98 | — |
| block_3 | BlockNode | B3 | 0x4aafc0 | — |
| block_4 | BlockNode | B4 | 0x4aafc0 | — |
| block_5 | BlockNode | B5 | 0x4aafc0 | — |
| stmt_0 | StmtNode | branch | 0x4aaf94 | 0 |
| expr_1 | ExprNode | None (ram, 0x4aafac, 1), (ram, 0xa76880, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4aafa0 | 1 |
| expr_3 | ExprNode | (unique, 0x23d00, 4) (ram, 0xa7687c, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4aafa8 | 2 |
| expr_5 | ExprNode | None (ram, 0x4aafc0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4aafb4 | 3 |
| expr_7 | ExprNode | (unique, 0x79a00, 4) (ram, 0xa7687c, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4aafbc | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (ram, 0xa76878, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4aafc0 | 5 |
| expr_11 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4aafc0 | 6 |
| expr_13 | ExprNode | (unique, 0x6c000, 1) (ram, 0xa76878, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4aafc0 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4aafc0 | 8 |
| expr_17 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4040, 4), (ram, 0xa76878, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4aafc0 | 9 |
| expr_19 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4aafc0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4aafc4 | 11 |
| expr_23 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (ram, 0xa76878, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4aafc4 | 12 |
| expr_25 | ExprNode | (unique, 0x55700, 4) (register, 0x4040, 4), (unique, 0x55500, 4) | — | — |
| stmt_26 | StmtNode | return | 0x4aafc8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4aafc8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x55700, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4aafc8 | 15 |
| expr_31 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4aafc8 | 16 |
| expr_33 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4aafc8 | 17 |
| expr_35 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4aaf94 | if ((ram, 0xa76880, 1)) goto (ram, 0x4aafac, 1) |  | (ram, 0x4aafac, 1), (ram, 0xa76880, 1) | inferred |
| 1 | 0x4aafa0 | (unique, 0x23d00, 4) = (ram, 0xa7687c, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (ram, 0xa7687c, 4), (register, 0x4000, 4) | exact |
| 2 | 0x4aafa8 | branch((ram, 0x4aafc0, 1)) |  | (ram, 0x4aafc0, 1) | inferred |
| 3 | 0x4aafb4 | (unique, 0x79a00, 4) = (ram, 0xa7687c, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (ram, 0xa7687c, 4), (register, 0x4000, 4) | exact |
| 4 | 0x4aafbc | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (ram, 0xa76878, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (ram, 0xa76878, 4) | exact |
| 5 | 0x4aafc0 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x4aafc0 | (unique, 0x6c000, 1) = int_notequal((ram, 0xa76878, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0xa76878, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4aafc0 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 8 | 0x4aafc0 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4040, 4), (ram, 0xa76878, 4)) | (unique, 0x6bf00, 4) | (register, 0x4040, 4), (ram, 0xa76878, 4) | inferred |
| 9 | 0x4aafc0 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 10 | 0x4aafc0 | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 11 | 0x4aafc4 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (ram, 0xa76878, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (ram, 0xa76878, 4) | inferred |
| 12 | 0x4aafc4 | (unique, 0x55700, 4) = (register, 0x4040, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4040, 4), (unique, 0x55500, 4) | exact |
| 13 | 0x4aafc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x4aafc8 | (register, 0x4000, 4) = copy((unique, 0x55700, 4)) | (register, 0x4000, 4) | (unique, 0x55700, 4) | inferred |
| 15 | 0x4aafc8 | (ram, 0xa76878, 4) = copy((ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4) | inferred |
| 16 | 0x4aafc8 | (ram, 0xa7687c, 4) = copy((ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4) | inferred |
| 17 | 0x4aafc8 | (ram, 0xa76880, 1) = copy((ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4aaf7c\n0x4aaf94"]
    BB1["Block 1\n0x4aafac\n0x4aafbc"]
    BB2["Block 2\n0x4aaf98\n0x4aafa8"]
    BB3["Block 3\n0x4aafc0\n0x4aafc0"]
    BB4["Block 4\n0x4aafc0\n0x4aafc0"]
    BB5["Block 5\n0x4aafc0\n0x4aafc8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aaf7c | 0x4aaf94 | 0 | 2 |
| 1 | 0x4aafac | 0x4aafbc | 1 | 1 |
| 2 | 0x4aaf98 | 0x4aafa8 | 1 | 1 |
| 3 | 0x4aafc0 | 0x4aafc0 | 2 | 2 |
| 4 | 0x4aafc0 | 0x4aafc0 | 1 | 1 |
| 5 | 0x4aafc0 | 0x4aafc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4aaf7c\n0x4aaf97"]
    BB1["Block 1\n0x4aaf98\n0x4aafab"]
    BB2["Block 2\n0x4aafac\n0x4aafbf"]
    BB3["Block 3\n0x4aafc0\n0x4aafcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4aaf7c | 0x4aaf97 | 7 |
| 1 | 0x4aaf98 | 0x4aafab | 5 |
| 2 | 0x4aafac | 0x4aafbf | 5 |
| 3 | 0x4aafc0 | 0x4aafcb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Element | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindSequenceElement["FindSequenceElement"]
    FindSequenceElement_caller["FindSequenceElement"]
    FindSequenceElement_caller --> FindSequenceElement
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindSequenceElement` | `CCarCtrl` | `0x32f4d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b18` | — | — | DATA | No | Yes |
| `0x32f4dc` | CCarCtrl::FindSequenceElement | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871270` | — | — | INDIRECTION | No | Yes |
| `0x8b2330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCarCtrl::FindSequenceElement | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

