# Function: `FID_conflict:length_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ab2fc` |
| **Signature** | `undefined FID_conflict:length_error(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 public: __thiscall std::ios_base::failure::failure(class std::ios_base::failure const &)
 public: __thiscall std::length_error::length_error(class std::length_error const &)
 public: __thiscall std::out_of_range::out_of_range(class std::out_of_range const &)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14ab2fc\n0x14ab31e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ab2fc | 0x14ab31e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14ab32c, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict_length_error["FID_conflict:length_error"]
    FID_conflict_runtime_error_callee["FID_conflict:runtime_error"]
    FID_conflict_length_error -->|"call"| FID_conflict_runtime_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:runtime_error` | `—` | `0x14ab32c` | `0x14ab30a` | No | No |  |
