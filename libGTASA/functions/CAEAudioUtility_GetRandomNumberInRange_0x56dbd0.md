# Function: `GetRandomNumberInRange`

> **Qualified Name:** `CAEAudioUtility::GetRandomNumberInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56dbd0` |
| **Signature** | `Int32 GetRandomNumberInRange(Int32 Min, Int32 Max)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x56dbd0` .. `0x56dc23` |

## Function Metadata

**Comment:**

AEAudioUtility.cpp:70
DWARF DIE: 878185
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56dbd0
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: Int32 GetRandomNumberInRange(Int32 Min, Int32 Max)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* AEAudioUtility.cpp:70
   DWARF DIE: 878185
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CAEAudioUtility::GetRandomNumberInRange(Int32 Min,Int32 Max)

{
  uint uVar1;
  
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  return (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * (float)((1 - Min) + Max)) + Min;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56dbe4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x56dbf0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2 | `0x56dbf8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3 | `0x56dbfc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4000, 4)` | Integer subtraction |
| 4 | `0x56dc00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4008, 4)` | Integer addition |
| 5 | `0x56dc04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 6 | `0x56dc08` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 7 | `0x56dc10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 8 | `0x56dc14` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 9 | `0x56dc18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer addition |
| 10 | `0x56dc20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x56dc20` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 22 | 30 | 8 |
| Min | (register, 0x4000, 4) | ? | — | 38 | 73 | 35 |
| Max | (register, 0x4008, 4) | ? | — | 43 | 43 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Min | typedef Int32 sdword | 1 |
| Max | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |
| Min | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56dbd0 | — |
| stmt_0 | StmtNode | call | 0x56dbe4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56dbf0 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x56dbf8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56dbfc | 3 |
| expr_7 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56dc00 | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56dc04 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56dc08 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (unique, 0x23d00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56dc10 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56dc14 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x56dc18 | 9 |
| expr_19 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | return | 0x56dc20 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56dc20 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56dbe4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x56dbf0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 2 | 0x56dbf8 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 3 | 0x56dbfc | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4000, 4) | exact |
| 4 | 0x56dc00 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4008, 4) | exact |
| 5 | 0x56dc04 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 6 | 0x56dc08 | (register, 0x5020, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5020, 4) | (unique, 0x23d00, 4) | inferred |
| 7 | 0x56dc10 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x56dc14 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x56dc18 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4000, 4) | exact |
| 10 | 0x56dc20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x56dc20 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56dbd0\n0x56dc20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56dbd0 | 0x56dc20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56dbd0\n0x56dc23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56dbd0 | 0x56dc23 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Min | typedef Int32 sdword |
| parameter | Max | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRandomNumberInRange["GetRandomNumberInRange"]
    GetRandomNumberInRange_caller["GetRandomNumberInRange"]
    GetRandomNumberInRange_caller --> GetRandomNumberInRange
    rand_callee["rand"]
    GetRandomNumberInRange -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x56dbe4` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e1c8` | — | — | DATA | No | Yes |
| `0x31a23c` | CAEAudioUtility::GetRandomNumberInRange | CAEAudioUtility | COMPUTED_CALL | Yes | Yes |
| `0x8764a0` | — | — | INDIRECTION | No | Yes |
| `0x8c6ea0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEAudioUtility::GetRandomNumberInRange | CAEAudioUtility | WRITE | Yes | Yes |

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

