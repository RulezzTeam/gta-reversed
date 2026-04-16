# Function: `SuspendProfile`

> **Qualified Name:** `CProfile::SuspendProfile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2660` |
| **Signature** | `void SuspendProfile(eProfile ProfileType)` |
| **Return Type** | `void` |
| **Namespace** | `CProfile` |
| **Class** | `CProfile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5f2660` .. `0x5f269f` |

## Function Metadata

**Comment:**

Profile.cpp:59
DWARF DIE: a5f4b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2660
 * Qualified namespace: CProfile
 * Class / struct (namespace): CProfile
 * Signature: void SuspendProfile(eProfile ProfileType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: eProfile | eProfile
 */

/* Profile.cpp:59
   DWARF DIE: a5f4b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CProfile::SuspendProfile(eProfile ProfileType)

{
  ms_afEndTime[ProfileType] = 0.0 - ms_afStartTime[ProfileType];
  ms_afCumulativeTime[ProfileType] =
       (0.0 - ms_afStartTime[ProfileType]) + ms_afCumulativeTime[ProfileType];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2668` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5f2668` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5f2668` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5f2668` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5f2674` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 5 | `0x5f2674` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xcc3c28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f2674` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5f2684` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 8 | `0x5f2688` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 9 | `0x5f2688` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xcc3c60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f2688` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5f2690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x5f2690` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xcc3c44, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f2690` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5f2694` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 15 | `0x5f2698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x5f2698` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xcc3c60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f2698` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5f269c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ProfileType | (register, 0x4000, 4) | ? | — | 61 | 64 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ProfileType | eProfile | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2660 | — |
| stmt_0 | StmtNode | assignment | 0x5f2668 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f2668 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f2668 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f2668 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5f2674 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f2674 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xcc3c28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f2674 | 6 |
| expr_13 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_14 | StmtNode | assignment | 0x5f2684 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5f2688 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f2688 | 9 |
| expr_19 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xcc3c60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f2688 | 10 |
| expr_21 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000010, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_22 | StmtNode | store | 0x5f2690 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f2690 | 12 |
| expr_25 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xcc3c44, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f2690 | 13 |
| expr_27 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000008, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_28 | StmtNode | assignment | 0x5f2694 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | store | 0x5f2698 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f2698 | 16 |
| expr_33 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xcc3c60, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f2698 | 17 |
| expr_35 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000018, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_36 | StmtNode | return | 0x5f269c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f2668 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x5f2668 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x5f2668 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x5f2668 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x5f2674 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 5 | 0x5f2674 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3c28, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xcc3c28, 8) | inferred |
| 6 | 0x5f2674 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 7 | 0x5f2684 | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x5f2688 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 9 | 0x5f2688 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3c60, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xcc3c60, 8) | inferred |
| 10 | 0x5f2688 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5f2690 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 12 | 0x5f2690 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3c44, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xcc3c44, 8) | inferred |
| 13 | 0x5f2690 | (unique, 0x284300, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5f2694 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x5f2698 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 16 | 0x5f2698 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3c60, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xcc3c60, 8) | inferred |
| 17 | 0x5f2698 | (unique, 0x284300, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 18 | 0x5f269c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2660\n0x5f269c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2660 | 0x5f269c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2660\n0x5f269f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f2660 | 0x5f269f | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ProfileType | eProfile |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879230` | — | — | INDIRECTION | No | Yes |
| `0x8d2bb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CProfile::SuspendProfile | CProfile | DATA | Yes | Yes |

## Class Context: `CProfile`

```mermaid
classDiagram
    class CProfile {
        undefined ?
        Initialise()
        SuspendProfile()
        ShowResults()
    }
    note "No inheritance relations found"
```

