# Function: `FindWeatherTypesList`

> **Qualified Name:** `CWeather::FindWeatherTypesList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f1ce8` |
| **Signature** | `Int8 * FindWeatherTypesList(void)` |
| **Return Type** | `Int8 *` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x7f1ce8` .. `0x7f1d1b` |

## Function Metadata

**Comment:**

weather.cpp:975
DWARF DIE: 12bb3e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f1ce8
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: Int8 * FindWeatherTypesList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* weather.cpp:975
   DWARF DIE: 12bb3e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int8 * CWeather::FindWeatherTypesList(void)

{
  if ((uint)((long)WeatherRegion + -1) < 4) {
    return (&PTR_WeatherTypesListLA_0093d560)[(long)WeatherRegion + -1];
  }
  return WeatherTypesListDefault;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f1cf0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe216f6, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f1cf4` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2 | `0x7f1cf8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7f1cfc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 4 | `0x7f1cfc` | **CBRANCH** | `` | `(ram, 0x7f1d10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7f1d08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7f1d08` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0x93d560, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f1d08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7f1d0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x7f1d0c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 10 | `0x7f1d14` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x98ee20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f1d18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x7f1d18` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f1ce8 | — |
| block_1 | BlockNode | B1 | 0x7f1d10 | — |
| block_2 | BlockNode | B2 | 0x7f1d00 | — |
| stmt_0 | StmtNode | assignment | 0x7f1cf0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xe216f6, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f1cf4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f1cf8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f1cfc | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7f1cfc | 4 |
| expr_9 | ExprNode | None (ram, 0x7f1d10, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7f1d08 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f1d08 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0x93d560, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f1d08 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | return | 0x7f1d0c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f1d0c | 9 |
| expr_19 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f1d14 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x98ee20, 8) | — | — |
| stmt_22 | StmtNode | return | 0x7f1d18 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f1d18 | 12 |
| expr_25 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f1cf0 | (register, 0x4040, 8) = int_sext((ram, 0xe216f6, 2)) | (register, 0x4040, 8) | (ram, 0xe216f6, 2) | inferred |
| 1 | 0x7f1cf4 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 2 | 0x7f1cf8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 3 | 0x7f1cfc | (unique, 0x1d00, 1) = int_less((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 4 | 0x7f1cfc | if ((unique, 0x1d00, 1)) goto (ram, 0x7f1d10, 1) |  | (ram, 0x7f1d10, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x7f1d08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7f1d08 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0x93d560, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0x93d560, 8) | inferred |
| 7 | 0x7f1d08 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7f1d0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x7f1d0c | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 10 | 0x7f1d14 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x98ee20, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x98ee20, 8) | inferred |
| 11 | 0x7f1d18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x7f1d18 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7f1ce8\n0x7f1cfc"]
    BB1["Block 1\n0x7f1d10\n0x7f1d18"]
    BB2["Block 2\n0x7f1d00\n0x7f1d0c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f1ce8 | 0x7f1cfc | 0 | 2 |
| 1 | 0x7f1d10 | 0x7f1d18 | 1 | 0 |
| 2 | 0x7f1d00 | 0x7f1d0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7f1ce8\n0x7f1cff"]
    BB1["Block 1\n0x7f1d00\n0x7f1d0f"]
    BB2["Block 2\n0x7f1d10\n0x7f1d1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f1ce8 | 0x7f1cff | 6 |
| 1 | 0x7f1d00 | 0x7f1d0f | 4 |
| 2 | 0x7f1d10 | 0x7f1d1b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886fc8` | — | — | INDIRECTION | No | Yes |
| `0x90d5c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CWeather::FindWeatherTypesList | CWeather | DATA | Yes | Yes |

## Class Context: `CWeather`

```mermaid
classDiagram
    class CWeather {
        undefined ?
        ForecastWeather()
        ForceWeather()
        Update()
        SetWeatherToAppropriateTypeNow()
        ForceWeatherNow()
    }
    note "No inheritance relations found"
```

