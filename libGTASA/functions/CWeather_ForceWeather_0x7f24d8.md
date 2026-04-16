# Function: `ForceWeather`

> **Qualified Name:** `CWeather::ForceWeather`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f24d8` |
| **Signature** | `void ForceWeather(Int16 Type)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7f24d8` .. `0x7f24e7` |

## Function Metadata

**Comment:**

weather.cpp:922
DWARF DIE: 12bb6f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f24d8
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void ForceWeather(Int16 Type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* weather.cpp:922
   DWARF DIE: 12bb6f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWeather::ForceWeather(Int16 Type)

{
  ForcedWeatherType = Type;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f24e0` | **COPY** | `(ram, 0xe216f4, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 1 | `0x7f24e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7f24e4` | **COPY** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Type | (register, 0x4000, 2) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f24d8 | — |
| stmt_0 | StmtNode | assignment | 0x7f24e0 | 0 |
| expr_1 | ExprNode | (ram, 0xe216f4, 2) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | return | 0x7f24e4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f24e4 | 2 |
| expr_5 | ExprNode | (ram, 0xe216f4, 2) (ram, 0xe216f4, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f24e0 | (ram, 0xe216f4, 2) = copy((register, 0x4000, 2)) | (ram, 0xe216f4, 2) | (register, 0x4000, 2) | inferred |
| 1 | 0x7f24e4 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7f24e4 | (ram, 0xe216f4, 2) = copy((ram, 0xe216f4, 2)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f24d8\n0x7f24e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f24d8 | 0x7f24e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f24d8\n0x7f24e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f24d8 | 0x7f24e7 | 4 |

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
    ForceWeather["ForceWeather"]
    ForceWeather_caller["ForceWeather"]
    ForceWeather_caller --> ForceWeather
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForceWeather` | `CWeather` | `0x31d8f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd28` | — | — | DATA | No | Yes |
| `0x31d8fc` | CWeather::ForceWeather | CWeather | COMPUTED_CALL | Yes | Yes |
| `0x886fe8` | — | — | INDIRECTION | No | Yes |
| `0x90d660` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CWeather::ForceWeather | CWeather | DATA | Yes | Yes |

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

