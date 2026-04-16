# Function: `Close`

> **Qualified Name:** `ATL::CRegKey::Close`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1486ebc` |
| **Signature** | `long Close(CRegKey * this)` |
| **Return Type** | `long` |
| **Namespace** | `ATL::CRegKey` |
| **Class** | `CRegKey` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: long __thiscall ATL::CRegKey::Close(void)

Library: Visual Studio 2005 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | CRegKey * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1486ebc\n0x1486ed2"]
    BB1["Block 1\n0x1486ed4\n0x1486ee6"]
    BB2["Block 2\n0x1486eec\n0x1486ef2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1486ebc | 0x1486ed2 | 0 | 2 |
| 1 | 0x1486ed4 | 0x1486ee6 | 1 | 1 |
| 2 | 0x1486eec | 0x1486ef2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `this` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRegKey * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011008, 4) |
| global_write | addr: (unique, 0x10000022, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    Close["Close"]
    FUN_01486efc_caller["FUN_01486efc"]
    FUN_01486efc_caller --> Close
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> Close
    FUN_01486e0c_caller["FUN_01486e0c"]
    FUN_01486e0c_caller --> Close
    FUN_01486f6c_caller["FUN_01486f6c"]
    FUN_01486f6c_caller --> Close
    FUN_01486fbc_caller["FUN_01486fbc"]
    FUN_01486fbc_caller --> Close
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> Close
    None_callee[""]
    Close --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01486efc` | `—` | `0x1486efc` |
| `FUN_0148831c` | `—` | `0x148831c` |
| `FUN_01486e0c` | `—` | `0x1486e0c` |
| `FUN_01486f6c` | `—` | `0x1486f6c` |
| `FUN_01486fbc` | `—` | `0x1486fbc` |
| `FUN_014865ac` | `—` | `0x14865ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011008, 4)` | `—` | `(ram, 0x10011008, 4)` | `0x1486eda` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1486c8a` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486e16` | FUN_01486e0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486f4e` | FUN_01486efc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486fa0` | FUN_01486f6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148707b` | FUN_01486fbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488698` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488761` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRegKey`

```mermaid
classDiagram
    class CRegKey {
        Close()
    }
    note "No inheritance relations found"
```

