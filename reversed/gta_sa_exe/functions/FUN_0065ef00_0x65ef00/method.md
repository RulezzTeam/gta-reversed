# Function: `FUN_0065ef00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ef00` |
| **Signature** | `undefined FUN_0065ef00(void * this, int * param_1)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | void * | reg:ECX |
| 1 | param_1 | int * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65ef00\n0x65ef2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65ef00 | 0x65ef2c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065ef00["FUN_0065ef00"]
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_0065ef00 -->|"call"| FUN_005dec00_callee
    None_callee[""]
    FUN_0065ef00 --->|"indirect"| None_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_0065ef00 -->|"call"| FUN_005dec00_callee
    None_callee[""]
    FUN_0065ef00 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x65ef0c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65ef15` | Yes | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x65ef1e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65ef27` | Yes | No |  |
