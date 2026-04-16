# Function: `FindIntersection2Lines`

> **Qualified Name:** `CCarCtrl::FindIntersection2Lines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bd164` |
| **Signature** | `void FindIntersection2Lines(float Center1X, float Center1Y, float Dir1X, float Dir1Y, float Center2X, float Center2Y, float Dir2X, float Dir2Y, float * pResultX, float * pResultY)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4bd164` .. `0x4bd1a3` |

## Function Metadata

**Comment:**

carctrl.cpp:8874
DWARF DIE: 501ae3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bd164
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void FindIntersection2Lines(float Center1X, float Center1Y, float Dir1X, float Dir1Y, float Center2X, float Center2Y, float Dir2X, float Dir2Y, float * pResultX, float * pResultY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* carctrl.cpp:8874
   DWARF DIE: 501ae3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarCtrl::FindIntersection2Lines
               (float Center1X,float Center1Y,float Dir1X,float Dir1Y,float Center2X,float Center2Y,
               float Dir2X,float Dir2Y,float *pResultX,float *pResultY)

{
  float fVar1;
  
                    /* Unresolved local var: float Change@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float AlongLine@[???] */
  fVar1 = Dir1X * Dir2Y - Dir1Y * Dir2X;
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = ((Center2X - Center1X) * Dir2Y - (Center2Y - Center1Y) * Dir2X) / fVar1;
  }
  *pResultX = Center1X + Dir1X * fVar1;
  *pResultY = Center1Y + Dir1Y * fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bd164` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1 | `0x4bd168` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 2 | `0x4bd168` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 3 | `0x4bd16c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 4 | `0x4bd170` | **CBRANCH** | `` | `(ram, 0x4bd18c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4bd174` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 6 | `0x4bd178` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 7 | `0x4bd17c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 8 | `0x4bd180` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 9 | `0x4bd180` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 10 | `0x4bd184` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point division |
| 11 | `0x4bd188` | **BRANCH** | `` | `(ram, 0x4bd190, 1)` | Unconditional jump to target address |
| 12 | `0x4bd18c` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x4bd190` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 14 | `0x4bd190` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 15 | `0x4bd190` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4bd194` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 17 | `0x4bd194` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x4bd198` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x4bd19c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 20 | `0x4bd1a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Center2X | (register, 0x5080, 4) | ? | — | 30 | 30 | 0 |
| Dir1Y | (register, 0x5060, 4) | ? | — | 0 | 54 | 54 |
| Dir2X | (register, 0x50c0, 4) | ? | — | 0 | 35 | 35 |
| Center2Y | (register, 0x50a0, 4) | ? | — | 25 | 25 | 0 |
| pResultX | (register, 0x4000, 8) | ? | — | 57 | 57 | 0 |
| Dir2Y | (register, 0x50e0, 4) | ? | — | 5 | 40 | 35 |
| pResultY | (register, 0x4008, 8) | ? | — | 59 | 59 | 0 |
| Center1X | (register, 0x5000, 4) | ? | — | 30 | 53 | 23 |
| Dir1X | (register, 0x5040, 4) | ? | — | 5 | 52 | 47 |
| Center1Y | (register, 0x5020, 4) | ? | — | 25 | 55 | 30 |
| fVar1 | (register, 0x5080, 4) | ? | — | 52 | 74 | 22 |
| fVar1 | (register, 0x5080, 4) | ? | — | 46 | 74 | 28 |
| fVar1 | (register, 0x5080, 4) | ? | — | 63 | 74 | 11 |
| fVar1 | (register, 0x5200, 4) | ? | — | 6 | 85 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Center2X | float | 1 |
| Dir1Y | float | 1 |
| Dir2X | float | 1 |
| Center2Y | float | 1 |
| pResultX | float * | 1 |
| Dir2Y | float | 1 |
| pResultY | float * | 1 |
| Center1X | float | 1 |
| Dir1X | float | 1 |
| Center1Y | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5080, 4) | 0x4bd190 | FLOAT_MULT@0x4bd190, FLOAT_MULT@0x4bd194 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 26

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bd164 | — |
| block_1 | BlockNode | B1 | 0x4bd18c | — |
| block_2 | BlockNode | B2 | 0x4bd174 | — |
| block_3 | BlockNode | B3 | 0x4bd190 | — |
| stmt_0 | StmtNode | assignment | 0x4bd164 | 0 |
| expr_1 | ExprNode | (register, 0x5200, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bd168 | 1 |
| expr_3 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bd168 | 2 |
| expr_5 | ExprNode | (register, 0x5200, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bd16c | 3 |
| expr_7 | ExprNode | (register, 0x101, 1) (register, 0x5200, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4bd170 | 4 |
| expr_9 | ExprNode | None (ram, 0x4bd18c, 1), (register, 0x101, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bd174 | 5 |
| expr_11 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bd178 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bd17c | 7 |
| expr_15 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bd180 | 8 |
| expr_17 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bd180 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bd184 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4bd188 | 11 |
| expr_23 | ExprNode | None (ram, 0x4bd190, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bd18c | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bd190 | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bd190 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bd190 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bd194 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bd194 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | store | 0x4bd198 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | store | 0x4bd19c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | return | 0x4bd1a0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bd164 | (register, 0x5200, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 1 | 0x4bd168 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 2 | 0x4bd168 | (register, 0x5200, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 3 | 0x4bd16c | (register, 0x101, 1) = float_equal((register, 0x5200, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4bd170 | if ((register, 0x101, 1)) goto (ram, 0x4bd18c, 1) |  | (ram, 0x4bd18c, 1), (register, 0x101, 1) | inferred |
| 5 | 0x4bd174 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x4bd178 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x4bd17c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 8 | 0x4bd180 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 9 | 0x4bd180 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 10 | 0x4bd184 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 11 | 0x4bd188 | branch((ram, 0x4bd190, 1)) |  | (ram, 0x4bd190, 1) | inferred |
| 12 | 0x4bd18c | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x4bd190 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 14 | 0x4bd190 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 15 | 0x4bd190 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 16 | 0x4bd194 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 17 | 0x4bd194 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x4bd198 | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 19 | 0x4bd19c | *((register, 0x4008, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | exact |
| 20 | 0x4bd1a0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4bd164\n0x4bd170"]
    BB1["Block 1\n0x4bd18c\n0x4bd18c"]
    BB2["Block 2\n0x4bd174\n0x4bd188"]
    BB3["Block 3\n0x4bd190\n0x4bd1a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bd164 | 0x4bd170 | 0 | 2 |
| 1 | 0x4bd18c | 0x4bd18c | 1 | 1 |
| 2 | 0x4bd174 | 0x4bd188 | 1 | 1 |
| 3 | 0x4bd190 | 0x4bd1a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4bd164\n0x4bd173"]
    BB1["Block 1\n0x4bd174\n0x4bd18b"]
    BB2["Block 2\n0x4bd18c\n0x4bd18f"]
    BB3["Block 3\n0x4bd190\n0x4bd1a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bd164 | 0x4bd173 | 4 |
| 1 | 0x4bd174 | 0x4bd18b | 6 |
| 2 | 0x4bd18c | 0x4bd18f | 1 |
| 3 | 0x4bd190 | 0x4bd1a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Center2X | float |
| parameter | Dir1Y | float |
| parameter | Dir2X | float |
| parameter | Center2Y | float |
| parameter | pResultX | float * |
| parameter | Dir2Y | float |
| parameter | pResultY | float * |
| parameter | Center1X | float |
| parameter | Dir1X | float |
| parameter | Center1Y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871548` | — | — | INDIRECTION | No | Yes |
| `0x8b3418` | — | — | DATA | No | Yes |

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

