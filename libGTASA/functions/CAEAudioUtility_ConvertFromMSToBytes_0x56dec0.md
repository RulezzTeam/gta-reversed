# Function: `ConvertFromMSToBytes`

> **Qualified Name:** `CAEAudioUtility::ConvertFromMSToBytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56dec0` |
| **Signature** | `Int32 ConvertFromMSToBytes(UInt32 NumMilliseconds, UInt32 SamplesPerSecond, UInt16 NumChannels)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x56dec0` .. `0x56def7` |

## Function Metadata

**Comment:**

AEAudioUtility.cpp:283
DWARF DIE: 87878f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56dec0
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: Int32 ConvertFromMSToBytes(UInt32 NumMilliseconds, UInt32 SamplesPerSecond, UInt16 NumChannels)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: int | int
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* AEAudioUtility.cpp:283
   DWARF DIE: 87878f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CAEAudioUtility::ConvertFromMSToBytes
                (UInt32 NumMilliseconds,UInt32 SamplesPerSecond,UInt16 NumChannels)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: Int32 ReturnVal@[DW_OP_constu: 18446744073709551615;
                       DW_OP_stack_value] */
  iVar3 = (int)((float)(NumChannels * SamplesPerSecond) * 0.002 * (float)NumMilliseconds);
  iVar2 = (uint)NumChannels * 2;
  iVar1 = 0;
  if (NumChannels != 0) {
    iVar1 = iVar3 / iVar2;
  }
  return iVar3 * 2 - iVar1 * iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56decc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer multiplication |
| 1 | `0x56decc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x56ded0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x56ded0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 4 | `0x56ded4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 5 | `0x56ded8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x56ded8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 7 | `0x56dedc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 8 | `0x56dee0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 9 | `0x56dee4` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x1000000c, 4), (const, 0x2, 4)` | Integer multiplication |
| 10 | `0x56dee8` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x56dee8` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x1000000c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x56dee8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x56dee8` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Signed integer division |
| 14 | `0x56dee8` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x56dee8` | **INT_ZEXT** | `(unique, 0x1000000c, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x56deec` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 17 | `0x56deec` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x10000010, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 18 | `0x56deec` | **INT_MULT** | `(unique, 0x10000010, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer multiplication |
| 19 | `0x56def4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x56def4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumMilliseconds | (register, 0x4000, 4) | ? | — | 22 | 22 | 0 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 42 | 57 | 15 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 37 | 57 | 20 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 40 | 57 | 17 |
| iVar2 | (register, 0x4040, 4) | ? | — | 36 | 42 | 6 |
| NumChannels | (register, 0x4010, 2) | ? | — | 65 | 92 | 27 |
| iVar3 | (register, 0x4048, 4) | ? | — | 33 | 93 | 60 |
| SamplesPerSecond | (register, 0x4008, 4) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumMilliseconds | typedef UInt32 dword | 1 |
| NumChannels | typedef UInt16 word | 1 |
| SamplesPerSecond | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| NumMilliseconds | typedef UInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x6bf00, 4) | 0x56dee8 | INT_MULT@0x56deec |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56dec0 | — |
| block_1 | BlockNode | B1 | 0x56dee8 | — |
| block_2 | BlockNode | B2 | 0x56dee8 | — |
| stmt_0 | StmtNode | assignment | 0x56decc | 0 |
| expr_1 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56decc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (register, 0x4010, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ded0 | 2 |
| expr_5 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ded0 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56ded4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3b03126f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56ded8 | 5 |
| expr_11 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56ded8 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56dedc | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56dee0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x56dee4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (unique, 0x1000000c, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x56dee8 | 10 |
| expr_21 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56dee8 | 11 |
| expr_23 | ExprNode | (unique, 0x6c000, 1) (unique, 0x1000000c, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x56dee8 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x56dee8 | 13 |
| expr_27 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56dee8 | 14 |
| expr_29 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56dee8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000000c, 4) (register, 0x4010, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x56deec | 16 |
| expr_33 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56deec | 17 |
| expr_35 | ExprNode | (unique, 0x55700, 4) (unique, 0x10000010, 4), (unique, 0x55500, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56deec | 18 |
| expr_37 | ExprNode | (unique, 0x10000010, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | return | 0x56def4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56def4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (unique, 0x55700, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56decc | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x56decc | (register, 0x4040, 4) = int_zext((register, 0x4010, 2)) | (register, 0x4040, 4) | (register, 0x4010, 2) | inferred |
| 2 | 0x56ded0 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55e00, 4) | inferred |
| 3 | 0x56ded0 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 4 | 0x56ded4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3b03126f, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3b03126f, 4) | inferred |
| 5 | 0x56ded8 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x56ded8 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 7 | 0x56dedc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x56dee0 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x56dee4 | (register, 0x4040, 4) = int_mult((unique, 0x1000000c, 4), (const, 0x2, 4)) | (register, 0x4040, 4) | (unique, 0x1000000c, 4), (const, 0x2, 4) | inferred |
| 10 | 0x56dee8 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x56dee8 | (unique, 0x6c000, 1) = int_notequal((unique, 0x1000000c, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x1000000c, 4), (const, 0x0, 4) | inferred |
| 12 | 0x56dee8 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 13 | 0x56dee8 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x6bf00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 14 | 0x56dee8 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 15 | 0x56dee8 | (unique, 0x1000000c, 4) = int_zext((register, 0x4010, 2)) | (unique, 0x1000000c, 4) | (register, 0x4010, 2) | inferred |
| 16 | 0x56deec | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4040, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4040, 4) | inferred |
| 17 | 0x56deec | (unique, 0x55700, 4) = (unique, 0x10000010, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x10000010, 4), (unique, 0x55500, 4) | exact |
| 18 | 0x56deec | (unique, 0x10000010, 4) = int_mult((register, 0x4048, 4), (const, 0x2, 4)) | (unique, 0x10000010, 4) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 19 | 0x56def4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x56def4 | (register, 0x4000, 4) = copy((unique, 0x55700, 4)) | (register, 0x4000, 4) | (unique, 0x55700, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56dec0\n0x56dee8"]
    BB1["Block 1\n0x56dee8\n0x56dee8"]
    BB2["Block 2\n0x56dee8\n0x56def4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56dec0 | 0x56dee8 | 0 | 2 |
| 1 | 0x56dee8 | 0x56dee8 | 1 | 1 |
| 2 | 0x56dee8 | 0x56def4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56dec0\n0x56def7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56dec0 | 0x56def7 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumMilliseconds | typedef UInt32 dword |
| parameter | NumChannels | typedef UInt16 word |
| parameter | SamplesPerSecond | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConvertFromMSToBytes["ConvertFromMSToBytes"]
    ConvertFromMSToBytes_caller["ConvertFromMSToBytes"]
    ConvertFromMSToBytes_caller --> ConvertFromMSToBytes
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertFromMSToBytes` | `CAEAudioUtility` | `0x3250e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943920` | — | — | DATA | No | Yes |
| `0x3250ec` | CAEAudioUtility::ConvertFromMSToBytes | CAEAudioUtility | COMPUTED_CALL | Yes | Yes |
| `0x8764e8` | — | — | INDIRECTION | No | Yes |
| `0x8c6fa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x839000` | — | CAEAudioUtility::ConvertFromMSToBytes | CAEAudioUtility | DATA | Yes | Yes |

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

