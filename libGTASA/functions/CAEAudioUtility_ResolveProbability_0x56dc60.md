# Function: `ResolveProbability`

> **Qualified Name:** `CAEAudioUtility::ResolveProbability`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56dc60` |
| **Signature** | `Bool8 ResolveProbability(float Probability)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x56dc60` .. `0x56dcaf` |

## Function Metadata

**Comment:**

AEAudioUtility.cpp:84
DWARF DIE: 878299
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56dc60
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: Bool8 ResolveProbability(float Probability)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* AEAudioUtility.cpp:84
   DWARF DIE: 878299
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Bool8 CAEAudioUtility::ResolveProbability(float Probability)

{
  bool bVar1;
  int iVar2;
  
  if (1.0 <= Probability) {
    bVar1 = true;
  }
  else {
                    /* Begin: inline float GetRandomNumberInRange(float Min, float Max)
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar2 = rand();
    bVar1 = (float)iVar2 * 4.656613e-10 + 0.0 < Probability;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56dc74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1 | `0x56dc78` | **CBRANCH** | `` | `(ram, 0x56dca0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56dc7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3 | `0x56dc88` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 4 | `0x56dc90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 5 | `0x56dc90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 6 | `0x56dc94` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 7 | `0x56dc9c` | **BRANCH** | `` | `(ram, 0x56dca4, 1)` | Unconditional jump to target address |
| 8 | `0x56dca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x56dca4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x100, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x56dcac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x56dcac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Probability | (register, 0x5000, 4) | ? | — | 183 | 192 | 9 |
| bVar1 | (register, 0x100, 1) | ? | — | 189 | 192 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 127 | 189 | 62 |
| bVar1 | (register, 0x4000, 1) | ? | — | 189 | 190 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 38 | 46 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Probability | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x56dca4 | COPY@0x56dcac |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56dc60 | — |
| block_1 | BlockNode | B1 | 0x56dca0 | — |
| block_2 | BlockNode | B2 | 0x56dc7c | — |
| block_3 | BlockNode | B3 | 0x56dca4 | — |
| stmt_0 | StmtNode | assignment | 0x56dc74 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x56dc78 | 1 |
| expr_3 | ExprNode | None (ram, 0x56dca0, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | call | 0x56dc7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56dc88 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56dc90 | 4 |
| expr_9 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56dc90 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56dc94 | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x56dc9c | 7 |
| expr_15 | ExprNode | None (ram, 0x56dca4, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56dca0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x56dca4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | return | 0x56dcac | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x56dcac | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56dc74 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x56dc78 | if ((register, 0x100, 1)) goto (ram, 0x56dca0, 1) |  | (ram, 0x56dca0, 1), (register, 0x100, 1) | inferred |
| 2 | 0x56dc7c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 3 | 0x56dc88 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x56dc90 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 5 | 0x56dc90 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 6 | 0x56dc94 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x56dc9c | branch((ram, 0x56dca4, 1)) |  | (ram, 0x56dca4, 1) | inferred |
| 8 | 0x56dca0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x56dca4 | (register, 0x4000, 1) = phi((register, 0x100, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x100, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x56dcac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x56dcac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56dc60\n0x56dc78"]
    BB1["Block 1\n0x56dca0\n0x56dca0"]
    BB2["Block 2\n0x56dc7c\n0x56dc9c"]
    BB3["Block 3\n0x56dca4\n0x56dcac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56dc60 | 0x56dc78 | 0 | 2 |
| 1 | 0x56dca0 | 0x56dca0 | 1 | 1 |
| 2 | 0x56dc7c | 0x56dc9c | 1 | 1 |
| 3 | 0x56dca4 | 0x56dcac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56dc60\n0x56dc7b"]
    BB1["Block 1\n0x56dc7c\n0x56dc9f"]
    BB2["Block 2\n0x56dca0\n0x56dca3"]
    BB3["Block 3\n0x56dca4\n0x56dcaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56dc60 | 0x56dc7b | 7 |
| 1 | 0x56dc7c | 0x56dc9f | 9 |
| 2 | 0x56dca0 | 0x56dca3 | 1 |
| 3 | 0x56dca4 | 0x56dcaf | 3 |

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
| parameter | Probability | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ResolveProbability["ResolveProbability"]
    ResolveProbability_caller["ResolveProbability"]
    ResolveProbability_caller --> ResolveProbability
    rand_callee["rand"]
    ResolveProbability -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x56dc7c` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949240` | — | — | DATA | No | Yes |
| `0x33032c` | CAEAudioUtility::ResolveProbability | CAEAudioUtility | COMPUTED_CALL | Yes | Yes |
| `0x8764b0` | — | — | INDIRECTION | No | Yes |
| `0x8c6ee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEAudioUtility::ResolveProbability | CAEAudioUtility | WRITE | Yes | Yes |

## Class Context: `CAEAudioUtility`

```mermaid
classDiagram
    class CAEAudioUtility {
        undefined ?
        GetRandomNumberInRange()
        GetPiecewiseLinear()
        GetCurrentTimeInMilliseconds()
        ConvertFromMSToBytes()
        GetRandomNumberInRange()
    }
    note "No inheritance relations found"
```

