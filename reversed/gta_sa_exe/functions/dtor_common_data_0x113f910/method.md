# Function: `~common_data<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f910` |
| **Signature** | `undefined ~common_data<>(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Same Base Name
 public: __thiscall __crt_stdio_output::common_data<char>::~common_data<char>(void)
 public: __thiscall __crt_stdio_output::common_data<wchar_t>::~common_data<wchar_t>(void)

Libraries: Visual Studio 2015 Debug, Visual Studio 2017 Debug, Visual Studio 2019 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x113f910\n0x113f925"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f910 | 0x113f925 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f030, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _common_data__["~common_data<>"]
    FUN_0113f8e0_caller["FUN_0113f8e0"]
    FUN_0113f8e0_caller --> _common_data__
    FUN_0113f030_callee["FUN_0113f030"]
    _common_data__ -->|"call"| FUN_0113f030_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f8e0` | `—` | `0x113f8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f030` | `—` | `0x113f030` | `0x113f91d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f8ea` | FUN_0113f8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
