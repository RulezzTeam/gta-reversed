# Function: `GetVal`

> **Qualified Name:** `FxInterpInfoFloat_c::GetVal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328320` |
| **Signature** | `void GetVal(FxInterpInfoFloat_c * this, float * values, float t)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfoFloat_c` |
| **Class** | `FxInterpInfoFloat_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328320` .. `0x32832f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328320
 * Qualified namespace: FxInterpInfoFloat_c
 * Class / struct (namespace): FxInterpInfoFloat_c
 * Signature: void GetVal(FxInterpInfoFloat_c * this, float * values, float t)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x53ce78 | FxInterpInfoFloat_c
 * TYPE: FxInterpInfoFloat_c * | FxInterpInfoFloat_c
 * TYPE: float | float
 */

void __thiscall FxInterpInfoFloat_c::GetVal(FxInterpInfoFloat_c *this,float *values,float t)

{
  GetVal(this,values,t);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32832c` | **CALL** | `` | `(ram, 0x53ce78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32832c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| t | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| values | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfoFloat_c * | 1 |
| t | float | 1 |
| values | float * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328320 | — |
| stmt_0 | StmtNode | call | 0x32832c | 0 |
| expr_1 | ExprNode | None (ram, 0x53ce78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32832c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32832c | (ram, 0x53ce78, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x53ce78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32832c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328320\n0x32832c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328320 | 0x32832c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328320\n0x32832f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328320 | 0x32832f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfoFloat_c * |
| parameter | t | float |
| parameter | values | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ce78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetVal["GetVal"]
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetVal_callee["GetVal"]
    GetVal -->|"call"| GetVal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetValue` | `FxInfoEmRotation_c` | `0x53ae64` |
| `GetValue` | `FxInfoEmAngle_c` | `0x53abc4` |
| `GetValue` | `FxInfoEmPos_c` | `0x53ad14` |
| `GetValue` | `FxInfoDir_c` | `0x53c0e8` |
| `GetValue` | `FxInfoRotSpeed_c` | `0x53baf0` |
| `GetValue` | `FxInfoFlat_c` | `0x53bfe8` |
| `GetValue` | `FxInfoEmRate_c` | `0x53a86c` |
| `GetValue` | `FxInfoEmWeather_c` | `0x53adc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfoFloat_c` | `0x53ce78` | `0x32832c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53a8a8` | FxInfoEmRate_c::GetValue | FxInfoEmRate_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53abe0` | FxInfoEmAngle_c::GetValue | FxInfoEmAngle_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ad30` | FxInfoEmPos_c::GetValue | FxInfoEmPos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ade0` | FxInfoEmWeather_c::GetValue | FxInfoEmWeather_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ae80` | FxInfoEmRotation_c::GetValue | FxInfoEmRotation_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bb1c` | FxInfoRotSpeed_c::GetValue | FxInfoRotSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c014` | FxInfoFlat_c::GetValue | FxInfoFlat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c114` | FxInfoDir_c::GetValue | FxInfoDir_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | FxInterpInfoFloat_c::GetVal | FxInterpInfoFloat_c | DATA | Yes | Yes |

## Class Context: `FxInterpInfoFloat_c`

```mermaid
classDiagram
    class FxInterpInfoFloat_c {
        FxInterpInfo_c super_FxInterpInfo_c
        float * * m_keys
        GetVal()
        Load()
        FxInterpInfoFloat_c()
        GetVal()
        FxInterpInfoFloat_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca20`
