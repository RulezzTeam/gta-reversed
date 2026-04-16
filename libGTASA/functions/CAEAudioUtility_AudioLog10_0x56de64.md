# Function: `AudioLog10`

> **Qualified Name:** `CAEAudioUtility::AudioLog10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56de64` |
| **Signature** | `float AudioLog10(float fRatio)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x56de64` .. `0x56de7f` |

## Function Metadata

**Comment:**

AEAudioUtility.cpp:231
DWARF DIE: 8786e5
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56de64
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: float AudioLog10(float fRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* AEAudioUtility.cpp:231
   DWARF DIE: 8786e5
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CAEAudioUtility::AudioLog10(float fRatio)

{
  float fVar1;
  
  if (SUB164((float16)fRatio,0) < 1e-05) {
    return -5.0;
  }
  fVar1 = log10f(SUB164((float16)fRatio,0));
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56de64` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x56de6c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x56de6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than |
| 3 | `0x56de70` | **CBRANCH** | `` | `(ram, 0x56de7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56de78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 5 | `0x56de78` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| 6 | `0x56de7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 7 | `0x56de7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 8 | `0x56de7c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fRatio | (VARIABLE, 0x0, 4) | ? | — | 32 | 32 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 28 | 48 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fRatio | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56de64 | — |
| block_1 | BlockNode | B1 | 0x56de7c | — |
| block_2 | BlockNode | B2 | 0x56de74 | — |
| stmt_0 | StmtNode | assignment | 0x56de64 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56de6c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x56de6c | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3727c5ac, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x56de70 | 3 |
| expr_7 | ExprNode | None (ram, 0x56de7c, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | return | 0x56de78 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56de78 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0xc0a00000, 4) | — | — |
| stmt_12 | StmtNode | call | 0x56de7c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x31fd90, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | return | 0x56de7c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56de7c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56de64 | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x56de6c | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 2 | 0x56de6c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3727c5ac, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3727c5ac, 4) | inferred |
| 3 | 0x56de70 | if ((register, 0x100, 1)) goto (ram, 0x56de7c, 1) |  | (ram, 0x56de7c, 1), (register, 0x100, 1) | inferred |
| 4 | 0x56de78 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 5 | 0x56de78 | (register, 0x5000, 4) = copy((const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (const, 0xc0a00000, 4) | inferred |
| 6 | 0x56de7c | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 7 | 0x56de7c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 8 | 0x56de7c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56de64\n0x56de70"]
    BB1["Block 1\n0x56de7c\n0x56de7c"]
    BB2["Block 2\n0x56de74\n0x56de78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56de64 | 0x56de70 | 0 | 2 |
| 1 | 0x56de7c | 0x56de7c | 1 | 0 |
| 2 | 0x56de74 | 0x56de78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56de64\n0x56de73"]
    BB1["Block 1\n0x56de74\n0x56de7b"]
    BB2["Block 2\n0x56de7c\n0x56de7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56de64 | 0x56de73 | 4 |
| 1 | 0x56de74 | 0x56de7b | 2 |
| 2 | 0x56de7c | 0x56de7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fRatio | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (ram, 0x31fd90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    AudioLog10["AudioLog10"]
    AudioLog10_caller["AudioLog10"]
    AudioLog10_caller --> AudioLog10
    log10f_callee["log10f"]
    AudioLog10 -->|"call"| log10f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x56de7c` | No | Yes | log10f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949758` | — | — | DATA | No | Yes |
| `0x330d5c` | CAEAudioUtility::AudioLog10 | CAEAudioUtility | COMPUTED_CALL | Yes | Yes |
| `0x8764d0` | — | — | INDIRECTION | No | Yes |
| `0x8c6f50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x833000` | — | CAEAudioUtility::AudioLog10 | CAEAudioUtility | DATA | Yes | Yes |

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

