# Function: `CTaskComplexWaitForDryWeather`

> **Qualified Name:** `CTaskComplexWaitForDryWeather::CTaskComplexWaitForDryWeather`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331a50` |
| **Signature** | `void CTaskComplexWaitForDryWeather(CTaskComplexWaitForDryWeather * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWaitForDryWeather` |
| **Class** | `CTaskComplexWaitForDryWeather` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331a50` .. `0x331a5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331a50
 * Qualified namespace: CTaskComplexWaitForDryWeather
 * Class / struct (namespace): CTaskComplexWaitForDryWeather
 * Signature: void CTaskComplexWaitForDryWeather(CTaskComplexWaitForDryWeather * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexWaitForDryWeather @ 0x6f4944 | CTaskComplexWaitForDryWeather
 * TYPE: CTaskComplexWaitForDryWeather * | CTaskComplexWaitForDryWeather
 */

void __thiscall
CTaskComplexWaitForDryWeather::CTaskComplexWaitForDryWeather(CTaskComplexWaitForDryWeather *this)

{
  CTaskComplexWaitForDryWeather(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x331a5c` | **CALL** | `` | `(ram, 0x6f4944, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x331a5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWaitForDryWeather * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331a50 | — |
| stmt_0 | StmtNode | call | 0x331a5c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f4944, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x331a5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x331a5c | (ram, 0x6f4944, 8)((register, 0x4000, 8)) |  | (ram, 0x6f4944, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x331a5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a50\n0x331a5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331a50 | 0x331a5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a50\n0x331a5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331a50 | 0x331a5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitForDryWeather * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f4944, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWaitForDryWeather["CTaskComplexWaitForDryWeather"]
    CTaskComplexWaitForDryWeather_callee["CTaskComplexWaitForDryWeather"]
    CTaskComplexWaitForDryWeather -->|"call"| CTaskComplexWaitForDryWeather_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexWaitForDryWeather` | `CTaskComplexWaitForDryWeather` | `0x6f4944` | `0x331a5c` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskComplexWaitForDryWeather::CTaskComplexWaitForDryWeather | CTaskComplexWaitForDryWeather | DATA | Yes | Yes |

## Class Context: `CTaskComplexWaitForDryWeather`

```mermaid
classDiagram
    class CTaskComplexWaitForDryWeather {
        CTaskComplex super_CTaskComplex
        CTaskComplexWaitForDryWeather()
        CTaskComplexWaitForDryWeather()
        virtual ~CTaskComplexWaitForDryWeather()
        virtual ~CTaskComplexWaitForDryWeather()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934f48`
