# Function: `GetDistanceAttenuation`

> **Qualified Name:** `CAEAudioEnvironment::GetDistanceAttenuation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56c4d8` |
| **Signature** | `float GetDistanceAttenuation(float fDistance)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioEnvironment` |
| **Class** | `CAEAudioEnvironment` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x56c4d8` .. `0x56c50f` |

## Function Metadata

**Comment:**

AEAudioEnvironment.cpp:455
DWARF DIE: 86f944
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56c4d8
 * Qualified namespace: CAEAudioEnvironment
 * Class / struct (namespace): CAEAudioEnvironment
 * Signature: float GetDistanceAttenuation(float fDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* AEAudioEnvironment.cpp:455
   DWARF DIE: 86f944
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CAEAudioEnvironment::GetDistanceAttenuation(float fDistance)

{
                    /* Unresolved local var: float fAttenuation@[???] */
  if (fDistance < 128.0) {
    return gAudioFreeSpacePathLoss[(int)(fDistance * 10.0)];
  }
  return -100.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56c4e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43000000, 4)` | Floating-point less-than |
| 1 | `0x56c4e4` | **CBRANCH** | `` | `(ram, 0x56c504, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56c4ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 3 | `0x56c4f4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4 | `0x56c4fc` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x56c4fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 6 | `0x56c4fc` | **PTRSUB** | `(unique, 0x10000007, 8)` | `(const, 0x0, 8), (const, 0x84869c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56c4fc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000007, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x56c500` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 9 | `0x56c508` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 10 | `0x56c50c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fDistance | (register, 0x5000, 4) | ? | — | 26 | 70 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fDistance | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fDistance | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56c4d8 | — |
| block_1 | BlockNode | B1 | 0x56c504 | — |
| block_2 | BlockNode | B2 | 0x56c4e8 | — |
| stmt_0 | StmtNode | assignment | 0x56c4e0 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43000000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x56c4e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x56c504, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56c4ec | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56c4f4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56c4fc | 4 |
| expr_9 | ExprNode | (unique, 0x1a3900, 8) (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | load | 0x56c4fc | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56c4fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000007, 8) (const, 0x0, 8), (const, 0x84869c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56c4fc | 7 |
| expr_15 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000007, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_16 | StmtNode | return | 0x56c500 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x56c508 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_20 | StmtNode | return | 0x56c50c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56c4e0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43000000, 4) | inferred |
| 1 | 0x56c4e4 | if ((register, 0x100, 1)) goto (ram, 0x56c504, 1) |  | (ram, 0x56c504, 1), (register, 0x100, 1) | inferred |
| 2 | 0x56c4ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 3 | 0x56c4f4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x56c4fc | (unique, 0x1a3900, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x1a3900, 8) | (register, 0x4040, 4) | inferred |
| 5 | 0x56c4fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 6 | 0x56c4fc | (unique, 0x10000007, 8) = ptrsub((const, 0x0, 8), (const, 0x84869c, 8)) | (unique, 0x10000007, 8) | (const, 0x0, 8), (const, 0x84869c, 8) | inferred |
| 7 | 0x56c4fc | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000007, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000007, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 8 | 0x56c500 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 9 | 0x56c508 | (register, 0x5000, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (const, 0xc2c80000, 4) | inferred |
| 10 | 0x56c50c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56c4d8\n0x56c4e4"]
    BB1["Block 1\n0x56c504\n0x56c50c"]
    BB2["Block 2\n0x56c4e8\n0x56c500"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56c4d8 | 0x56c4e4 | 0 | 2 |
| 1 | 0x56c504 | 0x56c50c | 1 | 0 |
| 2 | 0x56c4e8 | 0x56c500 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56c4d8\n0x56c4e7"]
    BB1["Block 1\n0x56c4e8\n0x56c503"]
    BB2["Block 2\n0x56c504\n0x56c50f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56c4d8 | 0x56c4e7 | 4 |
| 1 | 0x56c4e8 | 0x56c503 | 7 |
| 2 | 0x56c504 | 0x56c50f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fDistance | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDistanceAttenuation["GetDistanceAttenuation"]
    GetDistanceAttenuation_caller["GetDistanceAttenuation"]
    GetDistanceAttenuation_caller --> GetDistanceAttenuation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDistanceAttenuation` | `CAEAudioEnvironment` | `0x322100` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942130` | — | — | DATA | No | Yes |
| `0x32210c` | CAEAudioEnvironment::GetDistanceAttenuation | CAEAudioEnvironment | COMPUTED_CALL | Yes | Yes |
| `0x8762c8` | — | — | INDIRECTION | No | Yes |
| `0x8c6850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x81a000` | — | CAEAudioEnvironment::GetDistanceAttenuation | CAEAudioEnvironment | DATA | Yes | Yes |

## Class Context: `CAEAudioEnvironment`

```mermaid
classDiagram
    class CAEAudioEnvironment {
        undefined ?
        GetPositionRelativeToCamera()
        GetPositionRelativeToCamera()
        GetDistanceAttenuation()
        GetDopplerRelativeFrequency()
        GetDirectionalMikeAttenuation()
    }
    note "No inheritance relations found"
```

