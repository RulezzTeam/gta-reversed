# Function: `ConvertFromBytesToMS`

> **Qualified Name:** `CAEAudioUtility::ConvertFromBytesToMS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56de98` |
| **Signature** | `Int32 ConvertFromBytesToMS(UInt32 NumBytes, UInt32 SamplesPerSecond, UInt16 NumChannels)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x56de98` .. `0x56debf` |

## Function Metadata

**Comment:**

AEAudioUtility.cpp:271
DWARF DIE: 87873c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56de98
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: Int32 ConvertFromBytesToMS(UInt32 NumBytes, UInt32 SamplesPerSecond, UInt16 NumChannels)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* AEAudioUtility.cpp:271
   DWARF DIE: 87873c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CAEAudioUtility::ConvertFromBytesToMS
                (UInt32 NumBytes,UInt32 SamplesPerSecond,UInt16 NumChannels)

{
                    /* Unresolved local var: Int32 ReturnVal@[DW_OP_constu: 18446744073709551615;
                       DW_OP_stack_value] */
  return (int)((float)NumBytes / ((float)(NumChannels * SamplesPerSecond) * 0.002));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56dea4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer multiplication |
| 1 | `0x56dea4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x56dea8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x56dea8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 4 | `0x56deac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x56deac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 6 | `0x56deb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 7 | `0x56deb4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 8 | `0x56deb8` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 9 | `0x56debc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x56debc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SamplesPerSecond | (register, 0x4008, 4) | ? | — | 9 | 9 | 0 |
| NumBytes | (register, 0x4000, 4) | ? | — | 17 | 17 | 0 |
| NumChannels | (register, 0x4010, 2) | ? | — | 51 | 51 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SamplesPerSecond | typedef UInt32 dword | 1 |
| NumBytes | typedef UInt32 dword | 1 |
| NumChannels | typedef UInt16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| NumBytes | typedef UInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56de98 | — |
| stmt_0 | StmtNode | assignment | 0x56dea4 | 0 |
| expr_1 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56dea4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (register, 0x4010, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x56dea8 | 2 |
| expr_5 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56dea8 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56deac | 4 |
| expr_9 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56deac | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56deb0 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3b03126f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56deb4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56deb8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | return | 0x56debc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x56debc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56dea4 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x56dea4 | (register, 0x4040, 4) = int_zext((register, 0x4010, 2)) | (register, 0x4040, 4) | (register, 0x4010, 2) | inferred |
| 2 | 0x56dea8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55e00, 4) | inferred |
| 3 | 0x56dea8 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 4 | 0x56deac | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x56deac | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 6 | 0x56deb0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3b03126f, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3b03126f, 4) | inferred |
| 7 | 0x56deb4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x56deb8 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x56debc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x56debc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56de98\n0x56debc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56de98 | 0x56debc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56de98\n0x56debf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56de98 | 0x56debf | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SamplesPerSecond | typedef UInt32 dword |
| parameter | NumBytes | typedef UInt32 dword |
| parameter | NumChannels | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConvertFromBytesToMS["ConvertFromBytesToMS"]
    ConvertFromBytesToMS_caller["ConvertFromBytesToMS"]
    ConvertFromBytesToMS_caller --> ConvertFromBytesToMS
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertFromBytesToMS` | `CAEAudioUtility` | `0x3310c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949910` | — | — | DATA | No | Yes |
| `0x3310cc` | CAEAudioUtility::ConvertFromBytesToMS | CAEAudioUtility | COMPUTED_CALL | Yes | Yes |
| `0x8764e0` | — | — | INDIRECTION | No | Yes |
| `0x8c6f88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x839000` | — | CAEAudioUtility::ConvertFromBytesToMS | CAEAudioUtility | DATA | Yes | Yes |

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

