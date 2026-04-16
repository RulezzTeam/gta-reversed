# Function: `OS_GamepadAxis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41d754` |
| **Signature** | `float OS_GamepadAxis(uint padId, uint axisId)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x41d754` .. `0x41d793` |

## Function Metadata

**Comment:**

ANDGamepad.cpp:116
DWARF DIE: 239982
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41d754
 * Signature: float OS_GamepadAxis(uint padId, uint axisId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: uint | uint
 */

/* ANDGamepad.cpp:116
   DWARF DIE: 239982
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float OS_GamepadAxis(uint padId,uint axisId)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((axisId - 0x40 < 6) && (lastGamepadType[padId] != -1)) {
    fVar1 = lastGamepadAxis[padId][axisId - 0x40];
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41d754` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x40, 4)` | Integer subtraction |
| 1 | `0x41d75c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x41d760` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 3 | `0x41d760` | **CBRANCH** | `` | `(ram, 0x41d790, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x41d76c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x41d76c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x41d76c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x95dc44, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x41d76c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x41d770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 9 | `0x41d774` | **CBRANCH** | `` | `(ram, 0x41d790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x41d780` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x41d788` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9b48a8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x41d78c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x41d78c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 14 | `0x41d78c` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x41d78c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x41d78c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000032, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x41d790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 18 | `0x41d790` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 59 | 98 | 39 |
| fVar1 | (register, 0x5000, 4) | ? | — | 13 | 98 | 85 |
| fVar1 | (register, 0x5000, 4) | ? | — | 53 | 98 | 45 |
| padId | (register, 0x4000, 4) | ? | — | 24 | 44 | 20 |
| axisId | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| padId | uint | 1 |
| axisId | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x41d790 | RETURN@0x41d790 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41d754 | — |
| block_1 | BlockNode | B1 | 0x41d764 | — |
| block_2 | BlockNode | B2 | 0x41d778 | — |
| block_3 | BlockNode | B3 | 0x41d790 | — |
| stmt_0 | StmtNode | assignment | 0x41d754 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x40, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x41d75c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41d760 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x41d760 | 3 |
| expr_7 | ExprNode | None (ram, 0x41d790, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x41d76c | 4 |
| expr_9 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x41d76c | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41d76c | 6 |
| expr_13 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x95dc44, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41d76c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_16 | StmtNode | assignment | 0x41d770 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x41d774 | 9 |
| expr_19 | ExprNode | None (ram, 0x41d790, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x41d780 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41d788 | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9b48a8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41d78c | 12 |
| expr_25 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | load | 0x41d78c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41d78c | 14 |
| expr_29 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000012, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x41d78c | 15 |
| expr_31 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41d78c | 16 |
| expr_33 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000032, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_34 | StmtNode | return | 0x41d790 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41d790 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41d754 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x40, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x40, 4) | exact |
| 1 | 0x41d75c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x41d760 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 3 | 0x41d760 | if ((unique, 0x1d00, 1)) goto (ram, 0x41d790, 1) |  | (ram, 0x41d790, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x41d76c | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x41d76c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x41d76c | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x95dc44, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x95dc44, 8) | inferred |
| 7 | 0x41d76c | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 8 | 0x41d770 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x41d774 | if ((register, 0x108, 1)) goto (ram, 0x41d790, 1) |  | (ram, 0x41d790, 1), (register, 0x108, 1) | inferred |
| 10 | 0x41d780 | (register, 0x4048, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x41d788 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9b48a8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9b48a8, 8) | inferred |
| 12 | 0x41d78c | (unique, 0x1a3700, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x78c00, 4) | inferred |
| 13 | 0x41d78c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 14 | 0x41d78c | (unique, 0x1000002a, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 15 | 0x41d78c | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x41d78c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000032, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000032, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 17 | 0x41d790 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 18 | 0x41d790 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x41d754\n0x41d760"]
    BB1["Block 1\n0x41d764\n0x41d774"]
    BB2["Block 2\n0x41d778\n0x41d78c"]
    BB3["Block 3\n0x41d790\n0x41d790"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41d754 | 0x41d760 | 0 | 2 |
| 1 | 0x41d764 | 0x41d774 | 1 | 2 |
| 2 | 0x41d778 | 0x41d78c | 1 | 1 |
| 3 | 0x41d790 | 0x41d790 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x41d754\n0x41d763"]
    BB1["Block 1\n0x41d764\n0x41d777"]
    BB2["Block 2\n0x41d778\n0x41d78f"]
    BB3["Block 3\n0x41d790\n0x41d793"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41d754 | 0x41d763 | 4 |
| 1 | 0x41d764 | 0x41d777 | 5 |
| 2 | 0x41d778 | 0x41d78f | 6 |
| 3 | 0x41d790 | 0x41d793 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | padId | uint |
| parameter | axisId | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    OS_GamepadAxis["OS_GamepadAxis"]
    OS_GamepadAxis_caller["OS_GamepadAxis"]
    OS_GamepadAxis_caller --> OS_GamepadAxis
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_GamepadAxis` | `—` | `0x323cb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f08` | — | — | DATA | No | Yes |
| `0x323cbc` | OS_GamepadAxis | — | COMPUTED_CALL | Yes | Yes |
| `0x86cfc0` | — | — | INDIRECTION | No | Yes |
| `0x8a0f50` | — | — | DATA | No | Yes |
