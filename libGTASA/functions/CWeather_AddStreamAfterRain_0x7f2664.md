# Function: `AddStreamAfterRain`

> **Qualified Name:** `CWeather::AddStreamAfterRain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2664` |
| **Signature** | `void AddStreamAfterRain(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7f2664` .. `0x7f2667` |

## Function Metadata

**Comment:**

weather.cpp:1011
DWARF DIE: 12bb7b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f2664
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void AddStreamAfterRain(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* weather.cpp:1011
   DWARF DIE: 12bb7b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWeather::AddStreamAfterRain(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f2664` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f2664 | — |
| stmt_0 | StmtNode | return | 0x7f2664 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f2664 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2664\n0x7f2664"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2664 | 0x7f2664 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2664\n0x7f2667"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f2664 | 0x7f2667 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887008` | — | — | INDIRECTION | No | Yes |
| `0x90d6c8` | — | — | DATA | No | Yes |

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

