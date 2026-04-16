# Function: `SetReflMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c650` |
| **Signature** | `void SetReflMap(float shininess)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x48c650` .. `0x48c69b` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:739
DWARF DIE: 4512bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c650
 * Signature: void SetReflMap(float shininess)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetEnvMap @ 0x329d80 | (global)
 * TYPE: float | float
 */

/* CustomBuildingDNPipeline.cpp:739
   DWARF DIE: 4512bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetReflMap(float shininess)

{
                    /* Unresolved local var: RwRaster * reflRaster@[???] */
  if (CMirrors::reflBuffer[0] != (RwRaster *)0x0) {
    emu_SetEnvMap((void *)**(undefined8 **)
                            ((long)&CMirrors::reflBuffer[0]->depth + (long)RasterExtOffset),
                  shininess,1);
  }
  doPop = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c65c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdfe650, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x48c65c` | **CBRANCH** | `` | `(ram, 0x48c68c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48c674` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x48c67c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x48c67c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(ram, 0xdfe650, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48c67c` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x48c67c` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 7 | `0x48c67c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 8 | `0x48c680` | **LOAD** | `(unique, 0x1000003a, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 9 | `0x48c680` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 10 | `0x48c684` | **CALL** | `` | `(ram, 0x329d80, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 11 | `0x48c684` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48c684` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48c684` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48c68c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x48c68c` | **MULTIEQUAL** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (ram, 0xdfe650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x48c694` | **COPY** | `(ram, 0x9eabec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x48c698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x48c698` | **COPY** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1)` | Direct copy/assignment of a value |
| 19 | `0x48c698` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 20 | `0x48c698` | **COPY** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| shininess | (register, 0x5000, 4) | ? | — | 33 | 33 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| shininess | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c650 | — |
| block_1 | BlockNode | B1 | 0x48c660 | — |
| block_2 | BlockNode | B2 | 0x48c68c | — |
| stmt_0 | StmtNode | assignment | 0x48c65c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xdfe650, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x48c65c | 1 |
| expr_3 | ExprNode | None (ram, 0x48c68c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48c674 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0x990108, 4) | — | — |
| stmt_6 | StmtNode | load | 0x48c67c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48c67c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (ram, 0xdfe650, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48c67c | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48c67c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48c67c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8) | — | — |
| stmt_16 | StmtNode | load | 0x48c680 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48c680 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_20 | StmtNode | call | 0x48c684 | 10 |
| expr_21 | ExprNode | None (ram, 0x329d80, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_22 | StmtNode | assignment | 0x48c684 | 11 |
| expr_23 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x21, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48c684 | 12 |
| expr_25 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48c684 | 13 |
| expr_27 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x21, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48c68c | 14 |
| expr_29 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48c68c | 15 |
| expr_31 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48c694 | 16 |
| expr_33 | ExprNode | (ram, 0x9eabec, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | return | 0x48c698 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48c698 | 18 |
| expr_37 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x48c698 | 19 |
| expr_39 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48c698 | 20 |
| expr_41 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c65c | (unique, 0x31600, 1) = int_notequal((ram, 0xdfe650, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdfe650, 8), (const, 0x0, 8) | inferred |
| 1 | 0x48c65c | if ((unique, 0x31600, 1)) goto (ram, 0x48c68c, 1) |  | (ram, 0x48c68c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x48c674 | (register, 0x4048, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4048, 8) | (ram, 0x990108, 4) | inferred |
| 3 | 0x48c67c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x48c67c | (unique, 0x1000001a, 8) = ptrsub((ram, 0xdfe650, 8), (const, 0x20, 8)) | (unique, 0x1000001a, 8) | (ram, 0xdfe650, 8), (const, 0x20, 8) | inferred |
| 5 | 0x48c67c | (unique, 0x10000032, 8) = (unique, 0x1000002a, 8) + (register, 0x4048, 8) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (register, 0x4048, 8) | exact |
| 6 | 0x48c67c | (unique, 0x1000002a, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000001a, 8) | inferred |
| 7 | 0x48c67c | (unique, 0xc200, 8) = cast((unique, 0x10000032, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8) | inferred |
| 8 | 0x48c680 | (unique, 0x1000003a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000003a, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 9 | 0x48c680 | (register, 0x4000, 8) = cast((unique, 0x1000003a, 8)) | (register, 0x4000, 8) | (unique, 0x1000003a, 8) | inferred |
| 10 | 0x48c684 | (ram, 0x329d80, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x329d80, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 11 | 0x48c684 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x21, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x21, 4) | inferred |
| 12 | 0x48c684 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x21, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x21, 4) | inferred |
| 13 | 0x48c684 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x21, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x21, 4) | inferred |
| 14 | 0x48c68c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 15 | 0x48c68c | (ram, 0xdfe650, 8) = phi((ram, 0xdfe650, 8), (ram, 0xdfe650, 8)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | inferred |
| 16 | 0x48c694 | (ram, 0x9eabec, 1) = copy((const, 0x1, 1)) | (ram, 0x9eabec, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x48c698 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x48c698 | (ram, 0x9eabec, 1) = copy((ram, 0x9eabec, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1) | inferred |
| 19 | 0x48c698 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 20 | 0x48c698 | (ram, 0xdfe650, 8) = copy((ram, 0xdfe650, 8)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48c650\n0x48c65c"]
    BB1["Block 1\n0x48c660\n0x48c688"]
    BB2["Block 2\n0x48c68c\n0x48c698"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c650 | 0x48c65c | 0 | 2 |
| 1 | 0x48c660 | 0x48c688 | 1 | 1 |
| 2 | 0x48c68c | 0x48c698 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48c650\n0x48c65f"]
    BB1["Block 1\n0x48c660\n0x48c68b"]
    BB2["Block 2\n0x48c68c\n0x48c69b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c650 | 0x48c65f | 4 |
| 1 | 0x48c660 | 0x48c68b | 11 |
| 2 | 0x48c68c | 0x48c69b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | shininess | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329d80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetReflMap["SetReflMap"]
    SetReflMap_caller["SetReflMap"]
    SetReflMap_caller --> SetReflMap
    emu_SetEnvMap_callee["emu_SetEnvMap"]
    SetReflMap -->|"call"| emu_SetEnvMap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetReflMap` | `—` | `0x32fc70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetEnvMap` | `—` | `0x329d80` | `0x48c684` | No | Yes | emu_SetEnvMap |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ee8` | — | — | DATA | No | Yes |
| `0x32fc7c` | SetReflMap | — | COMPUTED_CALL | Yes | Yes |
| `0x870518` | — | — | INDIRECTION | No | Yes |
| `0x8aeb70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | SetReflMap | — | DATA | Yes | Yes |
