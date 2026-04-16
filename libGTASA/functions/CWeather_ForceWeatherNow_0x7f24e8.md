# Function: `ForceWeatherNow`

> **Qualified Name:** `CWeather::ForceWeatherNow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f24e8` |
| **Signature** | `void ForceWeatherNow(Int16 Type)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7f24e8` .. `0x7f250f` |

## Function Metadata

**Comment:**

weather.cpp:933
DWARF DIE: 12bb71a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f24e8
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void ForceWeatherNow(Int16 Type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* weather.cpp:933
   DWARF DIE: 12bb71a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWeather::ForceWeatherNow(Int16 Type)

{
  ForcedWeatherType = Type;
  OldWeatherType = Type;
  NewWeatherType = Type;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f2500` | **COPY** | `(ram, 0xe216f4, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 1 | `0x7f2504` | **COPY** | `(ram, 0xe216f0, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 2 | `0x7f2508` | **COPY** | `(ram, 0xe216f2, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 3 | `0x7f250c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x7f250c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 5 | `0x7f250c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 6 | `0x7f250c` | **COPY** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Type | (register, 0x4000, 2) | ? | — | 11 | 17 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f24e8 | — |
| stmt_0 | StmtNode | assignment | 0x7f2500 | 0 |
| expr_1 | ExprNode | (ram, 0xe216f4, 2) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f2504 | 1 |
| expr_3 | ExprNode | (ram, 0xe216f0, 2) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f2508 | 2 |
| expr_5 | ExprNode | (ram, 0xe216f2, 2) (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | return | 0x7f250c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f250c | 4 |
| expr_9 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f250c | 5 |
| expr_11 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f250c | 6 |
| expr_13 | ExprNode | (ram, 0xe216f4, 2) (ram, 0xe216f4, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f2500 | (ram, 0xe216f4, 2) = copy((register, 0x4000, 2)) | (ram, 0xe216f4, 2) | (register, 0x4000, 2) | inferred |
| 1 | 0x7f2504 | (ram, 0xe216f0, 2) = copy((register, 0x4000, 2)) | (ram, 0xe216f0, 2) | (register, 0x4000, 2) | inferred |
| 2 | 0x7f2508 | (ram, 0xe216f2, 2) = copy((register, 0x4000, 2)) | (ram, 0xe216f2, 2) | (register, 0x4000, 2) | inferred |
| 3 | 0x7f250c | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x7f250c | (ram, 0xe216f0, 2) = copy((ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2) | inferred |
| 5 | 0x7f250c | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 6 | 0x7f250c | (ram, 0xe216f4, 2) = copy((ram, 0xe216f4, 2)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f24e8\n0x7f250c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f24e8 | 0x7f250c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f24e8\n0x7f250f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f24e8 | 0x7f250f | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForceWeatherNow["ForceWeatherNow"]
    ForceWeatherNow_caller["ForceWeatherNow"]
    ForceWeatherNow_caller --> ForceWeatherNow
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForceWeatherNow` | `CWeather` | `0x325380` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a70` | — | — | DATA | No | Yes |
| `0x32538c` | CWeather::ForceWeatherNow | CWeather | COMPUTED_CALL | Yes | Yes |
| `0x886ff0` | — | — | INDIRECTION | No | Yes |
| `0x90d678` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CWeather::ForceWeatherNow | CWeather | DATA | Yes | Yes |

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

