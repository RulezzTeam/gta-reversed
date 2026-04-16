# Function: `FindSpeedMultiplierWithSpeedFromNodes`

> **Qualified Name:** `CCarCtrl::FindSpeedMultiplierWithSpeedFromNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aef8c` |
| **Signature** | `float FindSpeedMultiplierWithSpeedFromNodes(Int8 SpeedFromNodes)` |
| **Return Type** | `float` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4aef8c` .. `0x4aefb3` |

## Function Metadata

**Comment:**

carctrl.cpp:13138
DWARF DIE: 4ed5e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4aef8c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: float FindSpeedMultiplierWithSpeedFromNodes(Int8 SpeedFromNodes)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* carctrl.cpp:13138
   DWARF DIE: 4ed5e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCarCtrl::FindSpeedMultiplierWithSpeedFromNodes(Int8 SpeedFromNodes)

{
                    /* Unresolved local var: float ReturnVal@[???] */
  if ((uint)((long)SpeedFromNodes + 1) < 4) {
    return *(float *)(&DAT_0083f264 + ((long)SpeedFromNodes + 1) * 4);
  }
  return 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aef8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4aef90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2 | `0x4aef94` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4aef98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 4 | `0x4aef98` | **CBRANCH** | `` | `(ram, 0x4aefac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4aefa4` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 6 | `0x4aefa4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000005, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4aefa4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 8 | `0x4aefa4` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x83f264, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4aefa4` | **CAST** | `(unique, 0x1000000d, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 10 | `0x4aefa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 11 | `0x4aefac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 12 | `0x4aefb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SpeedFromNodes | (register, 0x4000, 1) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SpeedFromNodes | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4aef8c | — |
| block_1 | BlockNode | B1 | 0x4aefac | — |
| block_2 | BlockNode | B2 | 0x4aef9c | — |
| stmt_0 | StmtNode | assignment | 0x4aef8c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4aef90 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4aef94 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4aef98 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4aef98 | 4 |
| expr_9 | ExprNode | None (ram, 0x4aefac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4aefa4 | 5 |
| expr_11 | ExprNode | (unique, 0x1a5900, 8) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4aefa4 | 6 |
| expr_13 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000005, 8), (unique, 0x1a5900, 8), (const,... | — | — |
| stmt_14 | StmtNode | load | 0x4aefa4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4aefa4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x83f264, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4aefa4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000d, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_20 | StmtNode | return | 0x4aefa8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4aefac | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | return | 0x4aefb0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4aef8c | (register, 0x4040, 8) = int_sext((register, 0x4000, 1)) | (register, 0x4040, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x4aef90 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 2 | 0x4aef94 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 3 | 0x4aef98 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 4 | 0x4aef98 | if ((unique, 0x1d00, 1)) goto (ram, 0x4aefac, 1) |  | (ram, 0x4aefac, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x4aefa4 | (unique, 0x1a5900, 8) = int_mult((unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4aefa4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000005, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000005, 8), (unique, 0x1a5900, 8), (const, 0x1, 8) | inferred |
| 7 | 0x4aefa4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 8 | 0x4aefa4 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x83f264, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x83f264, 8) | inferred |
| 9 | 0x4aefa4 | (unique, 0x1000000d, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x1000000d, 8) | (unique, 0x1a5b00, 8) | inferred |
| 10 | 0x4aefa8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 11 | 0x4aefac | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 12 | 0x4aefb0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4aef8c\n0x4aef98"]
    BB1["Block 1\n0x4aefac\n0x4aefb0"]
    BB2["Block 2\n0x4aef9c\n0x4aefa8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aef8c | 0x4aef98 | 0 | 2 |
| 1 | 0x4aefac | 0x4aefb0 | 1 | 0 |
| 2 | 0x4aef9c | 0x4aefa8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4aef8c\n0x4aef9b"]
    BB1["Block 1\n0x4aef9c\n0x4aefab"]
    BB2["Block 2\n0x4aefac\n0x4aefb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4aef8c | 0x4aef9b | 4 |
| 1 | 0x4aef9c | 0x4aefab | 4 |
| 2 | 0x4aefac | 0x4aefb3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SpeedFromNodes | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindSpeedMultiplierWithSpeedFromNodes["FindSpeedMultiplierWithSpeedFromNodes"]
    FindSpeedMultiplierWithSpeedFromNodes_caller["FindSpeedMultiplierWithSpeedFromNodes"]
    FindSpeedMultiplierWithSpeedFromNodes_caller --> FindSpeedMultiplierWithSpeedFromNodes
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindSpeedMultiplierWithSpeedFromNodes` | `CCarCtrl` | `0x31ba30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93edc8` | — | — | DATA | No | Yes |
| `0x31ba3c` | CCarCtrl::FindSpeedMultiplierWithSpeedFromNodes | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x8712b8` | — | — | INDIRECTION | No | Yes |
| `0x8b24f8` | — | — | DATA | No | Yes |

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

