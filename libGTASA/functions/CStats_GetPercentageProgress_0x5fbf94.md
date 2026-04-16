# Function: `GetPercentageProgress`

> **Qualified Name:** `CStats::GetPercentageProgress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fbf94` |
| **Signature** | `float GetPercentageProgress(void)` |
| **Return Type** | `float` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5fbf94` .. `0x5fbfcf` |

## Function Metadata

**Comment:**

Stats.cpp:854
DWARF DIE: a986ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fbf94
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: float GetPercentageProgress(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 */

/* Stats.cpp:854
   DWARF DIE: a986ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CStats::GetPercentageProgress(void)

{
  float fVar1;
  
                    /* Unresolved local var: float Percentage@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
  fVar1 = 0.0;
  if (StatTypesFloat[1] != 0.0) {
                    /* Begin: inline float GetStatValue(UInt16 index) */
    fVar1 = (StatTypesFloat[0] * 100.0) / StatTypesFloat[1];
  }
  fVar1 = (float)NEON_fminnm(fVar1,0x42c80000);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fbf9c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x5fbfa4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xcd5860, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 2 | `0x5fbfa8` | **CBRANCH** | `` | `(ram, 0x5fbfc0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5fbfb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd585c, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 4 | `0x5fbfbc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcd5860, 4)` | Floating-point division |
| 5 | `0x5fbfc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5fbfc8` | **CALLOTHER** | `(unique, 0x10000005, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42c80000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x5fbfc8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| 8 | `0x5fbfcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 9 | `0x5fbfcc` | **COPY** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4)` | Direct copy/assignment of a value |
| 10 | `0x5fbfcc` | **COPY** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 61 | 87 | 26 |
| fVar1 | (register, 0x5020, 4) | ? | — | 59 | 69 | 10 |
| fVar1 | (register, 0x5020, 4) | ? | — | 4 | 69 | 65 |
| fVar1 | (register, 0x5020, 4) | ? | — | 47 | 69 | 22 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | 0x5fbfc0 | CALLOTHER@0x5fbfc8 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fbf94 | — |
| block_1 | BlockNode | B1 | 0x5fbfac | — |
| block_2 | BlockNode | B2 | 0x5fbfc0 | — |
| stmt_0 | StmtNode | assignment | 0x5fbf9c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fbfa4 | 1 |
| expr_3 | ExprNode | (register, 0x101, 1) (ram, 0xcd5860, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5fbfa8 | 2 |
| expr_5 | ExprNode | None (ram, 0x5fbfc0, 1), (register, 0x101, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fbfb8 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (ram, 0xcd585c, 4), (const, 0x42c80000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fbfbc | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xcd5860, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fbfc0 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | call | 0x5fbfc8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42... | — | — |
| stmt_14 | StmtNode | assignment | 0x5fbfc8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (unique, 0x10000005, 4) | — | — |
| stmt_16 | StmtNode | return | 0x5fbfcc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fbfcc | 9 |
| expr_19 | ExprNode | (ram, 0xcd585c, 4) (ram, 0xcd585c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fbfcc | 10 |
| expr_21 | ExprNode | (ram, 0xcd5860, 4) (ram, 0xcd5860, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fbf9c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x5fbfa4 | (register, 0x101, 1) = float_notequal((ram, 0xcd5860, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xcd5860, 4), (const, 0x0, 4) | inferred |
| 2 | 0x5fbfa8 | if ((register, 0x101, 1)) goto (ram, 0x5fbfc0, 1) |  | (ram, 0x5fbfc0, 1), (register, 0x101, 1) | inferred |
| 3 | 0x5fbfb8 | (register, 0x5020, 4) = float_mult((ram, 0xcd585c, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (ram, 0xcd585c, 4), (const, 0x42c80000, 4) | inferred |
| 4 | 0x5fbfbc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (ram, 0xcd5860, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xcd5860, 4) | inferred |
| 5 | 0x5fbfc0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x5fbfc8 | (unique, 0x10000005, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x42c80000, 4)) | (unique, 0x10000005, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 7 | 0x5fbfc8 | (register, 0x5000, 4) = cast((unique, 0x10000005, 4)) | (register, 0x5000, 4) | (unique, 0x10000005, 4) | inferred |
| 8 | 0x5fbfcc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 9 | 0x5fbfcc | (ram, 0xcd585c, 4) = copy((ram, 0xcd585c, 4)) | (ram, 0xcd585c, 4) | (ram, 0xcd585c, 4) | inferred |
| 10 | 0x5fbfcc | (ram, 0xcd5860, 4) = copy((ram, 0xcd5860, 4)) | (ram, 0xcd5860, 4) | (ram, 0xcd5860, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5fbf94\n0x5fbfa8"]
    BB1["Block 1\n0x5fbfac\n0x5fbfbc"]
    BB2["Block 2\n0x5fbfc0\n0x5fbfcc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fbf94 | 0x5fbfa8 | 0 | 2 |
| 1 | 0x5fbfac | 0x5fbfbc | 1 | 1 |
| 2 | 0x5fbfc0 | 0x5fbfcc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5fbf94\n0x5fbfab"]
    BB1["Block 1\n0x5fbfac\n0x5fbfbf"]
    BB2["Block 2\n0x5fbfc0\n0x5fbfcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fbf94 | 0x5fbfab | 6 |
| 1 | 0x5fbfac | 0x5fbfbf | 5 |
| 2 | 0x5fbfc0 | 0x5fbfcf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetPercentageProgress["GetPercentageProgress"]
    GetPercentageProgress_caller["GetPercentageProgress"]
    GetPercentageProgress_caller --> GetPercentageProgress
    None_callee[""]
    GetPercentageProgress -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPercentageProgress` | `CStats` | `0x32a2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fbfc8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946210` | — | — | DATA | No | Yes |
| `0x32a2cc` | CStats::GetPercentageProgress | CStats | COMPUTED_CALL | Yes | Yes |
| `0x8796b0` | — | — | INDIRECTION | No | Yes |
| `0x8d3d38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CStats::GetPercentageProgress | CStats | DATA | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

