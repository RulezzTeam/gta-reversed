# Function: `FindImmediateDetectionRange`

> **Qualified Name:** `CCrime::FindImmediateDetectionRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca068` |
| **Signature** | `float FindImmediateDetectionRange(eCrimeType CrimeType)` |
| **Return Type** | `float` |
| **Namespace** | `CCrime` |
| **Class** | `CCrime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5ca068` .. `0x5ca08b` |

## Function Metadata

**Comment:**

Crime.cpp:119
DWARF DIE: 99c9cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca068
 * Qualified namespace: CCrime
 * Class / struct (namespace): CCrime
 * Signature: float FindImmediateDetectionRange(eCrimeType CrimeType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: eCrimeType | eCrimeType
 */

/* Crime.cpp:119
   DWARF DIE: 99c9cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCrime::FindImmediateDetectionRange(eCrimeType CrimeType)

{
  if (CrimeType - CRIME_DESTROY_HELI < 9) {
    return *(float *)(&DAT_0084ff00 + (long)(int)(CrimeType - CRIME_DESTROY_HELI) * 4);
  }
  return 14.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca068` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer subtraction |
| 1 | `0x5ca070` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 2 | `0x5ca070` | **CBRANCH** | `` | `(ram, 0x5ca084, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5ca07c` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x10000011, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5ca07c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3900, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x5ca07c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5ca07c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 7 | `0x5ca07c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x84ff00, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ca07c` | **CAST** | `(unique, 0x10000011, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 9 | `0x5ca07c` | **CAST** | `(unique, 0x10000015, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 10 | `0x5ca080` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 11 | `0x5ca084` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41600000, 4)` | Direct copy/assignment of a value |
| 12 | `0x5ca088` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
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
| CrimeType | (register, 0x4000, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CrimeType | eCrimeType | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca068 | — |
| block_1 | BlockNode | B1 | 0x5ca084 | — |
| block_2 | BlockNode | B2 | 0x5ca074 | — |
| stmt_0 | StmtNode | assignment | 0x5ca068 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ca070 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x9, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5ca070 | 2 |
| expr_5 | ExprNode | None (ram, 0x5ca084, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca07c | 3 |
| expr_7 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x10000011, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ca07c | 4 |
| expr_9 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3900, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca07c | 5 |
| expr_11 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_12 | StmtNode | load | 0x5ca07c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca07c | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x84ff00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ca07c | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 4) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca07c | 9 |
| expr_19 | ExprNode | (unique, 0x10000015, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_20 | StmtNode | return | 0x5ca080 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca084 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x41600000, 4) | — | — |
| stmt_24 | StmtNode | return | 0x5ca088 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca068 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0xc, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xc, 4) | exact |
| 1 | 0x5ca070 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x9, 4) | inferred |
| 2 | 0x5ca070 | if ((unique, 0x1d00, 1)) goto (ram, 0x5ca084, 1) |  | (ram, 0x5ca084, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x5ca07c | (unique, 0x1a3900, 8) = int_sext((unique, 0x10000011, 4)) | (unique, 0x1a3900, 8) | (unique, 0x10000011, 4) | inferred |
| 4 | 0x5ca07c | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 5 | 0x5ca07c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5ca07c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 7 | 0x5ca07c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x84ff00, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x84ff00, 8) | inferred |
| 8 | 0x5ca07c | (unique, 0x10000011, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000011, 4) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x5ca07c | (unique, 0x10000015, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000015, 8) | (unique, 0x1a5600, 8) | inferred |
| 10 | 0x5ca080 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 11 | 0x5ca084 | (register, 0x5000, 4) = copy((const, 0x41600000, 4)) | (register, 0x5000, 4) | (const, 0x41600000, 4) | inferred |
| 12 | 0x5ca088 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca068\n0x5ca070"]
    BB1["Block 1\n0x5ca084\n0x5ca088"]
    BB2["Block 2\n0x5ca074\n0x5ca080"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca068 | 0x5ca070 | 0 | 2 |
| 1 | 0x5ca084 | 0x5ca088 | 1 | 0 |
| 2 | 0x5ca074 | 0x5ca080 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca068\n0x5ca073"]
    BB1["Block 1\n0x5ca074\n0x5ca083"]
    BB2["Block 2\n0x5ca084\n0x5ca08b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca068 | 0x5ca073 | 3 |
| 1 | 0x5ca074 | 0x5ca083 | 4 |
| 2 | 0x5ca084 | 0x5ca08b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CrimeType | eCrimeType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8781a0` | — | — | INDIRECTION | No | Yes |
| `0x8ce740` | — | — | DATA | No | Yes |

## Class Context: `CCrime`

```mermaid
classDiagram
    class CCrime {
        undefined ?
        ReportCrime()
        ReportCrime()
        FindImmediateDetectionRange()
    }
    note "No inheritance relations found"
```

