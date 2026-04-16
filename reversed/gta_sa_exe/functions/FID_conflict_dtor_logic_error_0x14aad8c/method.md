# Function: `FID_conflict:~logic_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aad8c` |
| **Signature** | `undefined FID_conflict:~logic_error(void)` |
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
 public: virtual __thiscall std::logic_error::~logic_error(void)
 public: virtual __thiscall std::runtime_error::~runtime_error(void)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14aad8c\n0x14aaddf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aad8c | 0x14aaddf | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002e, 4) |
| call_arg | callee: (ram, 0x14aae8c, 8) |
| call_arg | callee: (ram, 0x14b0f6e, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__logic_error["FID_conflict:~logic_error"]
    FUN_014b623c_caller["FUN_014b623c"]
    FUN_014b623c_caller --> FID_conflict__logic_error
    FUN_014aad5c_caller["FUN_014aad5c"]
    FUN_014aad5c_caller --> FID_conflict__logic_error
    FUN_014aadec_caller["FUN_014aadec"]
    FUN_014aadec_caller --> FID_conflict__logic_error
    _basic_string___callee["~basic_string<>"]
    FID_conflict__logic_error -->|"call"| _basic_string___callee
    _exception_callee["~exception"]
    FID_conflict__logic_error -->|"call"| _exception_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014b623c` | `—` | `0x14b623c` |
| `FUN_014aad5c` | `—` | `0x14aad5c` |
| `FUN_014aadec` | `—` | `0x14aadec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~basic_string<>` | `—` | `0x14aae8c` | `0x14aadbe` | No | No |  |
| `~exception` | `exception` | `0x14b0f6e` | `0x14aadcd` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aad66` | FUN_014aad5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aadff` | FUN_014aadec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b6242` | FUN_014b623c | — | UNCONDITIONAL_CALL | Yes | Yes |
